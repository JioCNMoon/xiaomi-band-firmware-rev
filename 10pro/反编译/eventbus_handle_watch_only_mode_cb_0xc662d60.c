// eventbus_handle_watch_only_mode_cb @ 0xc662d60  (FUN_0c3a2658)

void eventbus_handle_watch_only_mode_cb(undefined4 param_1,char *param_2)

{
  ushort uVar1;
  int iVar2;
  char acStack_c4 [176];
  
  switch(param_1) {
  case 0:
    func_0x0c662ac4();
    return;
  case 1:
    uVar1 = uRam20127c56 & 0xffdf;
    if (*param_2 == '\0') {
      uRam20127c58 = 1;
      if ((uRam20127c56 & 6) == 0) {
        iVar2 = 0x20127c0c;
        uRam20127c56 = uVar1;
        do {
          if (((*(char *)(iVar2 + 0x58) != '\0') && ((uRam20127d30 & *(uint *)(iVar2 + 0x68)) != 0))
             && ((*(ushort *)(iVar2 + 0x60) & 0x10) != 0)) {
            *(ushort *)(iVar2 + 0x60) = *(ushort *)(iVar2 + 0x60) & 0xffef;
            if (*(code **)(iVar2 + 0x5c) != (code *)0x0) {
              (**(code **)(iVar2 + 0x5c))(0);
            }
          }
          iVar2 = iVar2 + 0x14;
        } while (iVar2 != 0x20127c34);
        if ((int)((uint)uRam20127c56 << 0x1b) < 0) {
          acStack_c4[0] = *param_2;
          uRam20127c56 = uRam20127c56 & 0xffef;
          func_0x0c661dc4(0x1e,acStack_c4);
        }
      }
      else {
        uRam20127c56 = uVar1 | 0x20;
        func_0x0c66cf28();
      }
    }
    else {
      uRam20127c56 = uVar1 | 0x20;
      func_0x0c66cf28(0);
    }
    break;
  case 5:
    uRam20127c56 = uRam20127c56 | 0x60;
    func_0x0c66cf28(0);
    break;
  case 9:
    uRam20127c58 = 7;
    return;
  }
  return;
}


