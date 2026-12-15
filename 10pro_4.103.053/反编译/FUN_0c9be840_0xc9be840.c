// FUN_0c9be840 @ 0xc9be840  (thumb)

void FUN_0c9be840(undefined4 param_1,int *param_2,int *param_3,int *param_4,uint *param_5,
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
LAB_0c9be98c:
    if (param_4 != (int *)0x0) {
      bVar6 = true;
      bVar8 = true;
      if (param_4[3] == param_4[4]) {
LAB_0c9be9a0:
        iVar7 = (**(code **)(*param_4 + 0x24))(param_4);
        bVar8 = bVar6;
        if (iVar7 == -1) {
          bVar8 = true;
          param_4 = (int *)0x0;
          goto LAB_0c9be878;
        }
      }
LAB_0c9be876:
      bVar6 = bVar8;
      bVar8 = false;
LAB_0c9be878:
      if (bVar6 != bVar8) {
        piVar1 = (int *)*param_3;
        pbVar4 = (byte *)piVar1[3];
        if (pbVar4 != (byte *)piVar1[4]) goto LAB_0c9be88a;
        uVar3 = (**(code **)(*piVar1 + 0x24))();
        uVar5 = uVar3 & 0xff;
        goto LAB_0c9be88e;
      }
    }
    uVar5 = *param_5 | 6;
    goto LAB_0c9be9be;
  }
  pbVar4 = (byte *)piVar1[3];
  if (pbVar4 == (byte *)piVar1[4]) {
    iVar7 = (**(code **)(*piVar1 + 0x24))();
    if (iVar7 == -1) {
      *param_3 = 0;
      goto LAB_0c9be98c;
    }
    bVar6 = *param_3 == 0;
    if (param_4 != (int *)0x0) goto LAB_0c9be86c;
    bVar8 = true;
    goto LAB_0c9be878;
  }
  if (param_4 != (int *)0x0) {
    bVar6 = false;
LAB_0c9be86c:
    bVar8 = bVar6;
    if (param_4[3] == param_4[4]) goto LAB_0c9be9a0;
    goto LAB_0c9be876;
  }
LAB_0c9be88a:
  uVar3 = (uint)*pbVar4;
  uVar5 = uVar3;
LAB_0c9be88e:
  if (((uVar3 & 0x80) != 0) || (-1 < *(int *)(param_6[2] + uVar5 * 4) << 0x19)) {
    uVar5 = *param_5 | 4;
    goto LAB_0c9be9be;
  }
  if (*(code **)(*param_6 + 0x24) == (code *)0xc9b3899) {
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
LAB_0c9bea14:
    if (param_4 != (int *)0x0) {
      piVar1 = (int *)0x0;
      bVar6 = true;
LAB_0c9bea20:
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
LAB_0c9bea2a:
      if (bVar8 != bVar6) {
        pbVar4 = (byte *)piVar1[3];
        if ((byte *)piVar1[4] != pbVar4) goto LAB_0c9be8e8;
        uVar3 = (**(code **)(*piVar1 + 0x24))();
        uVar5 = uVar3 & 0xff;
        goto LAB_0c9be8ee;
      }
      goto LAB_0c9be94e;
    }
LAB_0c9beaba:
    uVar5 = *param_5;
LAB_0c9be980:
    uVar5 = uVar5 | 2;
    *param_5 = uVar5;
  }
  else {
    pbVar4 = (byte *)piVar1[3];
    if ((byte *)piVar1[4] == pbVar4) {
      iVar2 = (**(code **)(*piVar1 + 0x24))();
      if (iVar2 == -1) {
        *param_3 = 0;
        goto LAB_0c9bea14;
      }
      piVar1 = (int *)*param_3;
      bVar6 = piVar1 == (int *)0x0;
      if (param_4 != (int *)0x0) goto LAB_0c9bea20;
      bVar8 = true;
      goto LAB_0c9bea2a;
    }
    if (param_4 != (int *)0x0) {
      bVar6 = false;
      goto LAB_0c9bea20;
    }
LAB_0c9be8e8:
    uVar3 = (uint)*pbVar4;
    uVar5 = uVar3;
LAB_0c9be8ee:
    if (((uVar3 & 0x80) == 0) && (*(int *)(param_6[2] + uVar5 * 4) << 0x19 < 0)) {
      iVar7 = iVar7 * 10;
      if (*(code **)(*param_6 + 0x24) == (code *)0xc9b3899) {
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
        FUN_0c9b4680();
      }
      else {
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
      }
      piVar1 = (int *)*param_3;
      if (piVar1 == (int *)0x0) {
LAB_0c9beab0:
        piVar1 = (int *)0x0;
        if (param_4 == (int *)0x0) goto LAB_0c9beaba;
      }
      else if (piVar1[3] == piVar1[4]) {
        iVar2 = (**(code **)(*piVar1 + 0x24))();
        if (iVar2 == -1) {
          *param_3 = 0;
          goto LAB_0c9beab0;
        }
        piVar1 = (int *)*param_3;
        if (param_4 == (int *)0x0) goto LAB_0c9be94e;
      }
      else if (param_4 == (int *)0x0) goto LAB_0c9be9ec;
      if (param_4[3] == param_4[4]) {
        iVar2 = (**(code **)(*param_4 + 0x24))(param_4);
        if (iVar2 == -1) {
          param_4 = (int *)0x0;
        }
        piVar1 = (int *)*param_3;
      }
LAB_0c9be94e:
      if (piVar1 == (int *)0x0) {
LAB_0c9beae6:
        if (param_4 == (int *)0x0) goto LAB_0c9beaba;
        bVar6 = true;
LAB_0c9be966:
        if ((param_4[3] == param_4[4]) && (iVar2 = FUN_0c9b4670(param_4), iVar2 == -1)) {
          param_4 = (int *)0x0;
        }
      }
      else {
        if (piVar1[3] != piVar1[4]) {
          bVar6 = false;
          if (param_4 == (int *)0x0) goto LAB_0c9be9ec;
          goto LAB_0c9be966;
        }
        iVar2 = FUN_0c9b4670();
        if (iVar2 == -1) {
          *param_3 = 0;
          goto LAB_0c9beae6;
        }
        bVar6 = *param_3 == 0;
        if (param_4 != (int *)0x0) goto LAB_0c9be966;
      }
      uVar5 = *param_5;
      if ((param_4 == (int *)0x0) == bVar6) goto LAB_0c9be980;
    }
    else {
LAB_0c9be9ec:
      uVar5 = *param_5;
    }
  }
  if ((-1 < (int)(uVar5 << 0x1d)) && (iVar7 < 0x3c)) {
    *param_2 = iVar7;
    return;
  }
  uVar5 = uVar5 | 4;
LAB_0c9be9be:
  *param_5 = uVar5;
  return;
}


