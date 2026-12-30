// FUN_0c165ff0 @ 0xc165ff0  (thumb)

void FUN_0c165ff0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iStack_64;
  undefined1 auStack_60 [76];
  
  FUN_0c130d20(2,0x2cccd86d,param_3,param_2,uRam200c8e60,uRam200c8e64);
  if (param_3 == 1) {
    func_0x0c4c9540(2);
    FUN_0c165f68(0);
  }
  else if ((param_3 - 2U & 0xff) < 2) {
    func_0x0c4c9540(2);
    FUN_0c165f68(0);
    iVar2 = 0;
    while (iVar1 = FUN_0c0ef950(0x200c8d0c,auStack_60,0xffffffff), iVar1 == 0) {
      iVar2 = iVar2 + 1;
      iStack_64 = iVar1;
      FUN_0c0ef9bc(0x200c8d0c,0xffffffff);
      if (iVar2 == 10) break;
      FUN_0c12a2e8(uRam200c8e84,&iStack_64);
      if (iStack_64 < 2) {
        FUN_0c1470d0(uRam200c8e84);
      }
    }
    uRam200c8e4c = 0;
    uRam200c8e60 = 0;
    FUN_0c130d20(2,0x2cccd8a1,iVar2);
  }
  uRam200c8e5c = (char)param_3;
  uRam200c8e5d = (char)param_3;
  return;
}


