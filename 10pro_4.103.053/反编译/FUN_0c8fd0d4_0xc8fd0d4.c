// FUN_0c8fd0d4 @ 0xc8fd0d4  (thumb)

void FUN_0c8fd0d4(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_120 [256];
  
  FUN_0c8fb79c();
  FUN_0c8fcff4(0x2ccd5eb4);
  FUN_0c8fcff4(0x2ccc3840);
  FUN_0c8fcff4(0x2ccd5ec4);
  FUN_0c8fcff4(0x2ccd5edc);
  FUN_0c8fcff4(0x2ccd5ef0);
  FUN_0c8fcff4(0x2ccd5f08);
  FUN_0c8fcff4(0x2ccc3868);
  FUN_0c8fcff4(0x2ccd5f18);
  FUN_0c8fcff4(0x2ccd5f30);
  FUN_0c8fcff4(0x2ccc3854);
  FUN_0c8fcff4(0x2ccd5f40);
  FUN_0c8fcff4(0x2ccd5f58);
  FUN_0c8fcff4(0x2ccc3880);
  iVar1 = FUN_0ca53f70(0x2ccd5f6c,4);
  if (iVar1 != 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccd5e50,0x2ccc3704,0x2ce050e0,0x2ccd5f6c);
  iVar1 = FUN_0ca46f2c(0x2ccd5f6c,0x2cd21a40);
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccd5e70,0x2ccc3704,0x2ce050e0,*puVar3);
  }
  else {
    while (iVar2 = FUN_0ca475c8(auStack_120,0x100,iVar1), iVar2 != 0) {
      while (iVar2 = func_0x0c5975d8(auStack_120), auStack_120[iVar2 + -1] != '\n') {
        FUN_0ca4ef40(6,0,0x2cc4c4a4,0x2ccc3704,0x2ce050e0,auStack_120);
        iVar2 = FUN_0ca475c8(auStack_120,0x100,iVar1);
        if (iVar2 == 0) goto LAB_0c8fd078;
      }
      FUN_0ca4ef40(6,0,0x2ccd5ea8,0x2ccc3704,0x2ce050e0,auStack_120);
    }
LAB_0c8fd078:
    FUN_0ca47014(iVar1);
  }
  return;
}


