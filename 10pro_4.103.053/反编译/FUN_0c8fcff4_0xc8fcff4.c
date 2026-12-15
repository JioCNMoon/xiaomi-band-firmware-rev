// FUN_0c8fcff4 @ 0xc8fcff4  (thumb)

void FUN_0c8fcff4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_120 [256];
  
  iVar1 = FUN_0ca53f70(param_1,4);
  if (iVar1 != 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccd5e50,0x2ccc3704,0x2ce050e0,param_1);
  iVar1 = FUN_0ca46f2c(param_1,0x2cd21a40);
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


