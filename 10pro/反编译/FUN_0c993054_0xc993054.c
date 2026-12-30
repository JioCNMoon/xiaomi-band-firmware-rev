// FUN_0c993054 @ 0xc993054  (thumb)

undefined4 * FUN_0c993054(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 auStack_4c [10];
  
  iVar3 = *(int *)(param_2 + 0x5c);
  iVar6 = *(int *)(param_2 + 0x48);
  iVar2 = *(int *)(param_2 + 0x4c);
  iVar5 = *(int *)(param_2 + 0x50);
  if (iVar3 == -1) {
    if ((*(char *)(param_2 + 0x78) != '\0') && (cVar7 = *(char *)(param_2 + 0x58), cVar7 != '\x01'))
    {
      iVar2 = (iVar6 - iVar2) + -1;
LAB_0c99309a:
      if (cVar7 != '\x01') {
        iVar5 = (iVar6 - iVar5) + -1;
      }
    }
  }
  else {
    iVar6 = iVar6 + -1;
    if (iVar3 == iVar2) {
      iVar2 = -0x80000000;
    }
    else {
      if (iVar3 < iVar2) {
        iVar2 = iVar2 + -1;
      }
      if ((*(char *)(param_2 + 0x78) != '\0') && (*(char *)(param_2 + 0x58) != '\x01')) {
        iVar2 = (iVar6 - iVar2) + -1;
      }
    }
    if (iVar3 == iVar5) {
      iVar5 = -0x80000000;
    }
    else {
      if (iVar3 < iVar5) {
        iVar5 = iVar5 + -1;
      }
      if (*(char *)(param_2 + 0x78) != '\0') {
        cVar7 = *(char *)(param_2 + 0x58);
        goto LAB_0c99309a;
      }
    }
  }
  uVar4 = (uint)*(byte *)(param_2 + 0x7c);
  if (uVar4 == 2) {
    if (*(short *)(param_2 + 0x7a) == 0x201) {
      if (iVar2 < iVar5) {
        if (iVar6 + -1 == iVar5) {
          uVar8 = 5;
        }
        else {
          uVar8 = 4;
        }
        iVar5 = 1;
      }
      else {
        if (iVar5 != 0) {
          iVar5 = 1;
        }
        uVar8 = 4;
      }
      goto LAB_0c9930b4;
    }
    if (*(short *)(param_2 + 0x7a) == 0x102) {
      if (iVar2 < iVar5) {
        iVar5 = iVar2;
        if (iVar2 != 0) {
          iVar5 = 1;
        }
        uVar8 = 4;
      }
      else {
        if (iVar6 + -1 == iVar2) {
          uVar8 = 5;
        }
        else {
          uVar8 = 4;
        }
        iVar5 = 1;
      }
      goto LAB_0c9930b4;
    }
  }
  else if (uVar4 < 3) {
    if (uVar4 == 1) {
LAB_0c993172:
      iVar5 = iVar2;
      if (iVar2 != 0) {
        iVar5 = 1;
      }
      if (iVar6 + -1 == iVar2) {
        uVar8 = 5;
      }
      else {
        uVar8 = 4;
      }
      goto LAB_0c9930b4;
    }
  }
  else if (uVar4 - 3 < 2) goto LAB_0c993172;
  uVar8 = 5;
  iVar5 = 0;
LAB_0c9930b4:
  FUN_0c9926c0(&uStack_68,param_2,iVar5,6);
  FUN_0c9926c0(&uStack_60,param_2,uVar8,6);
  FUN_0c992604(param_2,uStack_68,uStack_60,&uStack_58,&uStack_50);
  FUN_0c992604(param_2,uStack_64,uStack_5c,&uStack_54,auStack_4c);
  uVar8 = uStack_68;
  uVar1 = uStack_60;
  if (*(char *)(param_2 + 0x58) == '\0') {
    uStack_54 = uStack_64;
    auStack_4c[0] = uStack_5c;
    uVar8 = uStack_58;
    uVar1 = uStack_50;
  }
  uStack_50 = uVar1;
  uStack_58 = uVar8;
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


