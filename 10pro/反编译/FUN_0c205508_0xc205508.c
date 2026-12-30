// FUN_0c205508 @ 0xc205508  (thumb)

int FUN_0c205508(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = param_1[4] + 0x7d;
  if ((iVar4 != 0) || (param_3 = param_1[10], param_3 != 0)) {
LAB_0c20557e:
    FUN_0c202220(param_1,0x2cb3bf9c,param_3,iVar4,param_4);
    return 0;
  }
  iVar6 = param_1[0x10];
  iVar5 = param_1[8];
  iVar4 = (uint)*(byte *)(iVar6 + 0x6e) << 0x1f;
  if ((iVar4 < 0) && ((iVar5 == 0x3c || (iVar5 == 0x4f)))) goto LAB_0c20557e;
  if (iVar5 < 0xd4) {
    if (param_2 == 0) {
      iVar4 = FUN_0c20305c(param_1);
      if (iVar4 != 0) {
        return 0;
      }
      return iVar5;
    }
  }
  else {
    piVar1 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + iVar5 * 4);
    *piVar1 = *piVar1 + 1;
    if (param_2 == 0) {
      iVar4 = FUN_0c20305c(param_1);
      if (iVar4 == 0) {
        return iVar5;
      }
      goto LAB_0c2055a0;
    }
    iVar6 = param_1[0x10];
  }
  if (0 < *(int *)(iVar6 + 0x88)) {
    iVar4 = 0;
    do {
      iVar2 = iVar4 * 0x10;
      iVar4 = iVar4 + 1;
      iVar3 = 0;
      if (*(int *)(*(int *)(iVar6 + 0x80) + iVar2) == iVar5) goto LAB_0c205568;
    } while (*(int *)(iVar6 + 0x88) != iVar4);
  }
  if (0 < *(int *)(iVar6 + 0x7c)) {
    iVar3 = 0;
    do {
      iVar4 = *(int *)(*(int *)(iVar6 + 0x74) + iVar3 * 0x10);
      iVar3 = iVar3 + 1;
      if (iVar4 == iVar5) goto LAB_0c205568;
    } while (*(int *)(iVar6 + 0x7c) != iVar3);
  }
LAB_0c205572:
  iVar4 = FUN_0c20305c(param_1);
  if (iVar4 == 0) {
    return iVar5;
  }
LAB_0c20559c:
  if (iVar5 < 0xd4) {
    return 0;
  }
LAB_0c2055a0:
  FUN_0c1b64b4(*(undefined4 *)(*param_1 + 0x10),iVar5);
  return 0;
LAB_0c205568:
  iVar4 = FUN_0c202220(param_1,0x2cb3c27c,iVar3,iVar4,param_4);
  if (iVar4 == 0) goto LAB_0c205572;
  goto LAB_0c20559c;
}


