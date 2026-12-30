// FUN_0c1167bc @ 0xc1167bc  (thumb)

int FUN_0c1167bc(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = *(uint *)(param_2 + 0x18);
  if ((8 < uVar4) || (0xfffffff < param_3)) {
    return 0;
  }
  uVar5 = param_3 >> 4;
  iVar1 = *(int *)(param_2 + 0x1c);
  if (uVar5 == 0) {
    if (uVar4 == 0) {
      return iVar1;
    }
  }
  else {
    iVar2 = 0;
    uVar3 = uVar5;
    do {
      uVar3 = uVar3 >> 3;
      iVar2 = iVar2 + 1;
    } while (uVar3 != 0);
    if ((int)uVar4 < iVar2) {
      return 0;
    }
  }
  if (iVar1 != 0) {
    iVar2 = (uVar4 - 1) * 3;
    iVar1 = *(int *)(iVar1 + (param_3 >> (iVar2 + 4U & 0xff) & 7) * 4);
    if (((((uVar4 - 1 != 0) && (iVar1 != 0)) &&
         (iVar1 = *(int *)(iVar1 + (param_3 >> (iVar2 + 1U & 0xff) & 7) * 4), uVar4 != 2)) &&
        ((((iVar1 != 0 &&
           (iVar1 = *(int *)(iVar1 + (param_3 >> (iVar2 - 2U & 0xff) & 7) * 4), uVar4 != 3)) &&
          ((iVar1 != 0 &&
           ((iVar1 = *(int *)(iVar1 + (param_3 >> (iVar2 - 5U & 0xff) & 7) * 4), uVar4 != 4 &&
            (iVar1 != 0)))))) &&
         (iVar1 = *(int *)(iVar1 + (param_3 >> (iVar2 - 8U & 0xff) & 7) * 4), uVar4 != 5)))) &&
       ((((iVar1 != 0 &&
          (iVar1 = *(int *)(iVar1 + (param_3 >> (iVar2 - 0xbU & 0xff) & 7) * 4), uVar4 != 6)) &&
         (iVar1 != 0)) &&
        ((iVar1 = *(int *)(iVar1 + (param_3 >> (iVar2 - 0xeU & 0xff) & 7) * 4), uVar4 != 7 &&
         (iVar1 != 0)))))) {
      iVar1 = *(int *)(iVar1 + (uVar5 & 7) * 4);
    }
  }
  return iVar1;
}


