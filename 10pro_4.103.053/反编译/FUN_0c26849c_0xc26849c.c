// FUN_0c26849c @ 0xc26849c  (thumb)

uint FUN_0c26849c(int *param_1,int *param_2,uint param_3,uint param_4,int param_5)

{
  int *extraout_r1;
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  int aiStack_2c [2];
  
  iVar1 = param_1[4];
  piVar2 = param_2;
  if (param_3 == 0) {
    uVar4 = 0;
LAB_0c268502:
    if (iVar1 != -0x7d) {
LAB_0c2684c0:
      if (iVar1 + 0x55U < 0x30) {
        iVar5 = param_1[8];
        uVar3 = 0;
        iVar1 = *param_1;
        goto joined_r0x0c2684d4;
      }
      if (iVar1 == -0x7f) {
LAB_0c268644:
        iVar5 = FUN_0c21b398(*param_1,piVar2,param_1[8],param_1[9]);
        if (iVar5 != 0) {
          uVar3 = FUN_0c25fc14(param_1);
          if (uVar3 == 0) goto LAB_0c268580;
          iVar1 = *param_1;
          if (iVar5 < 0xd4) goto LAB_0c268528;
          goto LAB_0c2686e8;
        }
        goto LAB_0c268528;
      }
LAB_0c26853a:
      if (iVar1 == -0x80) goto LAB_0c268644;
LAB_0c268542:
      if (iVar1 == 0x5b) goto LAB_0c268708;
      if ((iVar1 == -0x57) && (param_5 != 0)) {
        iVar5 = param_1[8];
        if (iVar5 < 0xd4) {
          iVar1 = FUN_0c25fc14(param_1);
          if (iVar1 != 0) goto LAB_0c268528;
        }
        else {
          piVar2 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + iVar5 * 4);
          *piVar2 = *piVar2 + 1;
          iVar1 = FUN_0c25fc14(param_1);
          if (iVar1 != 0) goto LAB_0c2686e6;
        }
        uVar3 = 0x10;
        goto LAB_0c268580;
      }
      goto LAB_0c268758;
    }
    iVar5 = param_1[8];
LAB_0c26850c:
    iVar1 = *param_1;
    uVar3 = (uint)(param_1[10] == 0);
joined_r0x0c2684d4:
    if (iVar5 < 0xd4) {
LAB_0c26851e:
      iVar1 = FUN_0c25fc14(param_1);
      if (iVar1 == 0) {
LAB_0c2684f0:
        if (uVar3 == 0) goto LAB_0c268580;
        if (uVar4 == 0) goto LAB_0c268630;
        uVar3 = 0;
        goto LAB_0c268586;
      }
    }
    else {
      piVar2 = *(int **)(*(int *)(*(int *)(iVar1 + 0x10) + 0x38) + iVar5 * 4);
      *piVar2 = *piVar2 + 1;
      iVar1 = FUN_0c25fc14(param_1);
      if (iVar1 == 0) goto LAB_0c2684f0;
LAB_0c2686e6:
      iVar1 = *param_1;
LAB_0c2686e8:
      FUN_0c212368(*(undefined4 *)(iVar1 + 0x10),iVar5);
    }
  }
  else {
    if (iVar1 != -0x7d) {
      if (iVar1 != 0x2a) {
        uVar4 = 0;
        goto LAB_0c2684c0;
      }
      uVar6 = FUN_0c25fc14();
      if ((int)uVar6 == 0) {
        uVar4 = 4;
        iVar1 = param_1[4];
        piVar2 = (int *)((ulonglong)uVar6 >> 0x20);
        goto LAB_0c268502;
      }
      goto LAB_0c268528;
    }
    iVar5 = param_1[8];
    if ((iVar5 != 0x43) && (iVar5 != 0x44)) {
      if (iVar5 != 0x87) {
        uVar4 = 0;
        goto LAB_0c26850c;
      }
      if (param_1[9] != 0) goto LAB_0c26866e;
      aiStack_2c[0] = param_1[0xe];
      uVar6 = FUN_0c212414(aiStack_2c,1);
      piVar2 = (int *)((ulonglong)uVar6 >> 0x20);
      uVar4 = 0;
      if ((int)uVar6 == 10) {
LAB_0c268628:
        iVar1 = param_1[4];
        goto LAB_0c268502;
      }
      iVar5 = param_1[8];
      if (iVar5 < 0xd4) {
        uVar6 = FUN_0c25fc14(param_1);
        piVar2 = (int *)((ulonglong)uVar6 >> 0x20);
        if ((int)uVar6 != 0) goto LAB_0c268528;
        iVar1 = param_1[4];
        if (0x3a < iVar1) {
          if (iVar1 != 0x7d) {
            uVar4 = 5;
            goto LAB_0c268704;
          }
          goto LAB_0c268630;
        }
        if (iVar1 < 0x28) {
LAB_0c26878e:
          uVar4 = 5;
          goto LAB_0c268502;
        }
        if ((int)((0x40011U >> (iVar1 - 0x28U & 0xff)) << 0x1f) < 0) goto LAB_0c268630;
        if (iVar1 == 0x2a) goto LAB_0c26861a;
        uVar4 = 5;
        goto LAB_0c268542;
      }
      FUN_0c21111c(*(undefined4 *)(*param_1 + 0x10),iVar5);
      iVar1 = FUN_0c25fc14(param_1);
      if (iVar1 != 0) goto LAB_0c2686e6;
      iVar1 = param_1[4];
      if (iVar1 < 0x3b) {
        if ((iVar1 < 0x28) || (-1 < (int)((0x40011U >> (iVar1 - 0x28U & 0xff)) << 0x1f))) {
LAB_0c268608:
          FUN_0c212368(*(undefined4 *)(*param_1 + 0x10),iVar5);
          iVar1 = param_1[4];
          piVar2 = extraout_r1;
          if (iVar1 != 0x2a) goto LAB_0c26878e;
LAB_0c26861a:
          uVar6 = FUN_0c25fc14(param_1);
          piVar2 = (int *)((ulonglong)uVar6 >> 0x20);
          if ((int)uVar6 != 0) goto LAB_0c268528;
          uVar4 = 6;
          goto LAB_0c268628;
        }
      }
      else if (iVar1 != 0x7d) goto LAB_0c268608;
LAB_0c268630:
      if ((param_4 == 0) || (param_1[4] == 0x3a)) {
        *param_2 = iVar5;
        return 0;
      }
      if (param_1[4] == 0x28) {
        param_4 = param_3 ^ 1;
      }
      goto LAB_0c268592;
    }
    if (param_1[9] != 0) {
LAB_0c26866e:
      uVar4 = 0;
      uVar3 = (uint)(param_1[10] == 0);
      goto LAB_0c26851e;
    }
    uVar6 = FUN_0c25fc14(param_1);
    piVar2 = (int *)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 != 0) goto LAB_0c268528;
    iVar1 = param_1[4];
    if (iVar1 < 0x3b) {
      if (iVar1 < 0x28) {
        if (iVar5 == 0x44) {
          uVar4 = 3;
        }
        else {
          uVar4 = 2;
        }
        goto LAB_0c268502;
      }
      piVar2 = (int *)((0x40011U >> (iVar1 - 0x28U & 0xff)) << 0x1f);
      if ((int)piVar2 < 0) goto LAB_0c268630;
      if (iVar5 != 0x44) {
        uVar4 = 2;
        goto LAB_0c2684c0;
      }
      uVar4 = 3;
      goto LAB_0c26853a;
    }
    if (iVar1 == 0x7d) goto LAB_0c268630;
    if (iVar5 == 0x44) {
      uVar4 = 3;
    }
    else {
      uVar4 = 2;
    }
LAB_0c268704:
    if (iVar1 != 0x5b) goto LAB_0c268758;
LAB_0c268708:
    iVar1 = FUN_0c25fc14(param_1);
    if ((iVar1 != 0) || (iVar1 = FUN_0c268408(param_1,1), iVar1 != 0)) goto LAB_0c268528;
    if (param_1[4] == 0x5d) {
      iVar1 = FUN_0c25fc14(param_1);
    }
    else {
      iVar1 = FUN_0c25ede8(param_1,0x2cbe32c4,0x5d);
    }
    if (iVar1 != 0) goto LAB_0c268528;
    uVar3 = 0;
    iVar5 = 0;
LAB_0c268580:
    param_4 = uVar3;
    if (uVar4 < 2) goto LAB_0c268592;
LAB_0c268586:
    if (param_1[4] == 0x28) {
      param_4 = uVar3 | uVar4;
      goto LAB_0c268592;
    }
    if (0xd3 < iVar5) {
      FUN_0c212368(*(undefined4 *)(*param_1 + 0x10),iVar5);
    }
LAB_0c268758:
    FUN_0c25ede8(param_1,0x2cbe3d74);
  }
LAB_0c268528:
  iVar5 = 0;
  param_4 = 0xffffffff;
LAB_0c268592:
  *param_2 = iVar5;
  return param_4;
}


