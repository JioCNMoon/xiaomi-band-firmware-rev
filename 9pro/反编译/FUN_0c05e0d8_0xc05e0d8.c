// FUN_0c05e0d8 @ 0xc05e0d8  (thumb)

int FUN_0c05e0d8(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  byte bStack_11;
  
  iVar1 = 0;
  *param_2 = 0;
  if (cRam200b6470 == '\0') {
    iVar1 = FUN_0c05e068(8,&bStack_11);
    if (iVar1 < 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0x1010100U >> (bStack_11 & 0x18) & 1;
      iVar1 = 0;
    }
  }
  else {
    uVar2 = 1;
  }
  *param_2 = uVar2;
  return iVar1;
}


