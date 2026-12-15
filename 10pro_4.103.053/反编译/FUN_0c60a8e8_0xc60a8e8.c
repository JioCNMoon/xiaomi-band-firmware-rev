// FUN_0c60a8e8 @ 0xc60a8e8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

int FUN_0c60a8e8(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int aiStack_50 [3];
  undefined1 auStack_44 [4];
  int iStack_40;
  int iStack_3c;
  int iStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar2 = FUN_0c8a68b8();
  if (iVar2 != 0) {
    return iVar2;
  }
  if (*param_1 == 1) {
    iVar2 = FUN_0c9013f8();
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  else {
    iVar2 = FUN_0c60ad50(param_1 + 2);
    if (iVar2 == 0) {
      return 0;
    }
  }
  uStack_14 = unaff_r4;
  piVar1 = (int *)FUN_0c60e8b8();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(6,0,0x2cc482a8,0x2cc49d08,0x2cdc5ebc);
    goto LAB_0c60a470;
  }
  iVar2 = piVar1[3];
  if (*piVar1 == 1) {
    aiStack_50[1] = 0;
    aiStack_50[0] = iVar2;
    if ((iVar2 != 0) &&
       (iVar4 = FUN_0ca52f8c(aiStack_50,auStack_44), iVar2 = iStack_3c, iVar8 = iStack_40,
       iVar4 != 0)) goto LAB_0c60a452;
  }
  else {
    iVar8 = piVar1[2];
LAB_0c60a452:
    iVar4 = param_1[3];
    if (*param_1 == 1) {
      aiStack_50[1] = 0;
      aiStack_50[0] = iVar4;
      if ((iVar4 == 0) || (iVar4 = FUN_0ca52f8c(aiStack_50,auStack_44), iVar4 == 0))
      goto LAB_0c60a460;
    }
    else {
      iStack_40 = param_1[2];
      iStack_3c = iVar4;
    }
    if ((iStack_3c == iVar2) && (iStack_40 == iVar8)) {
      iVar2 = FUN_0ca4ef40(6,0,0x2cc48240,0x2cc49d08,0x2cdc5ebc);
      if ((*param_1 != 0) || (param_1[5] != 0)) {
        return iVar2;
      }
      piVar1 = param_1 + 2;
      uStack_20 = uStack_14;
      if (piVar1 == (int *)0x0) {
        iStack_28 = 0x2cdc5f50;
        iVar2 = FUN_0ca4ef40(3,0,0x2cc48f70,0x2cc49d08);
        return iVar2;
      }
      iVar2 = param_1[10];
      piVar7 = (int *)(*piRam20105510 + -0x2c);
      piVar6 = piRam20105510 + -0xb;
      uStack_1c = unaff_r5;
      if (piRam20105510 != (int *)0x20105510) {
        do {
          piVar5 = piVar7;
          if (iVar2 == piVar6[10]) {
            piVar6[4] = 0;
            *(undefined2 *)(piVar6 + 2) = 0;
            func_0x0c596e18(0x2010551c,0,0x20);
            iStack_28 = iVar2;
            FUN_0ca46938(0x2010551c,0x20,0x2cc2fad0,0x2cc486c8);
            FUN_0c60a3bc(0x2010551c,piVar6,0x38);
            FUN_0c60ae0c();
            iVar2 = *piVar1 + param_1[3] * 0x3c;
            piVar1 = (int *)(*piRam20105510 + -0x2c);
            piVar7 = piRam20105510 + -0xb;
            if (piRam20105510 != (int *)0x20105510) goto LAB_0c60e35a;
            goto LAB_0c60e382;
          }
          piVar7 = (int *)(piVar5[0xb] + -0x2c);
          piVar6 = piVar5;
        } while (piVar5 != (int *)0x201054e4);
        piVar6 = (int *)0x0;
        iVar2 = *piVar1 + param_1[3] * 0x3c;
        piVar1 = (int *)(*piRam20105510 + -0x2c);
        piVar7 = piRam20105510 + -0xb;
LAB_0c60e35a:
        do {
          piVar5 = piVar1;
          if (((piVar7 != piVar6) && (piVar7[3] == 0)) && (*piVar7 + piVar7[1] * 0x3c == iVar2)) {
            iVar8 = piVar7[10];
            piVar7[4] = 0;
            *(undefined2 *)(piVar7 + 2) = 0;
            func_0x0c596e18(0x2010551c,0,0x20);
            iStack_28 = iVar8;
            FUN_0ca46938(0x2010551c,0x20,0x2cc2fad0,0x2cc486c8);
            FUN_0c60a3bc(0x2010551c,piVar7,0x38);
            FUN_0c60ae0c();
          }
          piVar1 = (int *)(piVar5[0xb] + -0x2c);
          piVar7 = piVar5;
        } while (piVar5 != (int *)0x201054e4);
      }
LAB_0c60e382:
      uStack_14 = uStack_1c;
      uStack_18 = uStack_20;
      puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
      if (puVar3 == (undefined4 *)0x0) {
        iVar2 = -1;
      }
      else {
        *puVar3 = 0x280001;
        puVar3[1] = 0;
        puVar3[2] = 0;
        iVar2 = FUN_0c8f71f0();
        FUN_0ca57f88(puVar3);
      }
      return iVar2;
    }
  }
LAB_0c60a460:
  FUN_0ca4ef40(6,0,0x2cc48274,0x2cc49d08,0x2cdc5ebc);
LAB_0c60a470:
  FUN_0c8f7474(0x58,0,1);
  func_0x0c596958(0x20105470,param_1,0x30);
  if ((puRam20105594 != (undefined4 *)0x0) && ((code *)*puRam20105594 != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c60e860. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (*(code *)*puRam20105594)(0x20105470);
    return iVar2;
  }
  return 0x20105470;
}


