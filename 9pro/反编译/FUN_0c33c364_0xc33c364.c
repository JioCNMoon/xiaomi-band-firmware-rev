// FUN_0c33c364 @ 0xc33c364  (thumb)

undefined4 FUN_0c33c364(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c338dc8();
  if ((iVar1 != 0) && (param_2 != 0)) {
    if ((uRam200d52d4 & 0x300) == 0x300) {
      if (param_3 == 0) {
        iVar1 = 0x106;
      }
      else {
        FUN_0c338af4(uRam200d4ea0);
        iVar1 = FUN_0c32ce24(param_2);
        if ((iVar1 == 0) || (*(char *)(iVar1 + 0x26) == -1)) {
          iVar1 = 0x100;
        }
        else {
          func_0x0c4349f0(param_3,iVar1 + 0x20,6,*(char *)(iVar1 + 0x26),param_4);
          iVar1 = 0;
        }
        FUN_0c338b00(uRam200d4ea0);
        if (iVar1 == 0) {
          return 0;
        }
      }
    }
    else {
      iVar1 = 0x101;
    }
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      FUN_0c06b0e8(3,0x2c6f9768,0x2c6fd4a2,iVar1);
    }
  }
  return 0xffffffff;
}


