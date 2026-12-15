// FUN_0c9602de @ 0xc9602de  (thumb)

int FUN_0c9602de(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char cStack_5a;
  char cStack_59;
  int iStack_58;
  undefined2 uStack_54;
  undefined2 uStack_52;
  char *pcStack_50;
  undefined4 uStack_4c;
  int iStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  char *pcStack_38;
  undefined4 uStack_34;
  
  cStack_5a = (char)param_4;
  if (((param_1 == (int *)0x0) || (param_1[4] == 0)) || (param_1[3] <= param_4)) {
    FUN_0ca4ef40(3,0,0x2cced008,0x2ce0e29c,0x2cbd7260);
    return -0x16;
  }
  cStack_59 = cStack_5a;
  if (*param_1 == 0) {
    iVar1 = -0x13;
  }
  else {
    iVar5 = 3;
    iStack_58 = param_1[2];
    uStack_54 = (undefined2)param_1[1];
    uStack_4c = 1;
    pcStack_38 = &cStack_5a;
    uStack_34 = 1;
    uStack_3a = 1;
    pcStack_50 = &cStack_59;
    uStack_52 = 0x40;
    iStack_40 = iStack_58;
    uStack_3c = uStack_54;
    do {
      iVar1 = FUN_0c94b950(param_1,&iStack_58,2);
      if (-1 < iVar1) {
        if (cStack_5a != '\x15') {
          FUN_0ca4ef40(3,0,0x2cced050,0x2ce0e29c,0x2cbd7260,cStack_5a,0x15);
          return -0x13;
        }
        iVar1 = FUN_0c95fe3c(param_1,0xc,0xfe,1);
        if (iVar1 < 0) {
          FUN_0ca4ef40(3,0,0x2cced094,0x2ce0e29c,0x2cbd7260,iVar1);
          return iVar1;
        }
        iVar1 = param_1[3];
        if (iVar1 < 1) goto LAB_0c960542;
        iVar5 = 0;
        goto LAB_0c960384;
      }
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  FUN_0ca4ef40(3,0,0x2cced028,0x2ce0e29c,0x2cbd7260,iVar1);
  return iVar1;
LAB_0c960384:
  do {
    iVar6 = param_1[4];
    iVar2 = *(int *)(iVar6 + iVar5 * 0x7c);
    iVar7 = iVar6 + iVar5 * 0x7c;
    if ((iVar2 == 0) || (uVar3 = *(uint *)(iVar7 + 4), 5 < uVar3)) {
LAB_0c9603fa:
      iVar5 = iVar5 + 1;
      if (iVar1 <= iVar5) break;
      goto LAB_0c960384;
    }
    if (uVar3 == 4) {
      iVar1 = *(int *)(iVar7 + 0x28);
      if (iVar1 == 3300000) {
        iVar1 = FUN_0c95fe3c(param_1,0x2a,0x8f,0x50);
        goto LAB_0c9604ca;
      }
LAB_0c9603c8:
      FUN_0ca4ef40(3,0,0x2cced0b4,0x2ce0e234,0x2cbd7260,iVar2,iVar1);
      iVar1 = -0x16;
LAB_0c9603dc:
      FUN_0ca4ef40(3,0,0x2cced0dc,0x2ce0e29c,0x2cbd7260,*(undefined4 *)(iVar6 + iVar5 * 0x7c),
                   *(undefined4 *)(iVar7 + 0x28),iVar1);
      iVar1 = param_1[3];
      goto LAB_0c9603fa;
    }
    if (uVar3 == 5) {
      iVar1 = *(int *)(iVar7 + 0x28);
      if (2900000 < iVar1 - 2500000U) goto LAB_0c9603c8;
      iVar1 = FUN_0c95fe3c(param_1,0x27,0x83,
                           (uint)((ulonglong)(iVar1 - 2500000U >> 5) * 0xa7c5ac5 >> 0x25) & 0xfc);
    }
    else {
      if (uVar3 != 3) goto LAB_0c9603fa;
      iVar1 = *(int *)(iVar7 + 0x28);
      if (iVar1 == 3000000) {
        uVar4 = 0x20;
      }
      else if (iVar1 == 3300000) {
        uVar4 = 0x40;
      }
      else {
        if (iVar1 != 2800000) goto LAB_0c9603c8;
        uVar4 = 0;
      }
      iVar1 = FUN_0c95fe3c(param_1,0x29,0x9f,uVar4);
    }
LAB_0c9604ca:
    if (iVar1 < 0) goto LAB_0c9603dc;
    iVar1 = param_1[3];
    iVar5 = iVar5 + 1;
  } while (iVar5 < iVar1);
  if (iVar1 < 1) {
LAB_0c960542:
    FUN_0ca4ef40(6,0,0x2cced188,0x2ce0e29c,0x2cbd7260,0,iVar1);
  }
  else {
    iVar2 = 0;
    iVar5 = 0;
    do {
      while( true ) {
        iVar7 = param_1[4];
        iVar6 = *(int *)(iVar7 + iVar5 * 0x7c);
        iVar8 = iVar7 + iVar5 * 0x7c;
        if (iVar6 != 0) break;
LAB_0c960442:
        iVar5 = iVar5 + 1;
        if (iVar1 <= iVar5) goto LAB_0c96047e;
      }
      if (*(uint *)(iVar8 + 4) < 6) {
        iVar1 = FUN_0c9f51a4(iVar8,0x2ce0e2b4,param_1);
        if (iVar1 == 0) {
          FUN_0ca4ef40(3,0,0x2cced130,0x2ce0e29c,0x2cbd7260,*(undefined4 *)(iVar7 + iVar5 * 0x7c));
          iVar1 = param_1[3];
        }
        else {
          FUN_0ca4ef40(6,0,0x2cced154,0x2ce0e29c,0x2cbd7260,*(undefined4 *)(iVar7 + iVar5 * 0x7c),
                       *(undefined4 *)(iVar8 + 4),*(undefined4 *)(iVar8 + 0x40));
          iVar1 = param_1[3];
          iVar2 = iVar2 + 1;
        }
        goto LAB_0c960442;
      }
      FUN_0ca4ef40(3,0,0x2cced108,0x2ce0e29c,0x2cbd7260,iVar6,*(uint *)(iVar8 + 4));
      iVar1 = param_1[3];
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
LAB_0c96047e:
    FUN_0ca4ef40(6,0,0x2cced188,0x2ce0e29c,0x2cbd7260,iVar2,iVar1);
    if (0 < iVar2) {
      return 0;
    }
  }
  return -0x13;
}


