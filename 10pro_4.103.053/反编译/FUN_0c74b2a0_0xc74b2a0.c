// FUN_0c74b2a0 @ 0xc74b2a0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c911064) */

void FUN_0c74b2a0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_48;
  undefined1 auStack_44 [8];
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  iVar1 = func_0x0c596998();
  if (iVar1 != 4) {
    return;
  }
  if (iRam2010d238 == 0) {
    uStack_48 = 0x2cc52434;
  }
  else {
    if (*(int *)(iRam2010d238 + 0x18) != 0) {
      iVar1 = func_0x0c597408(param_1);
      if (iVar1 == 0) {
        (**(code **)(*(int *)(iRam2010d238 + 0x18) + 0x20))();
      }
      else {
        if (iVar1 == 1) {
          uVar2 = 0x3c;
        }
        else {
          if (iVar1 != 2) {
            if (iVar1 != 3) {
              return;
            }
            func_0x0c596e18(auStack_3c,0,0x2c);
            uStack_38 = 0x160015;
            (*pcRam200eae94)(auStack_3c);
            FUN_0c6b0b28(0);
            return;
          }
          uVar2 = 0xf0;
        }
        (**(code **)(*(int *)(iRam2010d238 + 0x18) + 0x24))(*(int *)(iRam2010d238 + 0x18),uVar2);
      }
      FUN_0c8abc38();
      FUN_0c910728();
      uVar2 = FUN_0ca41974(0x2cc52b64);
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_48 = uVar2;
      if (cRam2011a9b8 == '\0') {
        FUN_0c8d9fe4(&UNK_0c90f7c9);
        FUN_0c2809d0(uRam200fdf10,0x2011a958);
        cRam2011a9b8 = '\x01';
      }
      iVar1 = FUN_0c90f574(0);
      func_0x0c5966b0(iVar1,0);
      *(undefined **)(iVar1 + 0x68) = &UNK_0c911001;
      *(undefined4 **)(iVar1 + 0x6c) = &uStack_48;
      *(undefined2 *)(iVar1 + 0x70) = 0;
      *(undefined4 *)(iVar1 + 100) = 2000;
      FUN_0c9107e8(iVar1,&uStack_48);
      FUN_0c90f850(iVar1);
      return;
    }
    uStack_48 = 0x2cc6581c;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9f50,0x2cc877e8);
  return;
}


