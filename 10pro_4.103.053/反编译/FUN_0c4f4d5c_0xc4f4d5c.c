// FUN_0c4f4d5c @ 0xc4f4d5c  (thumb)

undefined8 FUN_0c4f4d5c(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r11;
  undefined8 uVar8;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  int *piStack_3c;
  undefined4 uStack_34;
  int *piStack_30;
  int *piStack_2c;
  
  if (in_stack_00000000 != 3) {
    return 0x300000000;
  }
  piVar2 = (int *)FUN_0c4f0eec();
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(4,0,0x2cc206f8,0x2cc253f4,0x214);
    return 0x300000000;
  }
  iVar3 = (**(code **)(*piVar2 + 0x34))();
  if (iVar3 != 0) {
    uStack_34 = 0;
    iVar4 = FUN_0c4c1938(param_1,&uStack_34,*in_stack_00000004,in_stack_00000004[1]);
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc25058,0x2cc253f4,0x217);
      return 0x300000000;
    }
    uVar8 = FUN_0c4ca2a8(iVar3,uStack_34);
    iVar3 = (int)uVar8;
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc25298,0x2cc253f4,0x21d,uStack_34);
      return 0x300000000;
    }
    unaff_r11 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar8 >> 0x20),in_stack_00000004[2],
                             in_stack_00000004[3]);
    iVar4 = *(int *)(iVar3 + 0x70);
    piVar2 = *(int **)(iVar3 + 0x74);
    unaff_r8 = in_stack_00000004[4];
    unaff_r9 = in_stack_00000004[5];
    if (piVar2 == (int *)0x0) {
      if (iVar4 == 0) {
        piVar6 = (int *)FUN_0c9c1e5c(0x20);
        if (piVar6 == (int *)0x0) {
          uVar5 = FUN_0c4f59f8(unaff_r11);
          FUN_0c4fc330(0xc,uVar5,unaff_r8,unaff_r9);
          piStack_30 = (int *)0xc;
          piStack_2c = (int *)0x0;
          goto LAB_0c4f4eca;
        }
        goto LAB_0c4f4e5c;
      }
    }
    else {
      piVar7 = piVar2 + 1;
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
      if (iVar4 == 0) goto LAB_0c4f4f58;
    }
    uVar5 = FUN_0c4f59f8(unaff_r11);
    FUN_0c4fc330(iVar4,uVar5,unaff_r8,unaff_r9);
    FUN_0c4cec08(iVar3);
    goto LAB_0c4f4e04;
  }
  param_1 = 0x214;
  piVar2 = (int *)0x2cc2540c;
  piVar7 = (int *)0x2cc253f4;
  FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc253f4,0x214,0x2cc25468,0x2cc2540c,0x2cd054b0,0x2cc24eb8);
  FUN_0ca3dfe4(0x2cc24f70,0x214,0);
  iVar3 = 0;
LAB_0c4f4f58:
  piVar6 = (int *)FUN_0c9c1e5c(0x20);
  if (piVar6 == (int *)0x0) {
    iVar4 = *piVar7;
    *piVar7 = iVar4 + -1;
    if (iVar4 == 0) {
      piStack_3c = (int *)0xc;
LAB_0c4f4e9e:
      (**(code **)(*piVar2 + 8))(piVar2);
      FUN_0c9c1c5c(piVar2);
      uVar5 = FUN_0c4f59f8(unaff_r11);
      FUN_0c4fc330(piStack_3c,uVar5,unaff_r8,unaff_r9);
      piStack_30 = piStack_3c;
      piVar2 = piVar6;
      piStack_2c = piVar6;
      if (piVar6 != (int *)0x0) goto LAB_0c4f4fac;
    }
    else {
      uVar5 = FUN_0c4f59f8(unaff_r11);
      FUN_0c4fc330(0xc,uVar5,unaff_r8,unaff_r9);
      piStack_30 = (int *)0xc;
      piStack_2c = piVar6;
    }
LAB_0c4f4eca:
    piVar2 = (int *)0x0;
  }
  else {
LAB_0c4f4e5c:
    piVar6[1] = 0;
    piVar6[2] = 0;
    *piVar6 = 0x2cdb9674;
    piVar6[6] = 0;
    piVar6[7] = 0;
    piVar6[3] = 0x2cdb99b8;
    piVar6[5] = (int)(piVar6 + 6);
    piStack_3c = piVar6 + 3;
    piVar6[4] = param_1;
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0))
    goto LAB_0c4f4e9e;
    uVar5 = FUN_0c4f59f8(unaff_r11);
    FUN_0c4fc330(piStack_3c,uVar5,unaff_r8,unaff_r9);
    piVar2 = piVar6;
LAB_0c4f4fac:
    piVar7 = piVar2 + 1;
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    piStack_30 = piStack_3c;
    piStack_2c = piVar2;
  }
  FUN_0c4ceb78(iVar3,&piStack_30);
  piVar7 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)(*piStack_2c + 8))(piStack_2c);
    FUN_0c9c1c5c(piVar7);
  }
LAB_0c4f4e04:
  FUN_0c4c19e0(param_1,unaff_r11);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c9c1c5c(piVar2);
  }
  return 0x300000000;
}


