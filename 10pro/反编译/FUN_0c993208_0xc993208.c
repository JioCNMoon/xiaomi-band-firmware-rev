// FUN_0c993208 @ 0xc993208  (thumb)

undefined4 * FUN_0c993208(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 auStack_4c [10];
  
  iVar2 = *(int *)(param_2 + 0x5c);
  iVar1 = *(int *)(param_2 + 0x4c);
  iVar7 = *(int *)(param_2 + 0x50);
  iVar6 = *(int *)(param_2 + 0x48);
  if (iVar2 == -1) {
    if ((*(char *)(param_2 + 0x78) != '\0') && (cVar3 = *(char *)(param_2 + 0x58), cVar3 != '\x01'))
    {
      iVar1 = (iVar6 - iVar1) + -1;
LAB_0c99324e:
      if (cVar3 != '\x01') {
        iVar7 = (iVar6 - iVar7) + -1;
      }
    }
  }
  else {
    iVar6 = iVar6 + -1;
    if (iVar2 == iVar1) {
      iVar1 = -0x80000000;
    }
    else {
      if (iVar2 < iVar1) {
        iVar1 = iVar1 + -1;
      }
      if ((*(char *)(param_2 + 0x78) != '\0') && (*(char *)(param_2 + 0x58) != '\x01')) {
        iVar1 = (iVar6 - iVar1) + -1;
      }
    }
    if (iVar7 == iVar2) {
      iVar7 = -0x80000000;
    }
    else {
      if (iVar2 < iVar7) {
        iVar7 = iVar7 + -1;
      }
      if (*(char *)(param_2 + 0x78) != '\0') {
        cVar3 = *(char *)(param_2 + 0x58);
        goto LAB_0c99324e;
      }
    }
  }
  uVar4 = (uint)*(byte *)(param_2 + 0x7c);
  if (uVar4 == 2) {
    uVar5 = 2;
    if (*(short *)(param_2 + 0x7a) == 0x201) {
      if (iVar1 < iVar7) {
        if (iVar6 + -1 == iVar7) {
          uVar8 = 5;
        }
        else {
          uVar8 = 4;
        }
      }
      else {
        uVar5 = 2;
        uVar8 = 4;
        if (iVar7 == 0) {
          uVar5 = 1;
        }
      }
      goto LAB_0c993268;
    }
    if (*(short *)(param_2 + 0x7a) == 0x102) {
      if (iVar1 < iVar7) {
        uVar8 = 4;
        if (iVar1 == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 2;
        }
      }
      else if (iVar6 + -1 == iVar1) {
        uVar8 = 5;
      }
      else {
        uVar8 = 4;
      }
      goto LAB_0c993268;
    }
  }
  else if (uVar4 < 3) {
    if (uVar4 == 1) {
LAB_0c993326:
      if (iVar1 == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 2;
      }
      if (iVar6 + -1 == iVar1) {
        uVar8 = 5;
      }
      else {
        uVar8 = 4;
      }
      goto LAB_0c993268;
    }
  }
  else if (uVar4 - 3 < 2) goto LAB_0c993326;
  uVar8 = 5;
  uVar5 = 1;
LAB_0c993268:
  FUN_0c9926c0(&uStack_68,param_2,uVar5,7);
  FUN_0c9926c0(&uStack_60,param_2,uVar8,7);
  FUN_0c992604(param_2,uStack_68,uStack_60,&uStack_58,&uStack_50);
  FUN_0c992604(param_2,uStack_64,uStack_5c,&uStack_54,auStack_4c);
  uVar5 = uStack_68;
  uVar8 = uStack_60;
  if (*(char *)(param_2 + 0x58) == '\0') {
    uStack_54 = uStack_64;
    auStack_4c[0] = uStack_5c;
    uVar5 = uStack_58;
    uVar8 = uStack_50;
  }
  uStack_50 = uVar8;
  uStack_58 = uVar5;
  *param_1 = uStack_68;
  param_1[1] = uStack_64;
  param_1[2] = uStack_60;
  param_1[3] = uStack_5c;
  param_1[4] = uStack_58;
  param_1[5] = uStack_54;
  param_1[6] = uStack_50;
  param_1[7] = auStack_4c[0];
  return param_1;
}


