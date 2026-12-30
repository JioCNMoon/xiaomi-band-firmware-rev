// FUN_0c344b60 @ 0xc344b60  (thumb)

undefined4 FUN_0c344b60(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (cRam200d5498 == '\0') {
    uVar2 = 0xfffffffb;
  }
  else {
    iVar1 = FUN_0c344650();
    if (iVar1 == 0) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c70036c);
      }
    }
    else {
      uVar3 = FUN_0c32406c(iVar1 + 0xc,1);
      if ((int)uVar3 == 0) {
        return 0;
      }
      iVar1 = FUN_0c3413d0(3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c70038b);
      }
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


