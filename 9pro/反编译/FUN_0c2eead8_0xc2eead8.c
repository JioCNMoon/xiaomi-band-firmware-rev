// FUN_0c2eead8 @ 0xc2eead8  (thumb)

int FUN_0c2eead8(int param_1,int param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  if ((param_1 == 0) || (iVar3 = *(int *)(param_1 + 4), iVar3 == 0)) {
    return -9;
  }
  cVar1 = *(char *)(param_1 + 1);
  if (cVar1 == '\x01') {
LAB_0c2eeafc:
    FUN_0c46a920();
    if (param_2 != 0x306) {
      if (param_2 == 0x308) {
        iVar2 = FUN_0c2f72ae(iVar3);
        iVar3 = *(int *)(iVar3 + 0x78);
        goto LAB_0c2eeb30;
      }
LAB_0c2eeb0e:
      iVar3 = -0x19;
      goto LAB_0c2eeb12;
    }
    iVar3 = *(int *)(iVar3 + 0x94);
    if (iVar3 == 0) goto LAB_0c2eeb64;
    iVar3 = *(int *)(iVar3 + 8);
LAB_0c2eeb22:
    *param_3 = iVar3;
  }
  else {
    if (cVar1 == '\x06') {
      cVar1 = *(char *)(param_1 + 2);
      if ((cVar1 == '\0') || (cVar1 == '\x06')) goto LAB_0c2eeafc;
      bVar4 = cVar1 == '\x11';
    }
    else {
      bVar4 = cVar1 == '\x02';
    }
    if (!bVar4) {
      return -0x16;
    }
    FUN_0c46a920();
    if (param_2 == 0x306) {
      if ((*(int *)(iVar3 + 0x44) == 0) ||
         (iVar3 = *(int *)(*(int *)(iVar3 + 0x44) + 4), iVar3 == 0)) {
        iVar3 = 0;
LAB_0c2eeb64:
        *param_3 = iVar3;
        goto LAB_0c2eeb12;
      }
      iVar3 = *(int *)(iVar3 + 8);
      goto LAB_0c2eeb22;
    }
    if (param_2 != 0x308) goto LAB_0c2eeb0e;
    iVar2 = _requestCacheMap(iVar3);
    iVar3 = *(int *)(iVar3 + 0x34);
LAB_0c2eeb30:
    *param_3 = iVar3 - iVar2;
  }
  iVar3 = 0;
LAB_0c2eeb12:
  FUN_0c2f76e4();
  return iVar3;
}


