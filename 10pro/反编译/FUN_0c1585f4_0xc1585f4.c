// FUN_0c1585f4 @ 0xc1585f4  (thumb)

void FUN_0c1585f4(undefined4 param_1,uint *param_2,int *param_3,int *param_4,uint *param_5,
                 int *param_6)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  bool bVar8;
  
  piVar1 = (int *)*param_3;
  if (piVar1 == (int *)0x0) {
LAB_0c158740:
    if (param_4 != (int *)0x0) {
      bVar6 = true;
      bVar8 = true;
      if (param_4[3] == param_4[4]) {
LAB_0c158754:
        iVar7 = (**(code **)(*param_4 + 0x24))(param_4);
        bVar8 = bVar6;
        if (iVar7 == -1) {
          bVar8 = true;
          param_4 = (int *)0x0;
          goto LAB_0c15862c;
        }
      }
LAB_0c15862a:
      bVar6 = bVar8;
      bVar8 = false;
LAB_0c15862c:
      if (bVar6 != bVar8) {
        piVar1 = (int *)*param_3;
        pbVar4 = (byte *)piVar1[3];
        if (pbVar4 != (byte *)piVar1[4]) goto LAB_0c15863e;
        uVar3 = (**(code **)(*piVar1 + 0x24))();
        uVar5 = uVar3 & 0xff;
        goto LAB_0c158642;
      }
    }
    uVar5 = *param_5 | 6;
    goto LAB_0c158772;
  }
  pbVar4 = (byte *)piVar1[3];
  if (pbVar4 == (byte *)piVar1[4]) {
    iVar7 = (**(code **)(*piVar1 + 0x24))();
    if (iVar7 == -1) {
      *param_3 = 0;
      goto LAB_0c158740;
    }
    bVar6 = *param_3 == 0;
    if (param_4 != (int *)0x0) goto LAB_0c158620;
    bVar8 = true;
    goto LAB_0c15862c;
  }
  if (param_4 != (int *)0x0) {
    bVar6 = false;
LAB_0c158620:
    bVar8 = bVar6;
    if (param_4[3] == param_4[4]) goto LAB_0c158754;
    goto LAB_0c15862a;
  }
LAB_0c15863e:
  uVar3 = (uint)*pbVar4;
  uVar5 = uVar3;
LAB_0c158642:
  if (((uVar3 & 0x80) != 0) || (-1 < *(int *)(param_6[2] + uVar5 * 4) << 0x19)) {
    uVar5 = *param_5 | 4;
    goto LAB_0c158772;
  }
  if (*(code **)(*param_6 + 0x24) == (code *)&UNK_0c20ea01) {
    if ((int)(uVar3 << 0x18) < 0) {
      iVar7 = -0x30;
    }
    else {
      iVar7 = uVar5 - 0x30;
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
LAB_0c1587c6:
    if (param_4 != (int *)0x0) {
      piVar1 = (int *)0x0;
      bVar6 = true;
LAB_0c1587d2:
      if (param_4[4] == param_4[3]) {
        iVar2 = (**(code **)(*param_4 + 0x24))(param_4);
        bVar8 = iVar2 == -1;
        if (bVar8) {
          param_4 = (int *)0x0;
        }
        piVar1 = (int *)*param_3;
      }
      else {
        bVar8 = false;
      }
LAB_0c1587dc:
      if (bVar8 != bVar6) {
        pbVar4 = (byte *)piVar1[3];
        if ((byte *)piVar1[4] != pbVar4) goto LAB_0c15869c;
        uVar3 = (**(code **)(*piVar1 + 0x24))();
        uVar5 = uVar3 & 0xff;
        goto LAB_0c1586a2;
      }
      goto LAB_0c158702;
    }
LAB_0c15886c:
    uVar5 = *param_5;
LAB_0c158734:
    uVar5 = uVar5 | 2;
    *param_5 = uVar5;
  }
  else {
    pbVar4 = (byte *)piVar1[3];
    if ((byte *)piVar1[4] == pbVar4) {
      iVar2 = (**(code **)(*piVar1 + 0x24))();
      if (iVar2 == -1) {
        *param_3 = 0;
        goto LAB_0c1587c6;
      }
      piVar1 = (int *)*param_3;
      bVar6 = piVar1 == (int *)0x0;
      if (param_4 != (int *)0x0) goto LAB_0c1587d2;
      bVar8 = true;
      goto LAB_0c1587dc;
    }
    if (param_4 != (int *)0x0) {
      bVar6 = false;
      goto LAB_0c1587d2;
    }
LAB_0c15869c:
    uVar3 = (uint)*pbVar4;
    uVar5 = uVar3;
LAB_0c1586a2:
    if (((uVar3 & 0x80) == 0) && (*(int *)(param_6[2] + uVar5 * 4) << 0x19 < 0)) {
      iVar7 = iVar7 * 10;
      if (*(code **)(*param_6 + 0x24) == (code *)&UNK_0c20ea01) {
        if (-1 < (int)(uVar3 << 0x18)) {
          iVar7 = iVar7 + uVar5;
        }
      }
      else {
        iVar2 = (**(code **)(*param_6 + 0x24))(param_6,uVar5);
        iVar7 = iVar7 + iVar2;
      }
      iVar2 = *param_3;
      iVar7 = iVar7 + -0x30;
      if (*(int *)(iVar2 + 0xc) == *(int *)(iVar2 + 0x10)) {
        FUN_0c14f7e8();
      }
      else {
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
      }
      piVar1 = (int *)*param_3;
      if (piVar1 == (int *)0x0) {
LAB_0c158862:
        piVar1 = (int *)0x0;
        if (param_4 == (int *)0x0) goto LAB_0c15886c;
      }
      else if (piVar1[3] == piVar1[4]) {
        iVar2 = (**(code **)(*piVar1 + 0x24))();
        if (iVar2 == -1) {
          *param_3 = 0;
          goto LAB_0c158862;
        }
        piVar1 = (int *)*param_3;
        if (param_4 == (int *)0x0) goto LAB_0c158702;
      }
      else if (param_4 == (int *)0x0) goto LAB_0c1587a0;
      if (param_4[3] == param_4[4]) {
        iVar2 = (**(code **)(*param_4 + 0x24))(param_4);
        if (iVar2 == -1) {
          param_4 = (int *)0x0;
        }
        piVar1 = (int *)*param_3;
      }
LAB_0c158702:
      if (piVar1 == (int *)0x0) {
LAB_0c158898:
        if (param_4 == (int *)0x0) goto LAB_0c15886c;
        bVar6 = true;
LAB_0c15871a:
        if ((param_4[3] == param_4[4]) && (iVar2 = mCl(param_4), iVar2 == -1)) {
          param_4 = (int *)0x0;
        }
      }
      else {
        if (piVar1[3] != piVar1[4]) {
          bVar6 = false;
          if (param_4 == (int *)0x0) goto LAB_0c1587a0;
          goto LAB_0c15871a;
        }
        iVar2 = mCl();
        if (iVar2 == -1) {
          *param_3 = 0;
          goto LAB_0c158898;
        }
        bVar6 = *param_3 == 0;
        if (param_4 != (int *)0x0) goto LAB_0c15871a;
      }
      uVar5 = *param_5;
      if ((param_4 == (int *)0x0) == bVar6) goto LAB_0c158734;
    }
    else {
LAB_0c1587a0:
      uVar5 = *param_5;
    }
  }
  if ((-1 < (int)(uVar5 << 0x1d)) && (iVar7 - 1U < 0xc)) {
    *param_2 = iVar7 - 1U;
    return;
  }
  uVar5 = uVar5 | 4;
LAB_0c158772:
  *param_5 = uVar5;
  return;
}


