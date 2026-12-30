// FUN_0c715988 @ 0xc715988  (thumb)

undefined4 FUN_0c715988(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *unaff_r5;
  int *unaff_r6;
  int iVar5;
  int unaff_r8;
  
  for (; param_3 != param_4; param_4 = *(int *)(param_4 + 4)) {
    param_1 = param_1 + 1;
  }
  *param_2 = param_1;
  if (unaff_r6 == (int *)0x0) {
    return 0;
  }
  if (*unaff_r5 == 0) {
    iVar5 = unaff_r5[10];
    iVar4 = *(int *)(iVar5 + 4);
    if (iVar4 == iVar5) {
      unaff_r8 = 0;
    }
    iVar2 = *(int *)(iVar4 + 4);
    iVar1 = 0;
    if (iVar4 == iVar5) goto LAB_0c7159ca;
LAB_0c7159a4:
    unaff_r8 = 0;
    do {
      iVar3 = iVar2;
      if ((*(byte *)(*(int *)(iVar4 + 0x10) + 2) & 0xf) == 3) {
        unaff_r8 = unaff_r8 + (uint)*(ushort *)(*(int *)(iVar4 + 0x10) + 4);
      }
      iVar2 = *(int *)(iVar3 + 4);
      iVar4 = iVar3;
    } while (iVar5 != iVar3);
  }
  else {
    FUN_0c642828();
    iVar5 = unaff_r5[10];
    iVar4 = *(int *)(iVar5 + 4);
    iVar2 = *(int *)(iVar4 + 4);
    if (iVar5 != iVar4) {
      iVar1 = *unaff_r5;
      goto LAB_0c7159a4;
    }
    unaff_r8 = 0;
    iVar1 = *unaff_r5;
  }
  if (iVar1 != 0) {
    FUN_0c642850();
  }
LAB_0c7159ca:
  *unaff_r6 = unaff_r8;
  return 0;
}


