// FUN_0c3d281c @ 0xc3d281c  (thumb)

void FUN_0c3d281c(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined4 *in_stack_00000000;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar7 = *(undefined4 **)*in_stack_00000000;
  iVar2 = FUN_0c3a09f4();
  if (iVar2 == 0) {
    FUN_0c3d2848(3,0x2cc0a8e4,0x2cc16e34,0x57,0x2cc16ea4,0x2cc16e4c,0x2cd054b0,0x2cc14478);
  }
  pcVar3 = (char *)*puVar7;
  uStack_40 = 0;
  uStack_3c = 0;
  iStack_38 = 0;
  uStack_34 = 0;
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
LAB_0c3d29aa:
    pcVar3 = (char *)0x0;
    iVar9 = 0;
    FUN_0c3d2848(3,0x2cc16ee4,0x2cc16e34,0x6a);
    uVar8 = 0x2cc16e24;
    iVar6 = 0xca;
    goto LAB_0c3d29c2;
  }
  iVar9 = func_0x0c597140(pcVar3,0x2cd0abd0);
  if (iVar9 == 0) {
    pcVar3 = (char *)puVar7[1];
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
      iVar9 = 1;
      goto LAB_0c3d2aac;
    }
    uStack_3c = func_0x0c5975d8(pcVar3);
    iVar6 = 1;
LAB_0c3d2a18:
    iVar9 = iVar6;
    pcVar4 = (char *)puVar7[2];
    if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
      FUN_0c3d2848(3,0x2cc16f08,0x2cc16e34,0x8b);
      uVar8 = 0x2cc16de0;
      iVar6 = 0;
      goto LAB_0c3d29c2;
    }
    iVar10 = iVar9;
    iVar6 = FUN_0c3c0d20(pcVar4,pcVar3,uStack_3c,&iStack_38,&uStack_34,iVar9);
    uVar1 = uStack_34;
    if (iVar6 != 0) {
      FUN_0c3d2848(3,0x2cc146e4,0x2cc16e34,0x92);
      uVar8 = 0x2cc14380;
      iVar6 = 200;
      goto LAB_0c3d29c2;
    }
    if (iVar9 == 1) {
      iVar9 = (uStack_34 / 3) * 4;
      if (uStack_34 == (uStack_34 / 3) * 3) {
        iVar9 = iVar9 + 1;
      }
      else {
        iVar9 = iVar9 + 5;
      }
      iStack_4c = FUN_0ca57fd4(iVar9);
      if (iStack_4c == 0) {
        FUN_0c3d2848(3,0x2cc14b18,0x2cc16e34,0x9c);
        iVar9 = 1;
        iVar6 = 200;
        uVar8 = 0x2cc1440c;
        goto LAB_0c3d29c2;
      }
      iVar9 = FUN_0c3c121c(iStack_38,uVar1,iStack_4c,iVar9,&uStack_40);
      if (iVar9 == 0) {
        iVar9 = 1;
        uVar8 = 0x2ccef414;
        iVar6 = 0;
      }
      else {
        FUN_0c3d2848(3,0x2cc14b40,0x2cc16e34,0xa3);
        iVar9 = 1;
        iVar6 = 200;
        uVar8 = 0x2cc143b4;
      }
    }
    else {
      uVar8 = 0x2ccef414;
      iStack_4c = iStack_38;
      iVar6 = iVar9;
      if (iStack_38 == 0) goto LAB_0c3d29c2;
    }
    if (puVar7[4] == 0) {
      iVar10 = puVar7[5];
      if (iVar10 == 0) {
        if (puVar7[6] != 0) goto LAB_0c3d2ba0;
        goto LAB_0c3d2af8;
      }
      goto LAB_0c3d2ac6;
    }
    FUN_0c3a0150(&uStack_48,iVar2,iStack_4c);
    FUN_0c3a0218(&uStack_30,iVar2);
    FUN_0c3a0240(iVar2,extraout_r1_00,uStack_30,uStack_2c,0x2cc12864,iVar10,uStack_48,uStack_44);
    uVar12 = FUN_0c3a0bd0(param_1,puVar7[4],&uStack_30);
    uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 == 0) {
      FUN_0c3d2848(3,0x2cc11118,0x2cc16e34,0xb1);
      uVar8 = extraout_r1_01;
    }
    FUN_0c3a0250(iVar2,uVar8,uStack_30,uStack_2c);
    if (puVar7[6] == 0) {
      FUN_0ca57f88(iStack_4c);
      goto LAB_0c3d29d4;
    }
LAB_0c3d2ba0:
    iVar2 = FUN_0c3a0bd0(param_1);
    if (iVar2 == 0) {
      FUN_0c3d2848(3,0x2cc123a8,0x2cc16e34,0xb8);
    }
  }
  else {
    pcVar3 = (char *)*puVar7;
    if (((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) ||
       (iVar9 = func_0x0c597140(pcVar3,0x2cd09cd8), iVar9 != 0)) goto LAB_0c3d29aa;
    iVar9 = 0;
    if (((char *)puVar7[1] != (char *)0x0) && (*(char *)puVar7[1] != '\0')) {
      func_0x0c5975d8();
      pcVar3 = (char *)FUN_0ca57fd4();
      if (pcVar3 == (char *)0x0) {
        FUN_0c3d2848(3,0x2cc1466c,0x2cc16e34,0x76);
        uVar8 = 0x2cc16e10;
        iVar6 = 0;
      }
      else {
        uVar11 = puVar7[1];
        uVar8 = func_0x0c5975d8(uVar11);
        uVar5 = func_0x0c5975d8(puVar7[1]);
        iVar6 = FUN_0c3c1264(uVar11,uVar8,pcVar3,uVar5,&uStack_3c);
        if (iVar6 == 0) goto LAB_0c3d2a18;
        FUN_0c3d2848(3,0x2cc14230,0x2cc16e34,0x7b);
        iVar6 = 0;
        uVar8 = 0x2cc16df4;
      }
      goto LAB_0c3d29c2;
    }
LAB_0c3d2aac:
    pcVar3 = (char *)0x0;
    FUN_0c3d2848(3,0x2cc16f08,0x2cc16e34,0x83);
    iVar6 = 0;
    uVar8 = 0x2cc16de0;
LAB_0c3d29c2:
    iVar10 = puVar7[5];
    if (iVar10 == 0) {
      if ((puVar7[6] != 0) && (iVar2 = FUN_0c3a0bd0(param_1), iVar2 == 0)) {
        FUN_0c3d2848(3,0x2cc123a8,0x2cc16e34,0xb8);
      }
      goto LAB_0c3d29d4;
    }
    iStack_4c = 0;
LAB_0c3d2ac6:
    FUN_0c3a0150(&uStack_30,iVar2,uVar8);
    uVar12 = FUN_0c3a0bd0(param_1,iVar10,&uStack_30,iVar6);
    uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 == 0) {
      FUN_0c3d2848(3,0x2cc112d8,0x2cc16f2c,0x4e);
      uVar8 = extraout_r1;
    }
    FUN_0c3a0250(iVar2,uVar8,uStack_30,uStack_2c);
    if ((puVar7[6] != 0) && (iVar2 = FUN_0c3a0bd0(param_1), iVar2 == 0)) {
      FUN_0c3d2848(3,0x2cc123a8,0x2cc16e34,0xb8);
    }
    if (iStack_4c == 0) goto LAB_0c3d29d4;
  }
LAB_0c3d2af8:
  FUN_0ca57f88(iStack_4c);
LAB_0c3d29d4:
  if (((puVar7[1] != 0) && (iVar9 == 0)) && (pcVar3 != (char *)0x0)) {
    FUN_0ca57f88(pcVar3);
  }
  return;
}


