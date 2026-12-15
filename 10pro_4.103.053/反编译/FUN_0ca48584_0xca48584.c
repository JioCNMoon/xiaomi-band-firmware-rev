// FUN_0ca48584 @ 0xca48584  (thumb)

int FUN_0ca48584(char *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  longlong lVar5;
  char *apcStack_1c [2];
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  apcStack_1c[0] = param_1;
  FUN_0ca4e804(apcStack_1c);
  cVar1 = *apcStack_1c[0];
  if (cVar1 == '-') {
    apcStack_1c[0] = apcStack_1c[0] + 1;
    lVar5 = FUN_0ca48748(apcStack_1c[0],param_2,param_3);
    uVar4 = (uint)((ulonglong)lVar5 >> 0x20);
    if (uVar4 < 0x80000000 || 0x80000000 - uVar4 < (uint)((int)lVar5 == 0)) {
      if (lVar5 != -0x8000000000000000) {
        iVar2 = -(int)lVar5;
        goto LAB_0ca485e6;
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_0ca40254();
      *puVar3 = 0x22;
    }
    iVar2 = 0;
LAB_0ca485e6:
    if ((param_2 != (int *)0x0) && (*(char *)(*param_2 + -1) == cVar1)) {
      *param_2 = *param_2 + -1;
      return iVar2;
    }
  }
  else {
    if (cVar1 == '+') {
      apcStack_1c[0] = apcStack_1c[0] + 1;
      lVar5 = FUN_0ca48748(apcStack_1c[0],param_2,param_3);
      iVar2 = (int)lVar5;
      if (-1 < lVar5) goto LAB_0ca485e6;
    }
    else {
      lVar5 = FUN_0ca48748(apcStack_1c[0],param_2,param_3);
      if (-1 < lVar5) {
        return (int)lVar5;
      }
    }
    puVar3 = (undefined4 *)FUN_0ca40254();
    iVar2 = -1;
    *puVar3 = 0x22;
  }
  return iVar2;
}


