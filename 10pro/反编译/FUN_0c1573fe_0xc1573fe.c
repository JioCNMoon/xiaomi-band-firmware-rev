// FUN_0c1573fe @ 0xc1573fe  (thumb)

void FUN_0c1573fe(int *param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  int *unaff_r4;
  int *unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  
code_r0x0c1573fe:
  bVar6 = param_1 == (int *)0x0;
  if (unaff_r4 != (int *)0x0) goto LAB_0c157366;
  bVar5 = true;
  while (bVar6 != bVar5) {
    pbVar3 = (byte *)param_1[3];
    if (pbVar3 == (byte *)param_1[4]) {
      uVar4 = (**(code **)(*param_1 + 0x24))();
      param_1 = (int *)*unaff_r5;
      uVar7 = uVar4 & 0xff;
      goto LAB_0c157380;
    }
    do {
      uVar4 = (uint)*pbVar3;
      uVar7 = uVar4;
LAB_0c157380:
      if (((int)(uVar4 << 0x18) < 0) ||
         (-1 < *(int *)(*(int *)(*(int *)(unaff_r7 + 0x18) + 8) + uVar7 * 4) << 0x1f))
      goto LAB_0c1573b0;
      if (param_1[3] == param_1[4]) {
        (**(code **)(*param_1 + 0x28))();
      }
      else {
        param_1[3] = param_1[3] + 1;
      }
      param_1 = (int *)*unaff_r5;
      if (param_1 == (int *)0x0) {
LAB_0c15735e:
        if (unaff_r4 == (int *)0x0) goto LAB_0c1573c4;
        param_1 = (int *)0x0;
        bVar6 = true;
        goto LAB_0c157366;
      }
      pbVar3 = (byte *)param_1[3];
      if (pbVar3 == (byte *)param_1[4]) {
        iVar1 = (**(code **)(*param_1 + 0x24))();
        if (iVar1 == -1) {
          *unaff_r5 = 0;
          goto LAB_0c15735e;
        }
        param_1 = (int *)*unaff_r5;
        goto code_r0x0c1573fe;
      }
    } while (unaff_r4 == (int *)0x0);
    bVar6 = false;
LAB_0c157366:
    if (unaff_r4[3] == unaff_r4[4]) {
      iVar1 = (**(code **)(*unaff_r4 + 0x24))(unaff_r4);
      if (iVar1 == -1) {
        bVar5 = true;
        unaff_r4 = (int *)0x0;
        param_1 = (int *)*unaff_r5;
      }
      else {
        bVar5 = false;
        param_1 = (int *)*unaff_r5;
      }
    }
    else {
      bVar5 = false;
    }
  }
LAB_0c1573b0:
  if (param_1 != (int *)0x0) {
    if (param_1[3] != param_1[4]) {
      if (unaff_r4 == (int *)0x0) {
        return;
      }
      if ((unaff_r4[4] == unaff_r4[3]) &&
         (iVar1 = (**(code **)(*unaff_r4 + 0x24))(unaff_r4), iVar1 == -1)) {
        return;
      }
      goto LAB_0c1573c4;
    }
    iVar1 = (**(code **)(*param_1 + 0x24))();
    if (iVar1 != -1) {
      iVar1 = *unaff_r5;
      if (unaff_r4 == (int *)0x0) {
        bVar6 = true;
      }
      else if (unaff_r4[3] == unaff_r4[4]) {
        iVar2 = (**(code **)(*unaff_r4 + 0x24))(unaff_r4);
        bVar6 = iVar2 == -1;
      }
      else {
        bVar6 = false;
      }
      if ((iVar1 == 0) != bVar6) {
        return;
      }
      goto LAB_0c1573c4;
    }
    *unaff_r5 = 0;
  }
  if (unaff_r4 != (int *)0x0) {
    if (unaff_r4[3] != unaff_r4[4]) {
      return;
    }
    iVar1 = (**(code **)(*unaff_r4 + 0x24))(unaff_r4);
    if (iVar1 != -1) {
      return;
    }
  }
LAB_0c1573c4:
  *unaff_r6 = *unaff_r6 | 2;
  return;
}


