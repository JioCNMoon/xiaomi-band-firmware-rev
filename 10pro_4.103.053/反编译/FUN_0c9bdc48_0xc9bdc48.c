// FUN_0c9bdc48 @ 0xc9bdc48  (thumb)

void FUN_0c9bdc48(undefined4 param_1,int *param_2,int *param_3,int *param_4,uint *param_5,
                 int *param_6)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  
  piVar1 = (int *)*param_3;
  if (piVar1 == (int *)0x0) {
LAB_0c9bdd36:
    if (param_4 == (int *)0x0) goto LAB_0c9bdd58;
    bVar7 = true;
    bVar9 = true;
    if (param_4[3] == param_4[4]) {
LAB_0c9bdd44:
      iVar6 = (**(code **)(*param_4 + 0x24))(param_4);
      bVar9 = bVar7;
      if (iVar6 == -1) {
        bVar9 = true;
        param_4 = (int *)0x0;
        goto LAB_0c9bdc7c;
      }
    }
LAB_0c9bdc7a:
    bVar7 = bVar9;
    bVar9 = false;
LAB_0c9bdc7c:
    if (bVar7 == bVar9) {
LAB_0c9bdd58:
      *param_5 = *param_5 | 6;
      return;
    }
    piVar1 = (int *)*param_3;
    pbVar4 = (byte *)piVar1[3];
    if (pbVar4 == (byte *)piVar1[4]) {
      uVar3 = (**(code **)(*piVar1 + 0x24))();
      uVar5 = uVar3 & 0xff;
      goto LAB_0c9bdc90;
    }
  }
  else {
    pbVar4 = (byte *)piVar1[3];
    if (pbVar4 == (byte *)piVar1[4]) {
      iVar6 = (**(code **)(*piVar1 + 0x24))();
      if (iVar6 == -1) {
        *param_3 = 0;
        goto LAB_0c9bdd36;
      }
      bVar7 = *param_3 == 0;
      if (param_4 != (int *)0x0) goto LAB_0c9bdc72;
      bVar9 = true;
      goto LAB_0c9bdc7c;
    }
    if (param_4 != (int *)0x0) {
      bVar7 = false;
LAB_0c9bdc72:
      bVar9 = bVar7;
      if (param_4[3] == param_4[4]) goto LAB_0c9bdd44;
      goto LAB_0c9bdc7a;
    }
  }
  uVar3 = (uint)*pbVar4;
  uVar5 = uVar3;
LAB_0c9bdc90:
  if (((uVar3 & 0x80) != 0) || (-1 < *(int *)(param_6[2] + uVar5 * 4) << 0x19)) {
    *param_5 = *param_5 | 4;
    return;
  }
  if (*(code **)(*param_6 + 0x24) == (code *)0xc9b3899) {
    if ((int)(uVar3 << 0x18) < 0) {
      iVar6 = -0x30;
    }
    else {
      iVar6 = uVar5 - 0x30;
    }
  }
  else {
    uVar10 = (**(code **)(*param_6 + 0x24))(param_6);
    uVar5 = (uint)((ulonglong)uVar10 >> 0x20);
    iVar6 = (int)uVar10 + -0x30;
  }
  piVar1 = (int *)*param_3;
  if (piVar1[3] == piVar1[4]) {
    (**(code **)(*piVar1 + 0x28))();
    uVar5 = extraout_r1;
  }
  else {
    piVar1[3] = piVar1[3] + 1;
  }
  iVar8 = 4;
  while (piVar1 = (int *)*param_3, piVar1 == (int *)0x0) {
LAB_0c9bddc6:
    if (param_4 == (int *)0x0) {
LAB_0c9bde8e:
      uVar5 = *param_5;
      goto LAB_0c9bde92;
    }
    piVar1 = (int *)0x0;
    bVar7 = true;
LAB_0c9bddd0:
    if (param_4[3] == param_4[4]) {
      iVar2 = (**(code **)(*param_4 + 0x24))(param_4);
      bVar9 = iVar2 == -1;
      if (bVar9) {
        param_4 = (int *)0x0;
      }
      piVar1 = (int *)*param_3;
    }
    else {
      bVar9 = false;
    }
LAB_0c9bddda:
    if ((bVar7 == bVar9) || (iVar8 == 1)) goto LAB_0c9bde5e;
    pbVar4 = (byte *)piVar1[3];
    if (pbVar4 != (byte *)piVar1[4]) goto LAB_0c9bdcf0;
    uVar3 = (**(code **)(*piVar1 + 0x24))();
    uVar5 = uVar3 & 0xff;
LAB_0c9bdcf6:
    iVar8 = iVar8 + -1;
    if (((uVar3 & 0x80) != 0) || (-1 < *(int *)(param_6[2] + uVar5 * 4) << 0x19)) goto LAB_0c9bdda8;
    iVar6 = iVar6 * 10;
    if (*(code **)(*param_6 + 0x24) == (code *)0xc9b3899) {
      if (-1 < (int)(uVar3 << 0x18)) {
        iVar6 = iVar6 + uVar5;
      }
    }
    else {
      uVar10 = (**(code **)(*param_6 + 0x24))(param_6,uVar5,0);
      uVar5 = (uint)((ulonglong)uVar10 >> 0x20);
      iVar6 = iVar6 + (int)uVar10;
    }
    iVar2 = *param_3;
    iVar6 = iVar6 + -0x30;
    if (*(int *)(iVar2 + 0xc) == *(int *)(iVar2 + 0x10)) {
      FUN_0c9b4680();
      uVar5 = extraout_r1_00;
    }
    else {
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
    }
  }
  pbVar4 = (byte *)piVar1[3];
  if (pbVar4 == (byte *)piVar1[4]) {
    iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,uVar5);
    if (iVar2 == -1) {
      *param_3 = 0;
      goto LAB_0c9bddc6;
    }
    piVar1 = (int *)*param_3;
    bVar9 = true;
    bVar7 = piVar1 == (int *)0x0;
    if (param_4 != (int *)0x0) goto LAB_0c9bddd0;
    goto LAB_0c9bddda;
  }
  if (param_4 != (int *)0x0) {
    bVar7 = false;
    goto LAB_0c9bddd0;
  }
  if (iVar8 != 1) {
LAB_0c9bdcf0:
    uVar3 = (uint)*pbVar4;
    uVar5 = uVar3;
    goto LAB_0c9bdcf6;
  }
LAB_0c9bde5e:
  if (piVar1 == (int *)0x0) {
LAB_0c9bdec8:
    if (param_4 == (int *)0x0) goto LAB_0c9bde8e;
    bVar7 = true;
LAB_0c9bde70:
    if ((param_4[3] == param_4[4]) && (iVar8 = FUN_0c9b4670(param_4), iVar8 == -1)) {
      param_4 = (int *)0x0;
    }
  }
  else {
    if (piVar1[3] != piVar1[4]) {
      if (param_4 != (int *)0x0) {
        bVar7 = false;
        goto LAB_0c9bde70;
      }
LAB_0c9bdda8:
      uVar5 = *param_5;
LAB_0c9bddb0:
      if ((uVar5 & 4) != 0) {
        return;
      }
      *param_2 = iVar6 + -0x76c;
      return;
    }
    iVar8 = FUN_0c9b4670();
    if (iVar8 == -1) {
      *param_3 = 0;
      goto LAB_0c9bdec8;
    }
    bVar7 = *param_3 == 0;
    if (param_4 != (int *)0x0) goto LAB_0c9bde70;
  }
  uVar5 = *param_5;
  if ((param_4 == (int *)0x0) == bVar7) {
LAB_0c9bde92:
    *param_5 = uVar5 | 2;
  }
  goto LAB_0c9bddb0;
}


