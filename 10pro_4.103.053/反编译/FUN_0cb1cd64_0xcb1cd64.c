// FUN_0cb1cd64 @ 0xcb1cd64  (thumb)

void FUN_0cb1cd64(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_94 [131];
  undefined1 uStack_11;
  
  FUN_0cb2a138(0x2cd11fe0,0x2cbbff2c,0x2cd120dc,0x2ce92904,0x1db);
  uStack_11 = 1;
  iVar1 = FUN_0cb298da();
  if (iVar1 == 0xa5) {
    FUN_0cb2a138(0x2cd12194,0x2cbbff2c,0x2cd120dc,0x2ce92904,0x1e0);
    FUN_0cb2a004(0x2cd121c0,0x24,&uStack_11,1);
  }
  else if (param_3 == 0) {
    FUN_0cb2a004(0x2cd11d68,0x24,&uStack_11,1);
    FUN_0cb1cc80();
  }
  else {
    if (iRam200ef604 != 3) {
      FUN_0cb2a138(0x2cd12c84,0x2cd11cc8,0x2cd120dc,0x2ce92904,0x1e8,iRam200ef604);
    }
    iRam200ef604 = 4;
    iVar1 = FUN_0cb1c888(param_1,param_2);
    if (iVar1 == 0) {
      iRam200ef604 = 5;
      FUN_0cb2a138(0x2cd12d38,0x2cbbff2c,0x2cd120dc,0x2ce92904,0x1ff,cRam201492f0);
      if (cRam201492f0 == '\0') {
        FUN_0cb2a004(0x2cd11e20,0x10,&uStack_11,1);
      }
      else {
        FUN_0cb2a004(0x2cd11e20,0x10,&uStack_11,1);
        iRam200ef604 = 7;
        FUN_0cb1cc80();
      }
    }
    else {
      FUN_0cb2a138(0x2cd12cc4,0x2cd11cc8,0x2cd120dc,0x2ce92904,0x1ee,iVar1);
      if (iVar1 == 0x12) {
        func_0x0cbbb510(auStack_94,0,0x80);
        FUN_0ca46938(auStack_94,0x80,0x2cd12d04,uRam201492ec);
        uVar2 = func_0x0cbbb1f8(auStack_94);
        FUN_0cb2a004(auStack_94,uVar2,&uStack_11,1);
      }
      else {
        FUN_0cb2a004(0x2cd11d40,0x24,&uStack_11,1);
      }
      FUN_0cb1cc80();
    }
  }
  return;
}


