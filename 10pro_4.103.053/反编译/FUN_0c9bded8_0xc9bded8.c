// FUN_0c9bded8 @ 0xc9bded8  (thumb)

void FUN_0c9bded8(undefined4 param_1,int *param_2,int *param_3,int *param_4,uint *param_5,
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
LAB_0c9be024:
    if (param_4 != (int *)0x0) {
      bVar6 = true;
      bVar8 = true;
      if (param_4[3] == param_4[4]) {
LAB_0c9be038:
        iVar7 = (**(code **)(*param_4 + 0x24))(param_4);
        bVar8 = bVar6;
        if (iVar7 == -1) {
          bVar8 = true;
          param_4 = (int *)0x0;
          goto LAB_0c9bdf10;
        }
      }
LAB_0c9bdf0e:
      bVar6 = bVar8;
      bVar8 = false;
LAB_0c9bdf10:
      if (bVar6 != bVar8) {
        piVar1 = (int *)*param_3;
        pbVar4 = (byte *)piVar1[3];
        if (pbVar4 != (byte *)piVar1[4]) goto LAB_0c9bdf22;
        uVar3 = (**(code **)(*piVar1 + 0x24))();
        uVar5 = uVar3 & 0xff;
        goto LAB_0c9bdf26;
      }
    }
    uVar5 = *param_5 | 6;
    goto LAB_0c9be056;
  }
  pbVar4 = (byte *)piVar1[3];
  if (pbVar4 == (byte *)piVar1[4]) {
    iVar7 = (**(code **)(*piVar1 + 0x24))();
    if (iVar7 == -1) {
      *param_3 = 0;
      goto LAB_0c9be024;
    }
    bVar6 = *param_3 == 0;
    if (param_4 != (int *)0x0) goto LAB_0c9bdf04;
    bVar8 = true;
    goto LAB_0c9bdf10;
  }
  if (param_4 != (int *)0x0) {
    bVar6 = false;
LAB_0c9bdf04:
    bVar8 = bVar6;
    if (param_4[3] == param_4[4]) goto LAB_0c9be038;
    goto LAB_0c9bdf0e;
  }
LAB_0c9bdf22:
  uVar3 = (uint)*pbVar4;
  uVar5 = uVar3;
LAB_0c9bdf26:
  if (((uVar3 & 0x80) != 0) || (-1 < *(int *)(param_6[2] + uVar5 * 4) << 0x19)) {
    uVar5 = *param_5 | 4;
    goto LAB_0c9be056;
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
LAB_0c9be0ac:
    if (param_4 != (int *)0x0) {
      piVar1 = (int *)0x0;
      bVar6 = true;
LAB_0c9be0b8:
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
LAB_0c9be0c2:
      if (bVar8 != bVar6) {
        pbVar4 = (byte *)piVar1[3];
        if ((byte *)piVar1[4] != pbVar4) goto LAB_0c9bdf80;
        uVar3 = (**(code **)(*piVar1 + 0x24))();
        uVar5 = uVar3 & 0xff;
        goto LAB_0c9bdf86;
      }
      goto LAB_0c9bdfe6;
    }
LAB_0c9be152:
    uVar5 = *param_5;
LAB_0c9be018:
    uVar5 = uVar5 | 2;
    *param_5 = uVar5;
  }
  else {
    pbVar4 = (byte *)piVar1[3];
    if ((byte *)piVar1[4] == pbVar4) {
      iVar2 = (**(code **)(*piVar1 + 0x24))();
      if (iVar2 == -1) {
        *param_3 = 0;
        goto LAB_0c9be0ac;
      }
      piVar1 = (int *)*param_3;
      bVar6 = piVar1 == (int *)0x0;
      if (param_4 != (int *)0x0) goto LAB_0c9be0b8;
      bVar8 = true;
      goto LAB_0c9be0c2;
    }
    if (param_4 != (int *)0x0) {
      bVar6 = false;
      goto LAB_0c9be0b8;
    }
LAB_0c9bdf80:
    uVar3 = (uint)*pbVar4;
    uVar5 = uVar3;
LAB_0c9bdf86:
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
LAB_0c9be148:
        piVar1 = (int *)0x0;
        if (param_4 == (int *)0x0) goto LAB_0c9be152;
      }
      else if (piVar1[3] == piVar1[4]) {
        iVar2 = (**(code **)(*piVar1 + 0x24))();
        if (iVar2 == -1) {
          *param_3 = 0;
          goto LAB_0c9be148;
        }
        piVar1 = (int *)*param_3;
        if (param_4 == (int *)0x0) goto LAB_0c9bdfe6;
      }
      else if (param_4 == (int *)0x0) goto LAB_0c9be084;
      if (param_4[3] == param_4[4]) {
        iVar2 = (**(code **)(*param_4 + 0x24))(param_4);
        if (iVar2 == -1) {
          param_4 = (int *)0x0;
        }
        piVar1 = (int *)*param_3;
      }
LAB_0c9bdfe6:
      if (piVar1 == (int *)0x0) {
LAB_0c9be17e:
        if (param_4 == (int *)0x0) goto LAB_0c9be152;
        bVar6 = true;
LAB_0c9bdffe:
        if ((param_4[3] == param_4[4]) && (iVar2 = FUN_0c9b4670(param_4), iVar2 == -1)) {
          param_4 = (int *)0x0;
        }
      }
      else {
        if (piVar1[3] != piVar1[4]) {
          bVar6 = false;
          if (param_4 == (int *)0x0) goto LAB_0c9be084;
          goto LAB_0c9bdffe;
        }
        iVar2 = FUN_0c9b4670();
        if (iVar2 == -1) {
          *param_3 = 0;
          goto LAB_0c9be17e;
        }
        bVar6 = *param_3 == 0;
        if (param_4 != (int *)0x0) goto LAB_0c9bdffe;
      }
      uVar5 = *param_5;
      if ((param_4 == (int *)0x0) == bVar6) goto LAB_0c9be018;
    }
    else {
LAB_0c9be084:
      uVar5 = *param_5;
    }
  }
  if ((-1 < (int)(uVar5 << 0x1d)) && (iVar7 < 0x18)) {
    *param_2 = iVar7;
    return;
  }
  uVar5 = uVar5 | 4;
LAB_0c9be056:
  *param_5 = uVar5;
  return;
}


