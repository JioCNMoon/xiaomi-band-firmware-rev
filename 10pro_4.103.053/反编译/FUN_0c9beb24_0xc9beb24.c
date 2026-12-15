// FUN_0c9beb24 @ 0xc9beb24  (thumb)

void FUN_0c9beb24(undefined4 param_1,int *param_2,int *param_3,int *param_4,uint *param_5,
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
LAB_0c9bec70:
    if (param_4 != (int *)0x0) {
      bVar6 = true;
      bVar8 = true;
      if (param_4[3] == param_4[4]) {
LAB_0c9bec84:
        iVar7 = (**(code **)(*param_4 + 0x24))(param_4);
        bVar8 = bVar6;
        if (iVar7 == -1) {
          bVar8 = true;
          param_4 = (int *)0x0;
          goto LAB_0c9beb5c;
        }
      }
LAB_0c9beb5a:
      bVar6 = bVar8;
      bVar8 = false;
LAB_0c9beb5c:
      if (bVar6 != bVar8) {
        piVar1 = (int *)*param_3;
        pbVar4 = (byte *)piVar1[3];
        if (pbVar4 != (byte *)piVar1[4]) goto LAB_0c9beb6e;
        uVar3 = (**(code **)(*piVar1 + 0x24))();
        uVar5 = uVar3 & 0xff;
        goto LAB_0c9beb72;
      }
    }
    uVar5 = *param_5 | 6;
    goto LAB_0c9beca2;
  }
  pbVar4 = (byte *)piVar1[3];
  if (pbVar4 == (byte *)piVar1[4]) {
    iVar7 = (**(code **)(*piVar1 + 0x24))();
    if (iVar7 == -1) {
      *param_3 = 0;
      goto LAB_0c9bec70;
    }
    bVar6 = *param_3 == 0;
    if (param_4 != (int *)0x0) goto LAB_0c9beb50;
    bVar8 = true;
    goto LAB_0c9beb5c;
  }
  if (param_4 != (int *)0x0) {
    bVar6 = false;
LAB_0c9beb50:
    bVar8 = bVar6;
    if (param_4[3] == param_4[4]) goto LAB_0c9bec84;
    goto LAB_0c9beb5a;
  }
LAB_0c9beb6e:
  uVar3 = (uint)*pbVar4;
  uVar5 = uVar3;
LAB_0c9beb72:
  if (((uVar3 & 0x80) != 0) || (-1 < *(int *)(param_6[2] + uVar5 * 4) << 0x19)) {
    uVar5 = *param_5 | 4;
    goto LAB_0c9beca2;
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
LAB_0c9becf8:
    if (param_4 != (int *)0x0) {
      piVar1 = (int *)0x0;
      bVar6 = true;
LAB_0c9bed04:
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
LAB_0c9bed0e:
      if (bVar8 != bVar6) {
        pbVar4 = (byte *)piVar1[3];
        if ((byte *)piVar1[4] != pbVar4) goto LAB_0c9bebcc;
        uVar3 = (**(code **)(*piVar1 + 0x24))();
        uVar5 = uVar3 & 0xff;
        goto LAB_0c9bebd2;
      }
      goto LAB_0c9bec32;
    }
LAB_0c9bed9e:
    uVar5 = *param_5;
LAB_0c9bec64:
    uVar5 = uVar5 | 2;
    *param_5 = uVar5;
  }
  else {
    pbVar4 = (byte *)piVar1[3];
    if ((byte *)piVar1[4] == pbVar4) {
      iVar2 = (**(code **)(*piVar1 + 0x24))();
      if (iVar2 == -1) {
        *param_3 = 0;
        goto LAB_0c9becf8;
      }
      piVar1 = (int *)*param_3;
      bVar6 = piVar1 == (int *)0x0;
      if (param_4 != (int *)0x0) goto LAB_0c9bed04;
      bVar8 = true;
      goto LAB_0c9bed0e;
    }
    if (param_4 != (int *)0x0) {
      bVar6 = false;
      goto LAB_0c9bed04;
    }
LAB_0c9bebcc:
    uVar3 = (uint)*pbVar4;
    uVar5 = uVar3;
LAB_0c9bebd2:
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
LAB_0c9bed94:
        piVar1 = (int *)0x0;
        if (param_4 == (int *)0x0) goto LAB_0c9bed9e;
      }
      else if (piVar1[3] == piVar1[4]) {
        iVar2 = (**(code **)(*piVar1 + 0x24))();
        if (iVar2 == -1) {
          *param_3 = 0;
          goto LAB_0c9bed94;
        }
        piVar1 = (int *)*param_3;
        if (param_4 == (int *)0x0) goto LAB_0c9bec32;
      }
      else if (param_4 == (int *)0x0) goto LAB_0c9becd0;
      if (param_4[3] == param_4[4]) {
        iVar2 = (**(code **)(*param_4 + 0x24))(param_4);
        if (iVar2 == -1) {
          param_4 = (int *)0x0;
        }
        piVar1 = (int *)*param_3;
      }
LAB_0c9bec32:
      if (piVar1 == (int *)0x0) {
LAB_0c9bedca:
        if (param_4 == (int *)0x0) goto LAB_0c9bed9e;
        bVar6 = true;
LAB_0c9bec4a:
        if ((param_4[3] == param_4[4]) && (iVar2 = FUN_0c9b4670(param_4), iVar2 == -1)) {
          param_4 = (int *)0x0;
        }
      }
      else {
        if (piVar1[3] != piVar1[4]) {
          bVar6 = false;
          if (param_4 == (int *)0x0) goto LAB_0c9becd0;
          goto LAB_0c9bec4a;
        }
        iVar2 = FUN_0c9b4670();
        if (iVar2 == -1) {
          *param_3 = 0;
          goto LAB_0c9bedca;
        }
        bVar6 = *param_3 == 0;
        if (param_4 != (int *)0x0) goto LAB_0c9bec4a;
      }
      uVar5 = *param_5;
      if ((param_4 == (int *)0x0) == bVar6) goto LAB_0c9bec64;
    }
    else {
LAB_0c9becd0:
      uVar5 = *param_5;
    }
  }
  if ((-1 < (int)(uVar5 << 0x1d)) && (iVar7 < 0x3d)) {
    *param_2 = iVar7;
    return;
  }
  uVar5 = uVar5 | 4;
LAB_0c9beca2:
  *param_5 = uVar5;
  return;
}


