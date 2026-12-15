// FUN_0c3cee0c @ 0xc3cee0c  (thumb)

void FUN_0c3cee0c(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  byte bVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  char *pcVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined4 *in_stack_00000000;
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
  
  piVar4 = *(int **)*in_stack_00000000;
  if (piVar4 == (int *)0x0) {
    FUN_0ca4ef74(3,0x2cc15104);
    return;
  }
  uVar16 = FUN_0c3a09f4();
  uVar15 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar11 = (int)uVar16;
  if (iVar11 == 0) {
    FUN_0c3cee8c(3,0x2cc0a8e4,0x2cc150ec,0x1ca,0x2cc15188,0x2cc1512c,0x2cd054b0,0x2cc14478);
    uVar15 = extraout_r1;
  }
  pcVar13 = (char *)piVar4[2];
  uStack_48 = 0;
  if (pcVar13 == (char *)0x0) {
LAB_0c3d041e:
    uVar16 = CONCAT44(uVar15,pcVar13);
    uVar15 = 0x2cc140ac;
LAB_0c3d0422:
    uVar3 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar14 = (undefined4)uVar16;
    iStack_44 = 0;
    if (((char *)piVar4[3] == (char *)0x0) || (*(char *)piVar4[3] == '\0')) {
      iVar11 = 0xca;
      iVar2 = 0x2cc150cc;
      goto LAB_0c3d0438;
    }
    puVar8 = (undefined4 *)*piVar4;
    if (puVar8 == (undefined4 *)0x0) {
LAB_0c3d050a:
      pcVar13 = (char *)piVar4[1];
      if ((pcVar13 == (char *)0x0) || (*pcVar13 == '\0')) {
        iVar11 = 0xca;
        iVar2 = 0x2cc14e54;
        goto LAB_0c3d0438;
      }
      puVar8 = (undefined4 *)*piVar4;
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c3d04cc;
LAB_0c3d051c:
      if (*pcVar13 == '\0') {
LAB_0c3d0500:
        iVar11 = 0xca;
        iVar2 = 0x2cc15074;
      }
      else {
        iVar2 = FUN_0c3c135c(uVar15,piVar4[3],pcVar13,uRam201034b4);
        if (iVar2 != 0) {
          iVar5 = iVar2;
          FUN_0c3cf030(1,0x2cc151c8,0x2cc150ec,0x20c,0x2cc14c78,iVar2,0);
          if (piVar4[4] != 0) {
            FUN_0c3a0218(&iStack_40,iVar11);
            FUN_0c3a0150(&uStack_50,iVar11,iVar2);
            FUN_0c3a0240(iVar11,extraout_r1_00,iStack_40,iStack_3c,0x2cbef4a4,iVar5,uStack_50,
                         uStack_4c);
            uVar16 = FUN_0c3a0bd0(param_1,piVar4[4],&iStack_40);
            uVar15 = (undefined4)((ulonglong)uVar16 >> 0x20);
            if ((int)uVar16 == 0) {
              FUN_0c3cee8c(3,0x2cc11118,0x2cc150ec,0x222);
              uVar15 = extraout_r1_01;
            }
            FUN_0c3a0250(iVar11,uVar15,iStack_40,iStack_3c);
          }
          if ((piVar4[6] != 0) && (iVar11 = FUN_0c3a0bd0(param_1), iVar11 == 0)) {
            FUN_0c3cee8c(3,0x2cc123a8,0x2cc150ec,0x227);
          }
          FUN_0c3a0c34(param_1,piVar4[4]);
          FUN_0c3a0c34(param_1,piVar4[5]);
          FUN_0c3a0c34(param_1,piVar4[6]);
          FUN_0c3c1d14(uVar14,uStack_48);
          FUN_0ca57f88(iVar2);
          return;
        }
        iVar11 = 200;
        iVar2 = iRam201034ac;
        if (iRam201034ac == 0) {
          iVar2 = 0x2cc150a4;
        }
      }
      goto LAB_0c3d0438;
    }
    uVar16 = FUN_0c3a0100(iVar11,uVar3,*puVar8,puVar8[1]);
    uVar3 = (undefined4)((ulonglong)uVar16 >> 0x20);
    if ((int)uVar16 < 0) goto LAB_0c3d050a;
    puVar8 = (undefined4 *)*piVar4;
    if (puVar8 == (undefined4 *)0x0) {
LAB_0c3d0680:
      pcVar13 = (char *)piVar4[1];
      if (pcVar13 != (char *)0x0) goto LAB_0c3d051c;
      goto LAB_0c3d0500;
    }
LAB_0c3d04cc:
    uVar16 = FUN_0c3a0100(iVar11,uVar3,*puVar8,puVar8[1]);
    uVar3 = (undefined4)((ulonglong)uVar16 >> 0x20);
    if ((int)uVar16 < 0) {
      puVar8 = (undefined4 *)*piVar4;
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c3d04f0;
      goto LAB_0c3d0680;
    }
    pcVar13 = (char *)piVar4[1];
    if ((pcVar13 != (char *)0x0) && (*pcVar13 != '\0')) {
      puVar8 = (undefined4 *)*piVar4;
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c3d051c;
LAB_0c3d04f0:
      iVar2 = FUN_0c3a0100(iVar11,uVar3,*puVar8,puVar8[1]);
      if (iVar2 < 0) goto LAB_0c3d0680;
      goto LAB_0c3d0500;
    }
    uVar10 = *(undefined4 *)*piVar4;
    uVar12 = ((undefined4 *)*piVar4)[1];
    uVar16 = FUN_0c3a0100(iVar11,uVar3,uVar10,uVar12);
    if (((int)uVar16 - 5U & 0xff) < 2) {
      iVar11 = FUN_0c3a01e0(iVar11,&iStack_44,uVar10,uVar12);
      if (iVar11 != 0) {
        bVar6 = 0;
        goto LAB_0c3d074c;
      }
LAB_0c3d06a8:
      iVar11 = 0xca;
      iVar2 = 0x2cc14e74;
      goto LAB_0c3d0438;
    }
    if ((int)uVar16 != 3) goto LAB_0c3d06a8;
    iVar11 = FUN_0c3a01d0(iVar11,(int)((ulonglong)uVar16 >> 0x20),uVar10,uVar12);
    iStack_44 = func_0x0c5975d8();
    bVar6 = 1;
LAB_0c3d074c:
    if (iStack_44 == 0) goto LAB_0c3d06a8;
    uStack_30 = 0x2cbef4a4;
    iStack_3c = piVar4[5];
    iStack_38 = piVar4[6];
    uStack_2c = (uint)bVar6;
    iStack_40 = piVar4[4];
    uStack_34 = param_1;
    FUN_0c3a1168(param_1);
    iVar2 = piVar4[3];
    FUN_0c3a1014(param_1);
    uVar3 = FUN_0c3a0e60();
    iVar11 = FUN_0c3c12ac(uVar15,iVar2,&iStack_40,uVar3,iVar11,&iStack_44);
    if (iVar11 == 0) {
      FUN_0c3cf030(1,0x2cc151c8,0x2cc150ec,0x20c,0x2cc14c78,0,1);
      goto LAB_0c3d0484;
    }
    FUN_0c3a1188(param_1);
    FUN_0c3cf030(1,0x2cc151c8,0x2cc150ec,0x20c,0x2cc14c78,0,0);
    iVar11 = 200;
    iVar2 = 0x2cc15064;
  }
  else {
    if (*pcVar13 == '\0') {
      pcVar13 = (char *)0x0;
      goto LAB_0c3d041e;
    }
    iVar2 = FUN_0c3c1c34(0x200d5adc,4,pcVar13);
    if (iVar2 != 0) {
      uVar16 = FUN_0c3c1c68(piVar4[2],0x2cc47d74,&uStack_48);
      uVar15 = *(undefined4 *)((int)uVar16 + 4);
      goto LAB_0c3d0422;
    }
    iVar11 = 0xca;
    iVar2 = 0x2cc150b8;
    uVar14 = 0;
    iStack_44 = 0;
LAB_0c3d0438:
    FUN_0c3cf030(1,0x2cc151c8,0x2cc150ec,0x20c,0x2cc14c78,0,0);
  }
  piVar1 = (int *)FUN_0ca57fd4(0x14);
  if (piVar1 == (int *)0x0) {
    FUN_0c3cee8c(3,0x2cc1520c,0x2cc151fc,0x1b4);
  }
  else {
    iVar7 = piVar4[5];
    iVar5 = piVar4[6];
    iVar9 = piVar4[4];
    piVar1[3] = iVar2;
    piVar1[1] = iVar7;
    piVar1[2] = iVar5;
    piVar1[4] = iVar11;
    *piVar1 = iVar9;
    iVar11 = FUN_0c3a0e00(param_1,&UNK_0c3ceeb1,piVar1,0);
    if (iVar11 == 0) {
      FUN_0c3cee8c(3,0x2cc15240,0x2cc151fc,0x1bd);
      FUN_0ca57f88(piVar1);
    }
  }
LAB_0c3d0484:
  FUN_0c3c1d14(uVar14,uStack_48);
  return;
}


