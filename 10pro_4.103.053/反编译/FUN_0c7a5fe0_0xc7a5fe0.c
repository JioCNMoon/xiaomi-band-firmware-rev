// FUN_0c7a5fe0 @ 0xc7a5fe0  (thumb)

void FUN_0c7a5fe0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_0ca4ef40(6,0,0x2cc99814,0x2cc91f4c,0x2cde3a5c,0x2cc99850);
  iVar1 = FUN_0ca53f70(0x2cc99850,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca2a488(0x2cc99850);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc99870,0x2cc91f4c,0x2cde3a5c,0x2cc99850,*puVar2);
      iVar1 = FUN_0ca53f70(0x2cc99850,0);
      goto joined_r0x0c7a6060;
    }
    FUN_0ca4ef40(6,0,0x2cc998a0,0x2cc91f4c,0x2cde3a5c,0x2cc99850);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc998c4,0x2cc91f4c,0x2cde3a5c,0x2cc99850);
  }
  iVar1 = FUN_0ca53f70(0x2cc99850,0);
joined_r0x0c7a6060:
  if (iVar1 == 0) {
    uVar3 = 0x2cc99850;
    FUN_0ca4ef40(3,0,0x2cc998f8,0x2cc91f4c,0x2cde3a5c,0x2cc99850);
  }
  else {
    uVar3 = 0x2cc99850;
    FUN_0ca4ef40(6,0,0x2cc99930,0x2cc91f4c,0x2cde3a5c,0x2cc99850);
  }
  FUN_0c7a760c();
  FUN_0ca4ef40(6,0,0x2cc99960,0x2cc91f4c,0x2cde3a5c,uVar3);
  return;
}


