// FUN_0c3d03e8 @ 0xc3d03e8  (thumb)

void FUN_0c3d03e8(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  byte bVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  char *pcVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  int *in_stack_00000000;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  
  if (in_stack_00000000 == (int *)0x0) {
    FUN_0ca4ef74(3,0x2cc15104);
    return;
  }
  uVar15 = FUN_0c3a09f4();
  uVar14 = (undefined4)((ulonglong)uVar15 >> 0x20);
  iVar10 = (int)uVar15;
  if (iVar10 == 0) {
    FUN_0c3cee8c(3,0x2cc0a8e4,0x2cc150ec,0x1ca,0x2cc15188,0x2cc1512c,0x2cd054b0,0x2cc14478);
    uVar14 = extraout_r1;
  }
  pcVar12 = (char *)in_stack_00000000[2];
  uStack_48 = 0;
  if (pcVar12 == (char *)0x0) {
LAB_0c3d041e:
    uVar15 = CONCAT44(uVar14,pcVar12);
    uVar14 = 0x2cc140ac;
LAB_0c3d0422:
    uVar3 = (undefined4)((ulonglong)uVar15 >> 0x20);
    uVar13 = (undefined4)uVar15;
    iStack_44 = 0;
    if (((char *)in_stack_00000000[3] == (char *)0x0) || (*(char *)in_stack_00000000[3] == '\0')) {
      iVar10 = 0xca;
      iVar2 = 0x2cc150cc;
      goto LAB_0c3d0438;
    }
    puVar7 = (undefined4 *)*in_stack_00000000;
    if (puVar7 == (undefined4 *)0x0) {
LAB_0c3d050a:
      pcVar12 = (char *)in_stack_00000000[1];
      if ((pcVar12 == (char *)0x0) || (*pcVar12 == '\0')) {
        iVar10 = 0xca;
        iVar2 = 0x2cc14e54;
        goto LAB_0c3d0438;
      }
      puVar7 = (undefined4 *)*in_stack_00000000;
      if (puVar7 != (undefined4 *)0x0) goto LAB_0c3d04cc;
LAB_0c3d051c:
      if (*pcVar12 == '\0') {
LAB_0c3d0500:
        iVar10 = 0xca;
        iVar2 = 0x2cc15074;
      }
      else {
        iVar2 = FUN_0c3c135c(uVar14,in_stack_00000000[3],pcVar12,uRam201034b4);
        if (iVar2 != 0) {
          iVar4 = iVar2;
          FUN_0c3cf030(1,0x2cc151c8,0x2cc150ec,0x20c,0x2cc14c78,iVar2,0);
          if (in_stack_00000000[4] != 0) {
            FUN_0c3a0218(&iStack_40,iVar10);
            FUN_0c3a0150(&uStack_50,iVar10,iVar2);
            FUN_0c3a0240(iVar10,extraout_r1_00,iStack_40,iStack_3c,0x2cbef4a4,iVar4,uStack_50,
                         uStack_4c);
            uVar15 = FUN_0c3a0bd0(param_1,in_stack_00000000[4],&iStack_40);
            uVar14 = (undefined4)((ulonglong)uVar15 >> 0x20);
            if ((int)uVar15 == 0) {
              FUN_0c3cee8c(3,0x2cc11118,0x2cc150ec,0x222);
              uVar14 = extraout_r1_01;
            }
            FUN_0c3a0250(iVar10,uVar14,iStack_40,iStack_3c);
          }
          if ((in_stack_00000000[6] != 0) && (iVar10 = FUN_0c3a0bd0(param_1), iVar10 == 0)) {
            FUN_0c3cee8c(3,0x2cc123a8,0x2cc150ec,0x227);
          }
          FUN_0c3a0c34(param_1,in_stack_00000000[4]);
          FUN_0c3a0c34(param_1,in_stack_00000000[5]);
          FUN_0c3a0c34(param_1,in_stack_00000000[6]);
          FUN_0c3c1d14(uVar13,uStack_48);
          FUN_0ca57f88(iVar2);
          return;
        }
        iVar10 = 200;
        iVar2 = iRam201034ac;
        if (iRam201034ac == 0) {
          iVar2 = 0x2cc150a4;
        }
      }
      goto LAB_0c3d0438;
    }
    uVar15 = FUN_0c3a0100(iVar10,uVar3,*puVar7,puVar7[1]);
    uVar3 = (undefined4)((ulonglong)uVar15 >> 0x20);
    if ((int)uVar15 < 0) goto LAB_0c3d050a;
    puVar7 = (undefined4 *)*in_stack_00000000;
    if (puVar7 == (undefined4 *)0x0) {
LAB_0c3d0680:
      pcVar12 = (char *)in_stack_00000000[1];
      if (pcVar12 != (char *)0x0) goto LAB_0c3d051c;
      goto LAB_0c3d0500;
    }
LAB_0c3d04cc:
    uVar15 = FUN_0c3a0100(iVar10,uVar3,*puVar7,puVar7[1]);
    uVar3 = (undefined4)((ulonglong)uVar15 >> 0x20);
    if ((int)uVar15 < 0) {
      puVar7 = (undefined4 *)*in_stack_00000000;
      if (puVar7 != (undefined4 *)0x0) goto LAB_0c3d04f0;
      goto LAB_0c3d0680;
    }
    pcVar12 = (char *)in_stack_00000000[1];
    if ((pcVar12 != (char *)0x0) && (*pcVar12 != '\0')) {
      puVar7 = (undefined4 *)*in_stack_00000000;
      if (puVar7 == (undefined4 *)0x0) goto LAB_0c3d051c;
LAB_0c3d04f0:
      iVar2 = FUN_0c3a0100(iVar10,uVar3,*puVar7,puVar7[1]);
      if (iVar2 < 0) goto LAB_0c3d0680;
      goto LAB_0c3d0500;
    }
    uVar9 = *(undefined4 *)*in_stack_00000000;
    uVar11 = ((undefined4 *)*in_stack_00000000)[1];
    uVar15 = FUN_0c3a0100(iVar10,uVar3,uVar9,uVar11);
    if (((int)uVar15 - 5U & 0xff) < 2) {
      iVar10 = FUN_0c3a01e0(iVar10,&iStack_44,uVar9,uVar11);
      if (iVar10 != 0) {
        bVar5 = 0;
        goto LAB_0c3d074c;
      }
LAB_0c3d06a8:
      iVar10 = 0xca;
      iVar2 = 0x2cc14e74;
      goto LAB_0c3d0438;
    }
    if ((int)uVar15 != 3) goto LAB_0c3d06a8;
    iVar10 = FUN_0c3a01d0(iVar10,(int)((ulonglong)uVar15 >> 0x20),uVar9,uVar11);
    iStack_44 = func_0x0c5975d8();
    bVar5 = 1;
LAB_0c3d074c:
    if (iStack_44 == 0) goto LAB_0c3d06a8;
    uStack_30 = 0x2cbef4a4;
    iStack_3c = in_stack_00000000[5];
    iStack_38 = in_stack_00000000[6];
    uStack_2c = (uint)bVar5;
    iStack_40 = in_stack_00000000[4];
    uStack_34 = param_1;
    FUN_0c3a1168(param_1);
    iVar2 = in_stack_00000000[3];
    FUN_0c3a1014(param_1);
    uVar3 = FUN_0c3a0e60();
    iVar10 = FUN_0c3c12ac(uVar14,iVar2,&iStack_40,uVar3,iVar10,&iStack_44);
    if (iVar10 == 0) {
      FUN_0c3cf030(1,0x2cc151c8,0x2cc150ec,0x20c,0x2cc14c78,0,1);
      goto LAB_0c3d0484;
    }
    FUN_0c3a1188(param_1);
    FUN_0c3cf030(1,0x2cc151c8,0x2cc150ec,0x20c,0x2cc14c78,0,0);
    iVar10 = 200;
    iVar2 = 0x2cc15064;
  }
  else {
    if (*pcVar12 == '\0') {
      pcVar12 = (char *)0x0;
      goto LAB_0c3d041e;
    }
    iVar2 = FUN_0c3c1c34(0x200d5adc,4,pcVar12);
    if (iVar2 != 0) {
      uVar15 = FUN_0c3c1c68(in_stack_00000000[2],0x2cc47d74,&uStack_48);
      uVar14 = *(undefined4 *)((int)uVar15 + 4);
      goto LAB_0c3d0422;
    }
    iVar10 = 0xca;
    iVar2 = 0x2cc150b8;
    uVar13 = 0;
    iStack_44 = 0;
LAB_0c3d0438:
    FUN_0c3cf030(1,0x2cc151c8,0x2cc150ec,0x20c,0x2cc14c78,0,0);
  }
  piVar1 = (int *)FUN_0ca57fd4(0x14);
  if (piVar1 == (int *)0x0) {
    FUN_0c3cee8c(3,0x2cc1520c,0x2cc151fc,0x1b4);
  }
  else {
    iVar6 = in_stack_00000000[5];
    iVar4 = in_stack_00000000[6];
    iVar8 = in_stack_00000000[4];
    piVar1[3] = iVar2;
    piVar1[1] = iVar6;
    piVar1[2] = iVar4;
    piVar1[4] = iVar10;
    *piVar1 = iVar8;
    iVar10 = FUN_0c3a0e00(param_1,0xc3ceeb1,piVar1,0);
    if (iVar10 == 0) {
      FUN_0c3cee8c(3,0x2cc15240,0x2cc151fc,0x1bd);
      FUN_0ca57f88(piVar1);
    }
  }
LAB_0c3d0484:
  FUN_0c3c1d14(uVar13,uStack_48);
  return;
}


