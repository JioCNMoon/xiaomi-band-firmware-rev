// FUN_0c9bee08 @ 0xc9bee08  (thumb)

void FUN_0c9bee08(undefined4 param_1,int *param_2,int *param_3,int *param_4,uint *param_5,
                 int *param_6)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  
  piVar1 = (int *)*param_3;
  if (piVar1 == (int *)0x0) {
LAB_0c9beede:
    if (param_4 != (int *)0x0) {
      bVar8 = true;
      bVar5 = true;
      if (param_4[3] == param_4[4]) {
LAB_0c9beeec:
        iVar7 = (**(code **)(*param_4 + 0x24))(param_4);
        bVar5 = bVar8;
        if (iVar7 == -1) {
          bVar5 = true;
          param_4 = (int *)0x0;
          goto LAB_0c9bee36;
        }
      }
LAB_0c9bee34:
      bVar8 = bVar5;
      bVar5 = false;
LAB_0c9bee36:
      if (bVar5 != bVar8) {
        piVar1 = (int *)*param_3;
        pbVar4 = (byte *)piVar1[3];
        if (pbVar4 != (byte *)piVar1[4]) goto LAB_0c9bee44;
        uVar3 = (**(code **)(*piVar1 + 0x24))();
        uVar6 = uVar3 & 0xff;
        goto LAB_0c9bee48;
      }
    }
    uVar6 = *param_5 | 6;
    goto LAB_0c9bef06;
  }
  pbVar4 = (byte *)piVar1[3];
  if (pbVar4 == (byte *)piVar1[4]) {
    iVar7 = (**(code **)(*piVar1 + 0x24))();
    if (iVar7 == -1) {
      *param_3 = 0;
      goto LAB_0c9beede;
    }
    bVar8 = *param_3 == 0;
    if (param_4 != (int *)0x0) goto LAB_0c9bee2c;
    bVar5 = true;
    goto LAB_0c9bee36;
  }
  if (param_4 != (int *)0x0) {
    bVar8 = false;
LAB_0c9bee2c:
    bVar5 = bVar8;
    if (param_4[3] == param_4[4]) goto LAB_0c9beeec;
    goto LAB_0c9bee34;
  }
LAB_0c9bee44:
  uVar3 = (uint)*pbVar4;
  uVar6 = uVar3;
LAB_0c9bee48:
  if (((uVar3 & 0x80) != 0) || (-1 < *(int *)(param_6[2] + uVar6 * 4) << 0x19)) {
    uVar6 = *param_5 | 4;
    goto LAB_0c9bef06;
  }
  if (*(code **)(*param_6 + 0x24) == (code *)0xc9b3899) {
    if ((int)(uVar3 << 0x18) < 0) {
      iVar7 = -0x30;
    }
    else {
      iVar7 = uVar6 - 0x30;
    }
  }
  else {
    iVar7 = (**(code **)(*param_6 + 0x24))(param_6);
    iVar7 = iVar7 + -0x30;
  }
  piVar1 = (int *)*param_3;
  if (piVar1[3] == piVar1[4]) {
    (**(code **)(*piVar1 + 0x28))();
  }
  else {
    piVar1[3] = piVar1[3] + 1;
  }
  piVar1 = (int *)*param_3;
  if (piVar1 == (int *)0x0) {
LAB_0c9bef48:
    if (param_4 == (int *)0x0) {
LAB_0c9befb2:
      uVar6 = *param_5;
      goto LAB_0c9bef7a;
    }
LAB_0c9bef4e:
    if (param_4[3] == param_4[4]) {
LAB_0c9bee9e:
      iVar2 = (**(code **)(*param_4 + 0x24))(param_4);
      piVar1 = (int *)*param_3;
      if (iVar2 == -1) {
        if (piVar1 == (int *)0x0) goto LAB_0c9befb2;
        if (piVar1[4] == piVar1[3]) goto LAB_0c9befa4;
      }
      else {
        if (piVar1 != (int *)0x0) goto LAB_0c9bef5c;
        if ((param_4[3] == param_4[4]) &&
           (iVar2 = (**(code **)(*param_4 + 0x24))(param_4), iVar2 == -1)) goto LAB_0c9befb2;
      }
    }
    else {
      piVar1 = (int *)*param_3;
      if (piVar1 != (int *)0x0) goto LAB_0c9bef5c;
    }
LAB_0c9beeca:
    uVar6 = *param_5;
  }
  else {
    if (piVar1[3] == piVar1[4]) {
      iVar2 = (**(code **)(*piVar1 + 0x24))();
      if (iVar2 == -1) {
        *param_3 = 0;
        goto LAB_0c9bef48;
      }
      if (param_4 != (int *)0x0) goto LAB_0c9bef4e;
      piVar1 = (int *)*param_3;
      if (piVar1 == (int *)0x0) goto LAB_0c9befb2;
      if (piVar1[3] != piVar1[4]) goto LAB_0c9beeca;
LAB_0c9befa4:
      iVar2 = (**(code **)(*piVar1 + 0x24))();
      if (iVar2 == -1) {
        *param_3 = 0;
        goto LAB_0c9befb2;
      }
      bVar5 = true;
      bVar8 = *param_3 == 0;
    }
    else {
      if (param_4 == (int *)0x0) goto LAB_0c9beeca;
      if (param_4[4] == param_4[3]) goto LAB_0c9bee9e;
LAB_0c9bef5c:
      if (piVar1[3] == piVar1[4]) {
        iVar2 = (**(code **)(*piVar1 + 0x24))();
        if (iVar2 == -1) {
          bVar8 = true;
          *param_3 = 0;
        }
        else {
          bVar8 = *param_3 == 0;
        }
      }
      else {
        bVar8 = false;
      }
      if (param_4[3] == param_4[4]) {
        iVar2 = (**(code **)(*param_4 + 0x24))(param_4);
        bVar5 = iVar2 == -1;
      }
      else {
        bVar5 = false;
      }
    }
    uVar6 = *param_5;
    if (bVar8 == bVar5) {
LAB_0c9bef7a:
      uVar6 = uVar6 | 2;
      *param_5 = uVar6;
    }
  }
  if ((-1 < (int)(uVar6 << 0x1d)) && (iVar7 < 7)) {
    *param_2 = iVar7;
    return;
  }
  uVar6 = uVar6 | 4;
LAB_0c9bef06:
  *param_5 = uVar6;
  return;
}


