// FUN_0c344fa8 @ 0xc344fa8  (thumb)

undefined4 FUN_0c344fa8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_20 [16];
  
  if (cRam200d5498 == '\0') {
    uVar2 = 0xfffffffb;
  }
  else {
    iVar1 = FUN_0c344650();
    if (iVar1 == 0) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c7006f3);
      }
    }
    else {
      func_0x0c4349c0(auStack_20,0,0x10);
      iVar3 = FUN_0c06674e(auStack_20,param_2,0x10);
      if (iVar3 == 0) {
        iVar3 = FUN_0c3413d0(7);
        if (iVar3 != 0) {
          FUN_0c06b0e8(7,0x2c700712);
        }
        param_2 = 0;
      }
      uVar4 = stopPullDownRefresh(iVar1 + 0xc,param_2);
      if ((int)uVar4 == 0) {
        return 0;
      }
      iVar1 = FUN_0c3413d0(3,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c70073a);
      }
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


