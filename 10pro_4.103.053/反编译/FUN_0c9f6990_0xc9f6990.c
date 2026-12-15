// FUN_0c9f6990 @ 0xc9f6990  (thumb)

int FUN_0c9f6990(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  uint *puVar4;
  int iVar5;
  int in_lr;
  bool bVar6;
  
  iVar5 = *(int *)(param_1 + 0x24);
  puVar4 = (uint *)(iVar5 + 0xd8);
  bVar6 = *puVar4 == 0x7fffffff;
  if (bVar6) {
    bVar1 = (bool)hasExclusiveAccess(puVar4);
    in_lr = 1;
    if (bVar1) {
      in_lr = 0;
      *puVar4 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar6) {
    bVar6 = in_lr == 0;
  }
  while (((!bVar6 && (iVar2 = FUN_0ca67ca8(puVar4), iVar2 < 0)) &&
         ((iVar2 == -4 || (iVar2 == -0x7d))))) {
    bVar6 = *puVar4 == 0x7fffffff;
    if ((bVar6) && (bVar6 = (bool)hasExclusiveAccess(puVar4), bVar6)) {
      *puVar4 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  cVar3 = *(char *)(iVar5 + 0xd4);
  if (cVar3 == -1) {
    if (param_3 != 0) {
LAB_0c9f6a0a:
      param_3 = -0x16;
      goto LAB_0c9f69e4;
    }
    cVar3 = -2;
  }
  else if (cVar3 == '\0') {
    if (param_3 == 0) goto LAB_0c9f6a0a;
    param_3 = (**(code **)**(undefined4 **)(iVar5 + 0xd0))(*(undefined4 **)(iVar5 + 0xd0),param_2,1)
    ;
    if (param_3 < 0) goto LAB_0c9f69e4;
    cVar3 = *(char *)(iVar5 + 0xd4) + '\x01';
  }
  else if (cVar3 == '\x01') {
    if (param_3 == 0) {
      param_3 = (**(code **)**(undefined4 **)(iVar5 + 0xd0))();
      if (param_3 < 0) goto LAB_0c9f69e4;
      cVar3 = *(char *)(iVar5 + 0xd4);
      goto LAB_0c9f6a72;
    }
    cVar3 = '\x02';
    param_3 = 0;
  }
  else if (param_3 == 0) {
LAB_0c9f6a72:
    cVar3 = cVar3 + -1;
  }
  else {
    param_3 = 0;
    cVar3 = cVar3 + '\x01';
  }
  *(char *)(iVar5 + 0xd4) = cVar3;
LAB_0c9f69e4:
  ExclusiveAccess(puVar4);
  bVar6 = *puVar4 != (*puVar4 & 0x7fffffff);
  if (!bVar6) {
    *puVar4 = 0x7fffffff;
    iVar5 = 0;
  }
  if (bVar6 || iVar5 != 0) {
    FUN_0ca67ffc(puVar4);
  }
  return param_3;
}


