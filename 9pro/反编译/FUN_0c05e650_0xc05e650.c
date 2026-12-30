// FUN_0c05e650 @ 0xc05e650  (thumb)

void FUN_0c05e650(undefined4 param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte bStack_11;
  
  cVar1 = cRam200b5996;
  *param_2 = 0;
  if (cVar1 == '\0') {
    iVar2 = FUN_0c05e5e0(8,&bStack_11);
    uVar3 = 0;
    if ((-1 < iVar2) && ((bStack_11 & 0x38) < 0x19)) {
      uVar3 = 0x1010100U >> (bStack_11 & 0x38) & 1;
    }
    *param_2 = uVar3;
  }
  else {
    *param_2 = (uint)bRam200b5995;
  }
  return;
}


