// addcardinfo_debug @ 0xc428b0c  (thumb)

int addcardinfo_debug(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = *(uint *)(param_1 + 0x18);
  if ((uVar2 < 9) && (param_2 < 0x10000000)) {
    iVar4 = 0;
    for (uVar1 = param_2 >> 4; uVar1 != 0; uVar1 = uVar1 >> 3) {
      iVar4 = iVar4 + 1;
    }
    if ((int)uVar2 < iVar4) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x1c);
      iVar3 = uVar2 * 3;
      while ((iVar3 != 0 && (iVar4 != 0))) {
        iVar4 = *(int *)(iVar4 + (param_2 >> (iVar3 + 1U & 0xff) & 7) * 4);
        iVar3 = iVar3 + -3;
      }
    }
  }
  else {
    iVar4 = 0;
  }
  return iVar4;
}


