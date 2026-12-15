// FUN_0c1e4878 @ 0xc1e4878  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0ca4591a) */
/* WARNING: Removing unreachable block (ram,0x0cab3c9c) */
/* WARNING: Removing unreachable block (ram,0x0cab3cca) */
/* WARNING: Removing unreachable block (ram,0x0cab3ce0) */
/* WARNING: Removing unreachable block (ram,0x0cab3cd0) */
/* WARNING: Removing unreachable block (ram,0x0cab3cd2) */
/* WARNING: Removing unreachable block (ram,0x0cab3ce8) */
/* WARNING: Removing unreachable block (ram,0x0cab3cec) */
/* WARNING: Removing unreachable block (ram,0x0cab3cf0) */
/* WARNING: Removing unreachable block (ram,0x0cab3cfa) */
/* WARNING: Removing unreachable block (ram,0x0cab3cfe) */
/* WARNING: Removing unreachable block (ram,0x0cab3d02) */
/* WARNING: Removing unreachable block (ram,0x0cab3cd8) */
/* WARNING: Removing unreachable block (ram,0x0cab3ca4) */
/* WARNING: Removing unreachable block (ram,0x0cab3ca6) */
/* WARNING: Removing unreachable block (ram,0x0cab3cc0) */
/* WARNING: Removing unreachable block (ram,0x0cab3cc6) */
/* WARNING: Removing unreachable block (ram,0x0cab3ca8) */
/* WARNING: Removing unreachable block (ram,0x0cab3cae) */
/* WARNING: Removing unreachable block (ram,0x0cab3cb6) */
/* WARNING: Removing unreachable block (ram,0x0c1e26c0) */
/* WARNING: Removing unreachable block (ram,0x0c1e26bc) */
/* WARNING: Removing unreachable block (ram,0x0c1e898a) */
/* WARNING: Removing unreachable block (ram,0x0c1e247c) */
/* WARNING: Removing unreachable block (ram,0x0c1e24a0) */
/* WARNING: Removing unreachable block (ram,0x0c1e24ac) */
/* WARNING: Removing unreachable block (ram,0x0c1e248c) */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c1e4878(uint *param_1,undefined4 param_2,int param_3)

{
  uint3 uVar1;
  short sVar2;
  uint uVar3;
  char cVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint *puVar12;
  int *piVar13;
  uint *puVar14;
  undefined4 *puVar15;
  code *extraout_r1;
  undefined4 uVar16;
  undefined1 uVar17;
  byte bVar18;
  int *piVar19;
  undefined4 *puVar20;
  int iVar21;
  char *pcVar22;
  uint *puVar23;
  uint unaff_r4;
  uint unaff_r5;
  uint uVar24;
  undefined4 unaff_r6;
  uint unaff_r7;
  uint *puVar25;
  int unaff_r8;
  uint uVar26;
  undefined4 *unaff_r9;
  uint *puVar27;
  int *piVar28;
  int unaff_r10;
  char *unaff_r11;
  undefined1 *puVar29;
  undefined1 *puVar30;
  uint uVar31;
  char cVar32;
  bool bVar33;
  undefined8 uVar34;
  uint *in_stack_000002ac;
  undefined1 auStack_2e4 [12];
  byte bStack_2d8;
  undefined4 uStack_2a8;
  undefined2 uStack_2a4;
  undefined1 uStack_2a2;
  byte *pbStack_b0;
  int iStack_ac;
  int iStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  uint3 uStack_78;
  undefined1 uStack_75;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined2 uStack_68;
  undefined1 uStack_66;
  undefined1 auStack_65 [13];
  undefined8 uStack_58;
  int iStack_50;
  byte abStack_48 [4];
  int iStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint *puStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  uint uStack_18;
  byte bVar35;
  
  switch(*(undefined1 *)(param_3 + 5)) {
  case 0:
    bVar18 = *(byte *)(param_3 + 0x8b);
    uVar11 = (uint)bVar18;
    if (uVar11 == 1) {
      iVar9 = *(int *)(param_3 + 0x9c);
      uStack_28 = CONCAT44(unaff_r4,(undefined4)uStack_28);
      uStack_58 = 0x2cd78e582cbf5198;
      iStack_50 = iVar9;
      FUN_0ca4ef40(6,0,0x2cbce9b0,0x2cbcb8a4);
      if (iRam200fe328 != 0) {
        uStack_58 = 0x2cd78e582cbf5198;
        FUN_0ca4ef40(3,0,0x2cbce9cc,0x2cbcb8a4);
        return (uint *)0x0;
      }
      iRam200fe328 = 0;
      piVar19 = (int *)*piRam200cece8;
      piVar13 = piRam200cece8;
      while (piVar28 = piVar19, piVar13 != (int *)0x200cece8) {
        piVar19 = (int *)piVar13[1];
        piVar28[1] = (int)piVar19;
        *piVar19 = *piVar13;
        FUN_0ca57f88();
        piVar19 = (int *)*piVar28;
        piVar13 = piVar28;
      }
      piVar13 = (int *)*piRam200cece0;
      piVar19 = piRam200cece0;
      if (piRam200cece0 != (int *)0x200cece0) {
        do {
          iStack_44 = iVar9;
          piVar28 = piVar13;
          iVar9 = FUN_0c1eaa04(piVar19 + 2);
          if (iVar9 == 0) {
            piVar13 = (int *)piVar19[1];
            *(int **)(*piVar19 + 4) = piVar13;
            *piVar13 = *piVar19;
            FUN_0ca57f88(piVar19);
            piVar13 = (int *)*piVar28;
            iVar9 = iStack_44;
          }
          else {
            iStack_50 = FUN_0c347c5c(piVar19 + 2);
            uStack_58 = 0x2cd78e002cbf5198;
            FUN_0ca4ef40(6,0,0x2cbce9f0,0x2cbcb8a4);
            piVar13 = (int *)*piVar28;
            iVar9 = iStack_44;
          }
          piVar19 = piVar28;
        } while (piVar28 != (int *)0x200cece0);
        piVar13 = (int *)0x200cece0;
        iStack_44 = iVar9;
      }
      uStack_40 = 0x10002;
      uStack_3c = uStack_3c & 0xffffff00;
      iRam200fe324 = FUN_0ca57fd4(0x60);
      if (iRam200fe324 == 0) {
        iVar6 = FUN_0ca3dfe4(0x2cbce878,0x2ff,0);
LAB_0c1e357c:
        FUN_0ca3dfe4(0x2cbce878,0x301,iVar6);
      }
      else {
        iVar6 = FUN_0ca57fd4(0x60);
        piVar13 = (int *)0x200fe320;
        iRam200fe320 = iVar6;
        if (iVar6 == 0) goto LAB_0c1e357c;
        if (iVar9 == 0) {
          iVar9 = 15000;
        }
        else {
          iVar9 = iVar9 * 1000;
        }
        uVar7 = FUN_0c1d9534();
        FUN_0c2809d0(uVar7,iRam200fe324);
        uStack_58 = 0;
        FUN_0c280bc0(iRam200fe324,0xc1e31b1,iVar9,0);
        uVar7 = FUN_0c1d9534();
        FUN_0c2809d0(uVar7,iRam200fe320);
        uStack_58 = 1000;
        FUN_0c280bc0(iRam200fe320,0xc1e2f95);
        iVar9 = FUN_0c1d9c60();
        if (iVar9 == 0) {
          uStack_58 = 0x2cd78e582cbf5198;
          FUN_0ca4ef40(3,0,0x2cbcea14,0x2cbcb8a4);
          goto LAB_0c1e3598;
        }
        uStack_30 = 0xfc52fe95;
        uStack_38 = 0;
        uStack_34 = 0;
        puStack_2c = (uint *)0x1;
        iRam200fe328 = FUN_0c3506b8(iVar9,&uStack_40,&uStack_38,0x200cecd0);
        if (iRam200fe328 != 0) {
          FUN_0c1e2c74();
          return (uint *)0x0;
        }
      }
      uStack_58 = 0x2cd78e582cbf5198;
      FUN_0ca4ef40(3,0,0x2cbcea34,0x2cbcb8a4);
LAB_0c1e3598:
      if (iRam200fe324 != 0) {
        FUN_0c278508(iRam200fe324,0xc1e2b75);
        iRam200fe324 = 0;
      }
      if (*piVar13 != 0) {
        FUN_0c278508(*piVar13,0xc1e2b75);
        *piVar13 = 0;
      }
      if (iRam200fe328 != 0) {
        uVar7 = FUN_0c1d9c60();
        FUN_0c350750(uVar7,iRam200fe328);
        iRam200fe328 = 0;
      }
      return (uint *)0xffffffff;
    }
    if (uVar11 == 2) {
      iVar9 = *(int *)(param_3 + 0x9c);
      uStack_38 = 0x2cbf5198;
      uStack_34 = 0x2cd78d98;
      uStack_30 = iVar9;
      FUN_0ca4ef40(6,0,0x2cbcea6c,0x2cbcb8a4);
      if (iRam200fe31c == 0) {
        uStack_28._4_4_ = (uint)((ulonglong)uStack_28 >> 0x20) & 0xffffff00;
        uStack_28 = CONCAT44(uStack_28._4_4_,0x10002);
        bRam200fe314 = bVar18;
        FUN_0c1f1118(1);
        uVar7 = FUN_0c1d9c60();
        iRam200fe31c = FUN_0c3506b8(uVar7,&uStack_28,0,0x200cecc0);
        if (iRam200fe31c == 0) {
LAB_0c1e37a4:
          uStack_38 = 0x2cbf5198;
          uStack_34 = 0x2cd78d98;
          FUN_0ca4ef40(3,0,0x2cbcea34,0x2cbcb8a4);
          return (uint *)0xffffffff;
        }
        if (iRam200fe318 == 0) {
          iRam200fe318 = FUN_0ca57fd4(0x60);
          if (iRam200fe318 == 0) {
            FUN_0ca3dfe4(0x2cbce878,0x351,0);
            goto LAB_0c1e37a4;
          }
          uVar7 = FUN_0c1d9534();
          FUN_0c2809d0(uVar7,iRam200fe318);
        }
        if (iVar9 < 1) {
          iVar9 = 500;
        }
        uStack_38 = 0;
        uStack_34 = 0;
        FUN_0c280bc0(iRam200fe318,0xc1e314d,iVar9,iVar9 >> 0x1f);
      }
      return (uint *)0x0;
    }
    goto code_r0x0c1e48e2;
  case 1:
    uVar11 = (uint)*(byte *)(param_3 + 0x8b);
    if (uVar11 == 1) {
      uStack_18 = 0x2cbf5198;
      FUN_0ca4ef40(6,0,0x2cbcea58,0x2cbcb8a4);
      if (iRam200fe324 != 0) {
        FUN_0c278508(iRam200fe324,0xc1e2b75);
        iRam200fe324 = 0;
      }
      if (iRam200fe320 != 0) {
        FUN_0c278508(iRam200fe320,0xc1e2b75);
        iRam200fe320 = 0;
      }
      if (iRam200fe328 != 0) {
        uVar7 = FUN_0c1d9c60();
        FUN_0c350750(uVar7,iRam200fe328);
        iRam200fe328 = 0;
      }
      piVar19 = (int *)*piRam200cece8;
      piVar13 = piRam200cece8;
      while (piVar28 = piVar19, piVar13 != (int *)0x200cece8) {
        piVar19 = (int *)piVar13[1];
        piVar28[1] = (int)piVar19;
        *piVar19 = *piVar13;
        FUN_0ca57f88();
        piVar19 = (int *)*piVar28;
        piVar13 = piVar28;
      }
      piVar19 = (int *)*piRam200cece0;
      piVar13 = piRam200cece0;
      while (piVar28 = piVar19, piVar13 != (int *)0x200cece0) {
        piVar19 = (int *)piVar13[1];
        piVar28[1] = (int)piVar19;
        *piVar19 = *piVar13;
        FUN_0ca57f88();
        piVar19 = (int *)*piVar28;
        piVar13 = piVar28;
      }
      return (uint *)0x0;
    }
    if (uVar11 == 2) {
      uStack_18 = 0x2cbf5198;
      FUN_0ca4ef40(6,0,0x2cbcb8d8,0x2cbcb8a4);
      FUN_0c1f1118(0);
      if (iRam200fe31c != 0) {
        uVar7 = FUN_0c1d9c60();
        FUN_0c350750(uVar7,iRam200fe31c);
        iRam200fe31c = 0;
      }
      if (iRam200fe318 != 0) {
        FUN_0c278508(iRam200fe318,0xc1e2b75);
        iRam200fe318 = 0;
      }
      return (uint *)0x0;
    }
code_r0x0c1e48e2:
    if (uVar11 != 0) {
      uStack_28 = CONCAT44(uStack_28._4_4_,uVar11);
      uStack_30 = 0x2cbcefec;
      puStack_2c = (uint *)0x2cd79038;
      param_1 = (uint *)FUN_0ca4ef40(4,0,0x2cbcf02c,0x2cbcb8a4);
    }
    break;
  case 2:
    cVar4 = *(char *)(param_3 + 0xb);
    if (cVar4 == '\x05') {
      uStack_20._0_6_ = CONCAT24((short)uRam2cd79e98,uRam2cd79e94);
      FUN_0c347d28(&uStack_20,param_3 + 0xd);
      param_1 = (uint *)FUN_0c1ec390(&uStack_20,*(undefined1 *)(param_3 + 9),
                                     *(undefined4 *)(param_3 + 0x9c));
      cVar4 = *(char *)(param_3 + 0xb);
    }
    if (cVar4 != '\x03') {
      return param_1;
    }
    uVar7 = FUN_0c1daf54();
    iVar9 = FUN_0c1dafb8();
    if (iVar9 == 0) {
      uVar7 = FUN_0c1dafa4();
    }
    if (bRam200fe6f2 == 0) {
      uVar8 = FUN_0c347c5c(uVar7);
      uStack_28 = 0x2cd7b4cc2cbd2354;
      uStack_20._0_4_ = uVar8;
      FUN_0ca4ef40(4,0,0x2cbd26c0,0x2cbcb8a4);
      uVar8 = FUN_0c1d9c60();
      iVar9 = FUN_0c34df6c(uVar8,uVar7);
      if (iVar9 != 0) {
        uStack_20 = CONCAT44(uStack_20._4_4_,iVar9);
        uStack_28 = 0x2cd7b4cc2cbd2354;
        FUN_0ca4ef40(6,0,0x2cbcfe94,0x2cbcb8a4);
        return (uint *)0xffffffff;
      }
    }
    else {
      uStack_20 = CONCAT44(uStack_20._4_4_,(uint)bRam200fe6f2);
      uStack_28 = 0x2cd7b4cc2cbd2354;
      FUN_0ca4ef40(6,0,0x2cbd2688,0x2cbcb8a4);
    }
    return (uint *)0x0;
  case 3:
    cVar4 = *(char *)(param_3 + 0xb);
    if (cVar4 == '\0') {
      uStack_20._0_6_ = CONCAT24((short)uRam2cd79e98,uRam2cd79e94);
      FUN_0c347d28(&uStack_20,param_3 + 0xd);
      uVar7 = FUN_0c1d9c60();
      param_1 = (uint *)FUN_0c34a704(uVar7,&uStack_20);
      cVar4 = *(char *)(param_3 + 0xb);
    }
    if (cVar4 == '\x05') {
      uStack_20._0_6_ = CONCAT24((short)uRam2cd79e98,uRam2cd79e94);
      FUN_0c347d28(&uStack_20,param_3 + 0xd);
      FUN_0c1ec4b0(&uStack_20,*(undefined1 *)(param_3 + 9));
      param_1 = (uint *)FUN_0c1e645c(&uStack_20);
      cVar4 = *(char *)(param_3 + 0xb);
    }
    if (cVar4 == '\x03') {
      uVar7 = FUN_0c1daf54();
      iVar9 = FUN_0c1dafb8();
      if (iVar9 == 0) {
        uVar7 = FUN_0c1dafa4();
      }
      uVar8 = FUN_0c347c5c(uVar7);
      uStack_28 = 0x2cd7b4b82cbd2354;
      uStack_20._0_4_ = uVar8;
      FUN_0ca4ef40(4,0,0x2cbd26e0,0x2cbcb8a4);
      uVar8 = FUN_0c1d9c60();
      puVar12 = (uint *)FUN_0c34dfa4(uVar8,uVar7);
      if (puVar12 != (uint *)0x0) {
        uStack_20 = CONCAT44(uStack_20._4_4_,puVar12);
        uStack_28 = 0x2cd7b4b82cbd2354;
        FUN_0ca4ef40(3,0,0x2cbcfe94,0x2cbcb8a4);
        puVar12 = (uint *)0xffffffff;
      }
      return puVar12;
    }
    break;
  case 7:
    cVar4 = *(char *)(param_3 + 0x71);
    if (cVar4 == '\x01') {
      param_1 = (uint *)FUN_0c1dae78(1,0);
      cVar4 = *(char *)(param_3 + 0x71);
    }
    if (cVar4 == '\x02') {
      puVar12 = (uint *)FUN_0c1dae78(1);
      if (*(char *)(param_3 + 0x71) != '\0') {
        return puVar12;
      }
      cVar4 = '\0';
    }
    else if (cVar4 != '\0') {
      return param_1;
    }
    uVar7 = FUN_0c1daf54();
    iVar9 = FUN_0c1dd9a8(uVar7,1);
    cVar32 = cVar4;
    if (iVar9 == 0) {
      cVar32 = '\x01';
    }
    puVar12 = (uint *)FUN_0c1e6444();
    if (puVar12 != (uint *)0x0) {
      return puVar12;
    }
    if (cVar32 == '\0') {
      if (cVar4 == '\0') {
        uVar11 = 0;
      }
      else {
        iVar9 = FUN_0c1d9e3c();
        if (iVar9 != 0) goto LAB_0c1daeb8;
LAB_0c1daea2:
        uVar11 = 2;
      }
    }
    else {
      if ((bRam200fe04c == 1) && (cRam200fe04d == '\x01')) {
        return (uint *)0x0;
      }
      iVar9 = FUN_0c1d9e3c();
      if (iVar9 != 0) {
LAB_0c1daeb8:
        uStack_18 = 0x2ccbe3a4;
        puVar12 = (uint *)FUN_0ca4ef40(6,0,0x2cbcc2a4,0x2cbcb8a4);
        return puVar12;
      }
      uVar11 = (uint)bRam200fe04c;
      if (uVar11 != 1) {
        uVar11 = 2;
      }
      if (cVar4 != '\0') goto LAB_0c1daea2;
    }
    uStack_28 = CONCAT44(unaff_r4,(undefined4)uStack_28);
    cVar4 = (char)uVar11;
    if (uVar11 < 3) {
      uStack_38 = *(undefined4 *)(uVar11 * 4 + 0x2cd7a3ec);
      uStack_3c = 0x2cd7a6ac;
      uStack_40 = 0x2ccd019c;
      FUN_0ca4ef40(4,0,0x2cbcd464,0x2cbcb8a4);
      if (uVar11 != 1) {
        if (uVar11 != 2) goto LAB_0c1e8bd6;
        unaff_r11 = (char *)0x12;
        uVar7 = 1;
        puStack_2c = (uint *)0xa0;
        cRam200fe4e7 = cVar4;
        if (puRam200fe4dc == (uint *)0x0) goto LAB_0c1e8cf0;
LAB_0c1e8c3e:
        iVar9 = FUN_0c278a10(puRam200fe4dc);
        goto joined_r0x0c1e8c44;
      }
      if (puRam200fe4dc == (uint *)0x0) {
        cRam200fe4e7 = cVar4;
        puRam200fe4dc = (uint *)FUN_0ca57fd4(0x60);
        if (puRam200fe4dc == (uint *)0x0) goto LAB_0c1e8cfa;
        uVar7 = FUN_0c1d9534();
        FUN_0c2809d0(uVar7,puRam200fe4dc);
        if (cRam200cee2b != '\0') goto LAB_0c1e8cd0;
LAB_0c1e8cda:
        unaff_r11 = (char *)0x12;
        uVar7 = 0;
        puStack_2c = (uint *)0x800;
        goto LAB_0c1e8c46;
      }
      cRam200fe4e7 = cVar4;
      if (cRam200cee2b != '\0') {
LAB_0c1e8cd0:
        unaff_r11 = (char *)0x200cee2b;
        iVar9 = FUN_0c1dddf4(1);
        if (0 < iVar9) goto LAB_0c1e8cda;
        goto LAB_0c1e8d06;
      }
      unaff_r11 = (char *)0x12;
      puStack_2c = (uint *)0x800;
      uVar7 = 0;
LAB_0c1e8c78:
      uVar8 = FUN_0c1d9c60();
      FUN_0c34afd8(uVar8,uVar7,puStack_2c,unaff_r11);
      if (cRam200fe4e6 != '\0') {
        uStack_40 = 0x2ccd019c;
        uStack_3c = 0x2cd7a6ac;
        FUN_0ca4ef40(6,0,0x2cbd05e4,0x2cbcb8a4);
        FUN_0c1e7128(&UNK_0c1e83c1,0,200);
        iVar9 = FUN_0c1d9c60();
        uVar11 = 0;
        goto LAB_0c1e8c52;
      }
    }
    else {
      uStack_3c = 0x2cd7a6ac;
      uStack_38 = 0x2cc55624;
      uStack_40 = 0x2ccd019c;
      FUN_0ca4ef40(4,0,0x2cbcd464,0x2cbcb8a4);
LAB_0c1e8bd6:
      if (puRam200fe4dc == (uint *)0x0) {
        puStack_2c = puRam200fe4dc;
        uVar7 = 0;
        unaff_r11 = (char *)0x0;
LAB_0c1e8cf0:
        cRam200fe4e7 = cVar4;
        puRam200fe4dc = (uint *)FUN_0ca57fd4(0x60);
        if (puRam200fe4dc != (uint *)0x0) {
          uVar8 = FUN_0c1d9534();
          FUN_0c2809d0(uVar8,puRam200fe4dc);
          goto LAB_0c1e8c3e;
        }
LAB_0c1e8cfa:
        FUN_0ca3dfe4(0x2cbd0588,0x1d0,0);
LAB_0c1e8d06:
        if (*unaff_r11 == '\0') goto LAB_0c1e8cda;
        uStack_40 = 0x2ccd019c;
        uStack_3c = 0x2cd7a6ac;
        FUN_0ca4ef40(6,0,0x2cbd05c0,0x2cbcb8a4);
        uStack_40 = 0;
        uStack_3c = 0;
        FUN_0c280bc0(puRam200fe4dc,&UNK_0c1e8d8d,60000,0);
        uVar7 = 1;
        unaff_r11 = (char *)0x12;
        puStack_2c = (uint *)0xa0;
      }
      else {
        unaff_r11 = (char *)0x0;
        uVar7 = 0;
        puStack_2c = (uint *)0x0;
        cRam200fe4e7 = cVar4;
        iVar9 = FUN_0c278a10();
joined_r0x0c1e8c44:
        if (iVar9 != 0) {
          FUN_0c280a18(puRam200fe4dc);
          cRam200cee2b = '\x01';
        }
      }
LAB_0c1e8c46:
      if (cRam200fe4e7 != '\0') goto LAB_0c1e8c78;
    }
    iVar9 = FUN_0c1d9c60();
LAB_0c1e8c52:
    if (iVar9 != 0) {
      uStack_2a8._0_2_ = CONCAT11(1,(char)uVar11);
      uVar11 = FUN_0c34ba98(iVar9,auStack_2e4,0x26);
      puVar12 = (uint *)(uVar11 & 0xff);
      if (puVar12 == (uint *)0x0) {
        puVar12 = (uint *)(uint)bStack_2d8;
      }
      return puVar12;
    }
    return (uint *)0x7;
  case 8:
    if (*(char *)(param_3 + 0x72) == '\0') {
      return param_1;
    }
    if (*(char *)(param_3 + 0x73) == '\0') {
      if (*(char *)(param_3 + 0x74) == '\0') {
        return param_1;
      }
      FUN_0c1daefc();
      cVar4 = '\0';
    }
    else {
      if (*(char *)(param_3 + 0x74) == '\0') {
        return param_1;
      }
      FUN_0c1daefc();
      cVar4 = '\x01';
    }
    param_3 = param_3 + 0x75;
    uStack_18 = unaff_r4;
    uVar11 = FUN_0caaf2b4(0x2cd08c40);
    if (3 < uVar11) {
      FUN_0c1e805c(0x2cd09028,0x2ce46b50,param_3,cVar4);
    }
    if (-1 < (int)((uint)bRam200cebe4 << 0x1a)) {
      puVar12 = (uint *)FUN_0caaf2b4(0x2cd08c40);
      if (puVar12 < (uint *)0x4) {
        return puVar12;
      }
      uVar7 = 0x2cd0904c;
      goto code_r0x0c1e805c;
    }
    uStack_20 = CONCAT44(unaff_r6,unaff_r5);
    uStack_28 = CONCAT44(uStack_18,(undefined4)uStack_28);
    uStack_18 = unaff_r7;
    puVar12 = (uint *)FUN_0cab2c14();
    if (puVar12 == (uint *)0x0) {
      iVar9 = FUN_0caaf2b4(0x2cd08c40);
      if (iVar9 == 0) {
        return (uint *)0x0;
      }
      uVar7 = 0x2cd08f40;
      goto code_r0x0c1e805c;
    }
    puVar14 = puVar12;
    if ((((puVar12[4] & 0xe) != 0) || ((char)puVar12[0x45] == '\0')) ||
       (puVar14 = (uint *)FUN_0c914ed4(0x18), puVar14 == (uint *)0x0)) {
      return puVar14;
    }
    iVar9 = func_0x0cbbb1f8(param_3);
    uVar11 = FUN_0c914ed4(iVar9 + 1);
    puVar14[3] = uVar11;
    if (uVar11 == 0) {
      return (uint *)0x0;
    }
    func_0x0cbbb0c0(uVar11,param_3);
    puVar14[5] = (uint)&UNK_0c1ee66d;
    *(char *)(puVar14 + 4) = cVar4;
    FUN_0c1e80b8(puVar12[0x46]);
    *puVar14 = puVar12[0x49];
    puVar14[1] = (uint)(puVar12 + 0x49);
    *(uint **)(puVar12[0x49] + 4) = puVar14;
    puVar12[0x49] = (uint)puVar14;
    FUN_0c1e80ec(puVar12[0x46]);
    puStack_2c = puVar12 + 0x44;
    if (cVar4 == '\0') {
      FUN_0c1e80b8(puVar12[0x46]);
      puVar27 = puVar12 + 0x47;
      puVar23 = (uint *)((uint *)puVar12[0x48])[1];
      puVar14 = (uint *)puVar12[0x48];
      while (puVar25 = puVar23, puVar14 != puVar27) {
        puVar23 = puVar14 + 2;
        func_0x0cbbb1f8(puVar23);
        iVar9 = FUN_0ca4eea8(puVar23,param_3);
        if (iVar9 == 0) {
          uVar11 = FUN_0caaf2b4(0x2cd08c40);
          if (4 < uVar11) {
            FUN_0c1e805c(0x2cd08f84,puVar23);
          }
          uVar11 = *puVar14;
          *(uint *)puVar14[1] = uVar11;
          *(uint *)(uVar11 + 4) = puVar14[1];
          *puVar14 = 0;
          puVar14[1] = 0;
          FUN_0c914ef4(puVar14);
        }
        puVar23 = (uint *)puVar25[1];
        puVar14 = puVar25;
      }
      puVar14 = (uint *)FUN_0c1e80ec(puVar12[0x46]);
      puVar23 = (uint *)puVar12[0x48];
      if (puVar23 != puVar27) {
        iVar9 = 0;
        do {
          puVar23 = (uint *)puVar23[1];
          iVar9 = iVar9 + 1;
        } while (puVar23 != puVar27);
        if (iVar9 != 0) {
          return puVar14;
        }
      }
      puVar14 = (uint *)FUN_0caaf2b4(0x2cd08c40);
      if ((uint *)0x3 < puVar14) {
        puVar14 = (uint *)FUN_0c1e805c(0x2cd08fa8,0x2ce46b50);
      }
      if ((char)puVar12[0x54] != '\0') {
        return puVar14;
      }
      if (*(char *)((int)puVar12 + 0x12e) != '\0') {
        return puVar14;
      }
      uVar11 = FUN_0caaf2b4(0x2cd08c40);
      cVar4 = 2 < uVar11;
      if (3 < uVar11) {
        FUN_0c1e805c(0x2cd08fd4);
      }
      uVar11 = puVar12[0x4f];
      uVar24 = (int)(char)bRam200cebe4 >> 0x20 & 3000;
      puVar12 = puStack_2c;
      if (cVar4 == '\0') {
        uVar24 = 7000;
      }
      goto FUN_0c1e73e0;
    }
    FUN_0c1e80b8(puVar12[0x46]);
    puVar14 = (uint *)puVar12[0x48];
    puVar23 = puVar12 + 0x47;
    if (puVar14 == puVar23) {
      FUN_0c1e80ec(puVar12[0x46]);
LAB_0cab435c:
      puVar14 = (uint *)FUN_0c914f04(1,0x18);
      if (puVar14 != (uint *)0x0) {
        FUN_0ca4ee20(puVar14 + 2,param_3,0xf);
        FUN_0c1e80b8(puVar12[0x46]);
        *puVar14 = puVar12[0x47];
        puVar14[1] = (uint)puVar23;
        *(uint **)(puVar12[0x47] + 4) = puVar14;
        puVar12[0x47] = (uint)puVar14;
        FUN_0c1e80ec(puVar12[0x46]);
      }
    }
    else {
      cVar32 = '\0';
      puVar27 = (uint *)puVar14[1];
      do {
        puVar25 = puVar27;
        uVar11 = FUN_0caaf2b4(0x2cd08c40);
        puVar14 = puVar14 + 2;
        if (4 < uVar11) {
          FUN_0c1e805c(0x2cd08f68,puVar14);
        }
        uVar7 = func_0x0cbbb1f8(puVar14);
        iVar9 = FUN_0ca4eea8(puVar14,param_3,uVar7);
        if (iVar9 == 0) {
          cVar32 = cVar4;
        }
        puVar27 = (uint *)puVar25[1];
        puVar14 = puVar25;
      } while (puVar25 != puVar23);
      FUN_0c1e80ec(puVar12[0x46]);
      if (cVar32 == '\0') goto LAB_0cab435c;
    }
    FUN_0c1e7488(puVar12[0x50]);
    FUN_0c1e7488(puVar12[0x4f]);
    *(undefined1 *)((int)puVar12 + 0x12d) = 0;
    uVar11 = FUN_0caaf2b4(0x2cd08c40);
    if (3 < uVar11) {
      FUN_0c1e805c(0x2cd08dec,0x2ce46b3c,0);
    }
    puVar12 = puStack_2c;
    iVar9 = 0;
    puVar10 = uStack_20._4_4_;
    uStack_18 = (uint)uStack_20;
    uStack_20 = CONCAT44(uStack_28._4_4_,(uint)uStack_20);
    uVar5 = *(undefined2 *)(*puStack_2c + 0xe);
    if ((char)puStack_2c[0x10] != '\0') {
      puVar12 = (uint *)FUN_0caaf2b4(0x2cd08c40);
      if (puVar12 < (uint *)0x4) {
        return puVar12;
      }
      uVar7 = 0x2cd08d14;
      goto code_r0x0c1e805c;
    }
    uVar11 = (uint)*(byte *)((int)puStack_2c + 0x1e);
    if (uVar11 != 0) {
      pcVar22 = (char *)0x200ef154;
      bVar33 = (char)puStack_2c[7] != '\0';
      if (bVar33) {
        iVar9 = 2;
      }
      else {
        pcVar22 = (char *)0x200ef194;
      }
      if (!bVar33) {
        iVar9 = 3;
      }
      if (*(char *)((int)puStack_2c + 0x41) == '\0') {
        if (*pcVar22 != '\0') {
          if (pcVar22[0x20] == '\0') {
            pcVar22 = pcVar22 + 0x20;
          }
          else {
            if ((iVar9 != 3) || (pcVar22[0x40] != '\0')) goto LAB_0cab3d74;
            pcVar22 = pcVar22 + 0x40;
          }
        }
      }
      else if (pcVar22[0x10] == '\0') {
        pcVar22 = pcVar22 + 0x10;
      }
      else if (pcVar22[0x30] == '\0') {
        pcVar22 = pcVar22 + 0x30;
      }
      else {
        if ((iVar9 != 3) || (pcVar22[0x50] != '\0')) {
LAB_0cab3d74:
          iVar9 = FUN_0caaf2b4(0x2cd08c40);
          if (iVar9 == 0) {
            return (uint *)0x0;
          }
          uVar7 = 0x2cd08c68;
          goto code_r0x0c1e805c;
        }
        pcVar22 = pcVar22 + 0x50;
      }
      uVar26 = *(uint *)(pcVar22 + 2);
      uVar24 = *(uint *)(pcVar22 + 6);
      uVar34 = *(undefined8 *)(pcVar22 + 2);
      uVar11 = FUN_0caaf2b4(0x2cd08c40);
      if (3 < uVar11) {
        uStack_30 = uVar24 >> 0x10;
        FUN_0c1e805c(0x2cd08d64,uVar26 & 0xffff,uVar26 >> 0x10,uVar24 & 0xffff);
      }
      uStack_28 = uVar34;
      iVar9 = FUN_0c1e725c(uVar5,uVar26);
      if (iVar9 == 0) {
        *(undefined1 *)((int)puVar12 + 0x1f) = 0;
        *(undefined1 *)(puVar12 + 0x10) = 1;
        uVar11 = FUN_0c1e8138();
        puVar12[0x11] = uVar11;
        uVar24 = (uint)*(ushort *)(pcVar22 + 10);
        uVar11 = puVar12[9];
FUN_0c1e73e0:
        if (uVar11 == 0) {
          uStack_20 = 0x2cd7a3902cbf0ffc;
          FUN_0ca4ef40(3,0,0x2cbcfeac,0x2cbcb8a4);
          return (uint *)0x5;
        }
        *(uint **)(uVar11 + 0x68) = puVar12;
        FUN_0c1d9534();
        FUN_0c2789f0();
        if (*(char *)(uVar11 + 0x60) == '\x01') {
          uStack_20 = (ulonglong)uVar24;
          uStack_18 = FUN_0c280bc0(uVar11,&UNK_0c1e7185,uVar24);
        }
        else {
          uStack_20 = 0;
          uStack_18 = FUN_0c280bc0(uVar11,&UNK_0c1e7185,uVar24);
        }
        if (uStack_18 == 0) {
          return (uint *)0x0;
        }
        uStack_20 = 0x2cd7a3902cbf0ffc;
        FUN_0ca4ef40(3,0,0x2cbcff20,0x2cbcb8a4);
        return (uint *)0x12;
      }
      iVar9 = FUN_0caaf2b4(0x2cd08c40);
      if (iVar9 == 0) {
        return (uint *)0x0;
      }
      uVar7 = 0x2cd08da0;
code_r0x0c1e805c:
      uStack_20 = CONCAT44(&stack0xfffffff4,(uint)uStack_20);
      puVar12 = (uint *)FUN_0ca4ef74(6,uVar7);
      return puVar12;
    }
    uVar24 = FUN_0caaf2b4(0x2cd08c40);
    if (3 < uVar24) {
      FUN_0c1e805c(0x2cd08d34,uVar5);
    }
    uStack_20 = CONCAT44(uStack_20._4_4_,uVar11);
    FUN_0c1e80b8(puVar12[2]);
    puVar23 = (uint *)((uint *)puVar12[6])[1];
    uVar34 = uStack_20;
    puVar14 = (uint *)puVar12[6];
    while (puVar27 = puVar23, uStack_20 = uVar34, puVar14 != puVar12 + 5) {
      if ((char)puVar14[4] != '\0') {
        if ((code *)puVar14[5] != (code *)0x0) {
          (*(code *)puVar14[5])(*(undefined2 *)(*puVar12 + 0xe),puVar14[3],1);
        }
        if (puVar14[3] != 0) {
          FUN_0c914ef4();
        }
        uVar11 = *puVar14;
        *(uint *)puVar14[1] = uVar11;
        *(uint *)(uVar11 + 4) = puVar14[1];
        *puVar14 = 0;
        puVar14[1] = 0;
        FUN_0c914ef4(puVar14);
      }
      puVar23 = (uint *)puVar27[1];
      uVar34 = uStack_20;
      puVar14 = puVar27;
    }
    puVar15 = (undefined4 *)puVar12[2];
    uStack_20._0_4_ = (uint)uVar34;
    uStack_20._4_4_ = (undefined4 *)((ulonglong)uVar34 >> 0x20);
    iVar9 = (int)uStack_20._4_4_;
    if (puVar15 == (undefined4 *)0x0) {
      uStack_18 = 0x2cbf0ffc;
      puVar12 = (uint *)FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4);
      return puVar12;
    }
    if (puVar15 == (undefined4 *)0x0) {
      uVar7 = (uint)uStack_20;
      uVar5 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
      *(undefined2 *)(iVar9 + 2) = uVar5;
      uStack_18 = puVar10[2];
      uStack_20 = CONCAT44(puVar10[1],(uint)uStack_20);
      if (extraout_r1 != (code *)0x0) {
        if (cRam0000000b == '\0') {
          FUN_0ca4584c(0xf,extraout_r1,*puVar10);
          if (cRam0000000b == '\0') {
            (*extraout_r1)();
            cRam0000000b = '\x01';
          }
          FUN_0ca458a8(0xf);
        }
        return (uint *)0x0;
      }
      return (uint *)0x16;
    }
    if ((puVar15[2] & 0x7fffffff) == 0x7fffffff) {
      return (uint *)0x1;
    }
    uVar11 = puVar15[2] & 0x7fffffff;
    if (uVar11 == 0x7fffffff) {
      uVar11 = 0xffffffff;
    }
    if (*(uint *)(iRam200b8060 + 0x34) != uVar11) {
      return (uint *)0x1;
    }
    if (puVar15 == (undefined4 *)0x0) {
      puVar10 = puVar15;
      puVar15 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
      puVar10[0x12] = *puVar15;
    }
    else {
      if ((1 < (uint)puVar15[6]) || (-1 < (int)((uint)*(byte *)(puVar15 + 1) << 0x1f)))
      goto LAB_0ca456b8;
      puVar10 = *(undefined4 **)(iRam200b8060 + 0x74);
      puVar20 = (undefined4 *)puVar10[0x12];
      if (puVar20 == (undefined4 *)0x0) {
LAB_0ca456a6:
        puVar10 = (undefined4 *)0x0;
        puVar15 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
      }
      else {
        if (puVar20 == puVar15) goto LAB_0ca456ce;
        do {
          puVar10 = puVar20;
          puVar20 = (undefined4 *)*puVar10;
          if (puVar20 == (undefined4 *)0x0) goto LAB_0ca456a6;
        } while (puVar15 != puVar20);
      }
      *puVar10 = *puVar15;
    }
    *puVar15 = 0;
LAB_0ca456b8:
    iVar9 = FUN_0ca42720(puVar15 + 2);
    return (uint *)-iVar9;
  case 9:
    if (cRam200fe308 == '\0') {
      return (uint *)0x0;
    }
    uStack_18 = unaff_r4;
    iVar9 = FUN_0c1dafb8();
    if (iVar9 == 0) {
      return (uint *)0x0;
    }
    if ((bRam200fe2fc & 0x10) == 0) {
      uStack_20._0_4_ = 0x10;
      uStack_28 = 0x2cd78c8c2cbc4a80;
      FUN_0ca4ef40(4,0,0x2cbce848,0x2cbcb8a4);
      if (cRam200fe308 == '\0') {
        uStack_28 = 0x2cd78ccc2cbc4a80;
        FUN_0ca4ef40(6,0,0x2cbce7d0,0x2cbcb8a4);
      }
      else {
        FUN_0c347bd8(0x200fe309);
        uStack_20._0_4_ = iRam200fe300;
        uStack_28 = 0x2cd78ccc2cbc4a80;
        FUN_0ca4ef40(4,0,0x2cbce7ec,0x2cbcb8a4);
        uVar7 = FUN_0c1d9c60();
        FUN_0c35037c(uVar7,iRam200fe300);
      }
      bRam200fe2fc = bRam200fe2fc & 0x8f;
      FUN_0c1e22dc(bRam200fe2fc | 0x10);
      return (uint *)0x0;
    }
    if (iRam200fe304 != 0) {
LAB_0c1e26b8:
      uStack_28 = 0;
      FUN_0c280bc0(iRam200fe304,0xc1e274d,60000,0);
      return (uint *)0x0;
    }
    iRam200fe304 = FUN_0ca57fd4(0x60);
    if (iRam200fe304 != 0) {
      uVar7 = FUN_0c1d9534();
      FUN_0c2809d0(uVar7,iRam200fe304);
      goto LAB_0c1e26b8;
    }
    uVar7 = FUN_0ca3dfe4(0x2cbce738,0x7e,0);
    while( true ) {
      unaff_r11[0x10] = (char)unaff_r8;
      cVar4 = FUN_0c1ea990(uVar7);
      bVar35 = (byte)(unaff_r7 >> 0x18);
      bVar18 = (char)(unaff_r7 >> 0x10) + 1;
      unaff_r10 = unaff_r10 + 1;
      uVar11 = (uint)bVar18;
      unaff_r11[0x11] = cVar4;
      unaff_r7 = (uint)CONCAT11(bVar35,bVar18) << 0x10;
      if (((int)(uint)bVar35 <= unaff_r10) || (0x27 < uVar11)) break;
      iVar9 = uVar11 * 0x34;
      unaff_r11 = (char *)(iVar9 + 0x200fe2fc);
      uVar7 = unaff_r9[0xd];
      uVar17 = *(undefined1 *)((int)unaff_r9 + 0x36);
      *(undefined4 *)(uVar11 * 0x34 + 0x200fe2fc) = unaff_r9[0xc];
      uVar8 = unaff_r9[0xe];
      *(short *)(iVar9 + 0x200fe300) = (short)uVar7;
      uRam00000010 = *(undefined4 *)unaff_r11;
      *(int *)(iVar9 + 0x200fe304) = (int)unaff_r9 + 0x3e;
      *(undefined4 *)(iVar9 + 0x200fe308) = uVar8;
      uVar7 = 0x10;
      *(undefined1 *)(iVar9 + 0x200fe30f) = uVar17;
      *(char *)(iVar9 + 0x200fe30e) = (char)unaff_r6;
      unaff_r9 = unaff_r9 + 0xc;
    }
    FUN_0c1ea9c0(0xc1e2b8d,0x200fe2fc,&stack0xfffffff6);
    uVar11 = (uint)bVar18;
    if (piRam200cece0 == (int *)0x200cece0) {
LAB_0c1e2f34:
      cVar4 = false;
      if (uVar11 == 0) {
        uVar11 = 0;
        goto LAB_0c1e2e94;
      }
    }
    else {
      uVar24 = uVar11;
      piVar13 = piRam200cece0;
      if (uVar11 < 0x28) {
        while( true ) {
          if (uVar24 != 0) {
            iVar9 = 0x200fe2fc;
            uVar26 = 0;
            do {
              iVar6 = FUN_0c347bf4(iVar9,piVar13 + 2);
              if (iVar6 == 0) {
                if (*(char *)(iVar9 + 0x10) == '\x01') {
                  uVar7 = *(undefined4 *)((int)piVar13 + 0x17);
                  uVar8 = *(undefined4 *)((int)piVar13 + 0x1b);
                  uVar16 = *(undefined4 *)((int)piVar13 + 0x1f);
                  puVar10 = *(undefined4 **)(iVar9 + 8);
                  puVar10[3] = *(undefined4 *)((int)piVar13 + 0x23);
                  *puVar10 = uVar7;
                  puVar10[1] = uVar8;
                  puVar10[2] = uVar16;
                  uVar7 = *(undefined4 *)((int)piVar13 + 0x2b);
                  uVar8 = *(undefined4 *)((int)piVar13 + 0x2f);
                  puVar10[4] = *(undefined4 *)((int)piVar13 + 0x27);
                  puVar10[5] = uVar7;
                  puVar10[6] = uVar8;
                  uVar17 = *(undefined1 *)((int)piVar13 + 0x35);
                  *(undefined2 *)(puVar10 + 7) = *(undefined2 *)((int)piVar13 + 0x33);
                  *(undefined1 *)((int)puVar10 + 0x1e) = uVar17;
                  uVar17 = *(undefined1 *)((int)piVar13 + 0x36);
                  *(undefined1 *)(iVar9 + 0x13) = uVar17;
                  FUN_0cab972c(iVar9,uVar17,*(undefined4 *)(iVar9 + 8));
                }
                uVar7 = FUN_0c347c5c(piVar13 + 2);
                unaff_r7 = 0;
                unaff_r5 = (uint)*(byte *)((int)piVar13 + 0x3a);
                uStack_18 = (uint)*(char *)((int)piVar13 + 0x37);
                uStack_20 = CONCAT44((int)*(char *)((int)piVar13 + 0x16),uVar7);
                uStack_28 = 0x2cd78dc82cbf5198;
                FUN_0ca4ef40(6,0,0x2cbce908,0x2cbcb8a4);
                piVar13 = (int *)*piVar13;
                if (piVar13 != (int *)0x200cece0) goto LAB_0c1e2dde;
                goto LAB_0c1e2f34;
              }
              uVar26 = uVar26 + 1;
              iVar9 = iVar9 + 0x34;
            } while (uVar24 != uVar26);
          }
          *(int *)(uVar11 * 0x34 + 0x200fe2fc) = piVar13[2];
          iVar9 = uVar11 * 0x34;
          *(short *)(iVar9 + 0x200fe300) = (short)piVar13[3];
          *(int *)(iVar9 + 0x200fe304) = (int)piVar13 + 0x17;
          *(undefined1 *)(iVar9 + 0x200fe30f) = *(undefined1 *)((int)piVar13 + 0x36);
          uVar11 = uVar11 + 1 & 0xff;
          *(int *)(iVar9 + 0x200fe308) = (int)*(char *)((int)piVar13 + 0x37);
          uVar17 = *(undefined1 *)((int)piVar13 + 0x16);
          *(undefined1 *)(iVar9 + 0x200fe30c) = 0;
          *(undefined1 *)(iVar9 + 0x200fe30e) = uVar17;
          *(undefined1 *)(iVar9 + 0x200fe30d) = *(undefined1 *)((int)piVar13 + 0x3a);
          piVar13 = (int *)*piVar13;
          if (piVar13 == (int *)0x200cece0) break;
          if (uVar11 == 0x28) goto LAB_0c1e2e3e;
LAB_0c1e2dde:
          uVar24 = unaff_r7 >> 0x10 & 0xff;
        }
        goto LAB_0c1e2f34;
      }
    }
LAB_0c1e2e3e:
    iVar6 = 0;
    iVar9 = 0x200fe2fc;
    do {
      uVar7 = FUN_0c347c5c(iVar9);
      uVar11 = *(uint *)(iVar9 + 8);
      iVar6 = iVar6 + 1;
      unaff_r5 = *(uint *)(iVar9 + 0xc);
      uStack_18 = (uint)*(byte *)(iVar9 + 0x10);
      uStack_20 = CONCAT44((int)*(char *)(iVar9 + 0x12),uVar7);
      uStack_28 = 0x2cd78de42cbf5198;
      FUN_0ca4ef40(6,0,0x2cbce954,0x2cbcb8a4);
      uVar11 = uVar11 >> 0x10 & 0xff;
      cVar4 = SBORROW4(uVar11,iVar6);
      iVar9 = iVar9 + 0x34;
    } while (iVar6 < (int)uVar11);
LAB_0c1e2e94:
    uVar24 = uStack_18;
    func_0x0c596e18(uStack_18,0,200);
    *(undefined1 *)(uVar24 + 0x8a) = 1;
    *(short *)(uVar24 + 0x8c) = (short)uVar11;
    uStack_28 = CONCAT44(0x1000,unaff_r5);
    *(undefined2 *)(uVar24 + 2) = 0xc01;
    cVar32 = '\0';
    *(undefined4 *)(uVar24 + 0x90) = 0x200fe2fc;
    iVar9 = FUN_0c913260(9,0xb,uVar24,200);
    if (iVar9 != 0) {
      cVar32 = '\0';
      FUN_0c1dcc38(0xb,unaff_r5,iVar9);
    }
    FUN_0ca57f88(0x200fe2fc);
    puVar12 = puRam20133f48;
    uVar11 = 0x20133f48;
    if (unaff_r5 == 0) {
      return puRam20133f48;
    }
    puVar30 = &stack0x000002b8;
    iVar9 = FUN_0ca57a5c();
    if (iVar9 == 0) {
      uVar7 = 0xca56dc5;
      uVar34 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar9 = (int)((ulonglong)uVar34 >> 0x20);
      puVar14 = (uint *)uVar34;
      if (cVar32 != cVar4) goto code_r0x0ca56e66;
      puVar29 = &stack0x000002a0;
      uVar11 = puVar14[1] & 0xfffffffc;
      if ((puVar14[1] & 1) == 0) {
        if (0xf < uVar11) {
          unaff_r5 = puVar14[3];
          puVar12 = *(uint **)(unaff_r5 + 8);
          if (puVar12 != puVar14) goto LAB_0ca56e2e;
          unaff_r5 = *(uint *)(unaff_r5 + 4);
          if (uVar11 < (unaff_r5 & 0xfffffffc)) goto LAB_0ca56e36;
          unaff_r5 = puVar12[2];
          if (unaff_r5 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar9 = (int)((ulonglong)uVar34 >> 0x20);
          *(uint *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + uVar11;
          *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
          puVar12 = *(uint **)((int)uVar34 + 4);
          if (*(uint **)(iVar9 + 0xc) < puVar12) {
            *(uint *)(iVar9 + 0xc) = uVar11;
          }
          return puVar12;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if (7 < uVar11) {
        puVar12 = (uint *)(*(int *)(iVar9 + 8) + 1);
        *(uint **)(iVar9 + 8) = puVar12;
        *(uint *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + uVar11;
        return puVar12;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar34 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        in_stack_000002ac = *(uint **)(unaff_r5 + 0xc);
        cVar4 = SBORROW4((int)in_stack_000002ac,(int)puVar12);
        if (in_stack_000002ac == puVar12) {
          if (*(uint *)(unaff_r5 + 4) < 4) goto LAB_0ca56e04;
          unaff_r5 = *(uint *)(unaff_r5 + 4) & 0xfffffffc;
          cVar4 = SBORROW4(unaff_r5,uVar11);
          if (uVar11 <= unaff_r5) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar32 = '\0';
        uVar7 = 0xca56e63;
        uVar34 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar30 = puVar29;
        if (cVar32 != cVar4) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar9 = (int)((ulonglong)uVar34 >> 0x20);
        puVar14 = (uint *)uVar34;
        *(undefined4 *)(puVar30 + -4) = uVar7;
        *(undefined1 **)(puVar30 + -8) = puVar30;
        *(uint **)(puVar30 + -0xc) = in_stack_000002ac;
        *(uint **)(puVar30 + -0x10) = puVar12;
        *(uint *)(puVar30 + -0x14) = unaff_r5;
        unaff_r5 = 0;
        puVar29 = puVar30 + -0x50;
        *(undefined4 *)(puVar30 + -0x4c) = 0;
        *(undefined4 *)(puVar30 + -0x48) = 0;
        *(undefined4 *)(puVar30 + -0x44) = 0;
        *(undefined4 *)(puVar30 + -0x40) = 0;
        *(undefined4 *)(puVar30 + -0x3c) = 0;
        *(undefined4 *)(puVar30 + -0x38) = 0;
        *(undefined4 *)(puVar30 + -0x50) = 0;
        FUN_0ca56f38(iVar9);
        FUN_0ca572b0(iVar9,0xca56dc9,puVar30 + -0x50);
        iVar6 = *(int *)(iVar9 + 0x14);
        *(int *)(puVar30 + -0x40) = *(int *)(puVar30 + -0x40) + 0x170;
        iVar21 = *(int *)(iVar9 + 0x18);
        uVar7 = *(undefined4 *)(iVar9 + 0x164);
        *(int *)(puVar30 + -0x50) = iVar6 + 0x170;
        *(int *)(puVar30 + -0x38) = iVar21 + 0x170;
        FUN_0ca56148(puVar30 + -0x34,uVar7);
        uVar11 = *(int *)(puVar30 + -0x40) + *(int *)(puVar30 + -0x3c);
        cVar4 = SBORROW4(uVar11,*(uint *)(puVar30 + -0x50));
        *(int *)(puVar30 + -0x40) = *(int *)(puVar30 + -0x40) - *(int *)(puVar30 + -0x20);
        *(int *)(puVar30 + -0x3c) = *(int *)(puVar30 + -0x20) + *(int *)(puVar30 + -0x3c);
        if (uVar11 == *(uint *)(puVar30 + -0x50)) {
          uVar11 = *(uint *)(puVar30 + -0x4c);
          uVar24 = *(uint *)(puVar30 + -0x48);
          uVar26 = *(uint *)(puVar30 + -0x44);
          *puVar14 = *(uint *)(puVar30 + -0x50);
          puVar14[1] = uVar11;
          puVar14[2] = uVar24;
          puVar14[3] = uVar26;
          uVar11 = *(uint *)(puVar30 + -0x3c);
          uVar24 = *(uint *)(puVar30 + -0x38);
          puVar14[4] = *(uint *)(puVar30 + -0x40);
          puVar14[5] = uVar11;
          puVar14[6] = uVar24;
          return puVar14;
        }
        uVar8 = 0xca56ef3;
        uVar7 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar12 = (uint *)0x0;
        if (cVar4 == '\0') {
          *(undefined4 *)(puVar30 + -0x54) = uVar8;
          *(undefined1 **)(puVar30 + -0x58) = puVar30 + -0x50;
          *(undefined4 *)(puVar30 + -0x5c) = 0;
          FUN_0ca5553c(uVar7,puVar30 + -0x7c);
          *(undefined4 *)(puVar30 + -0x88) = *(undefined4 *)(puVar30 + -0x6c);
          *(undefined4 *)(puVar30 + -0x8c) = *(undefined4 *)(puVar30 + -0x78);
          *(undefined4 *)(puVar30 + -0x90) = *(undefined4 *)(puVar30 + -0x74);
          *(undefined4 *)(puVar30 + -0x94) = *(undefined4 *)(puVar30 + -0x7c);
          *(undefined4 *)(puVar30 + -0x98) = *(undefined4 *)(puVar30 + -0x70);
          puVar12 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar12;
        }
      } while( true );
    }
    if ((puVar12[0x59] == 0) || (puVar14 = (uint *)FUN_0ca55ee0(), (int)puVar14 < 0)) {
      iVar9 = FUN_0ca42594(puVar12);
      if (iVar9 < 0) {
        uVar24 = 0;
        iVar9 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar12,unaff_r5);
        uVar24 = *(uint *)(unaff_r5 - 4);
        in_stack_000002ac = (uint *)(uVar24 & 1);
        if (in_stack_000002ac == (uint *)0x0) {
          func_0x0cbbb510(&stack0x00000290,0,0x20);
          FUN_0c9e8620(0,&stack0x00000290,8,0);
          uVar11 = 0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
          iVar9 = FUN_0ca42720(puVar12);
          if (iVar9 < 0) goto LAB_0ca56cc4;
          puVar12 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar12;
        }
        *(uint *)(unaff_r5 - 4) = uVar24 & 0xfffffffe;
        uVar24 = uVar24 & 0xfffffffc;
        iVar9 = unaff_r5 - 8;
        puVar12[7] = puVar12[7] - uVar24;
        puVar14 = (uint *)(iVar9 + uVar24);
        uVar11 = puVar14[1];
        if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
        in_stack_000002ac = (uint *)(uVar11 << 0x1f);
        if ((int)in_stack_000002ac < 0) {
          *puVar14 = uVar24;
          puVar14[1] = uVar11 | 2;
        }
        else {
          uVar11 = uVar11 & 0xfffffffc;
          in_stack_000002ac = (uint *)((int)puVar14 + uVar11);
          if (-1 < (int)(in_stack_000002ac[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar14 + uVar11) != uVar11) goto LAB_0ca56cd8;
          uVar26 = puVar14[3];
          if (uVar26 == 0) goto LAB_0ca56d04;
          uVar31 = puVar14[2];
          *(uint *)(uVar26 + 8) = uVar31;
          if (uVar31 != 0) {
            *(uint *)(uVar31 + 0xc) = puVar14[3];
          }
          uVar24 = uVar24 + uVar11;
          *(uint *)(unaff_r5 - 4) = *(uint *)(unaff_r5 - 4) & 3 | uVar24;
          *in_stack_000002ac = uVar24;
          puVar14 = in_stack_000002ac;
        }
        if (*(int *)(unaff_r5 - 4) << 0x1e < 0) {
          iVar9 = iVar9 - *(uint *)(unaff_r5 - 8);
          uVar11 = *(uint *)(iVar9 + 4);
          in_stack_000002ac = (uint *)(uVar11 << 0x1f);
          if ((int)in_stack_000002ac < 0) goto LAB_0ca56ce2;
          if (*(uint *)(unaff_r5 - 8) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar26 = *(uint *)(iVar9 + 0xc);
          if (uVar26 == 0) goto LAB_0ca56d0c;
          iVar6 = *(int *)(iVar9 + 8);
          *(int *)(uVar26 + 8) = iVar6;
          if (iVar6 != 0) {
            *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar9 + 0xc);
          }
          uVar24 = uVar24 + (uVar11 & 0xfffffffc);
          *(uint *)(iVar9 + 4) = *(uint *)(iVar9 + 4) & 3 | uVar24;
          *puVar14 = uVar24;
        }
        uVar24 = *(uint *)(iVar9 + 4);
        uVar26 = uVar24 & 0xfffffffc;
        uVar11 = uVar24;
        if (uVar26 < 0x10) goto LAB_0ca56cec;
        uVar11 = uVar24 << 0x1f;
        if ((int)uVar11 < 0) goto LAB_0ca56cf8;
        if (uVar26 < 0x400000) {
          iVar21 = (0x1f - LZCOUNT(uVar24 >> 4)) * 0x10;
          iVar6 = iVar21 + 0x2c;
        }
        else {
          iVar6 = 0x14c;
          iVar21 = 0x120;
        }
        uVar11 = iVar21 + (int)puVar12;
        uVar34 = CONCAT44(iVar6 + (int)puVar12,iVar9);
        uVar31 = iVar6 + (int)puVar12;
        uVar3 = *(uint *)(uVar11 + 0x34);
        if (*(uint *)(uVar11 + 0x34) == 0) {
          uVar26 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar24 = uVar3;
          uVar11 = *(uint *)(uVar24 + 4);
          if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar26 <= uVar11)) {
            *(int *)(uVar31 + 8) = iVar9;
            *(uint *)(iVar9 + 8) = uVar24;
            *(uint *)(iVar9 + 0xc) = uVar31;
            *(int *)(uVar24 + 0xc) = iVar9;
            goto LAB_0ca56be2;
          }
          uVar11 = *(uint *)(uVar24 + 8);
          uVar31 = uVar24;
          uVar3 = uVar11;
        } while (uVar11 != 0);
      }
      *(int *)(uVar24 + 8) = iVar9;
      *(uint *)(iVar9 + 8) = uVar11;
      *(uint *)(iVar9 + 0xc) = uVar24;
LAB_0ca56be2:
      while (puVar14 = (uint *)FUN_0ca42720(puVar12), (int)puVar14 < 0) {
        FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
        FUN_0ca3dfe4(0x2ccfdb70,0xad,in_stack_000002ac);
LAB_0ca56cce:
        FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
        FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
        FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
        FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
        uVar26 = 0;
        FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
        FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
        uVar34 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar9 = (int)uVar34;
        *(int *)(uVar11 + 0x34) = iVar9;
        *(uint *)(iVar9 + 8) = uVar26;
        *(int *)(iVar9 + 0xc) = (int)((ulonglong)uVar34 >> 0x20);
      }
    }
    return puVar14;
  case 0xb:
    puStack_2c = (uint *)0x2cd79038;
    uStack_28 = CONCAT44(uStack_28._4_4_,(uint)*(byte *)(param_3 + 0xa4));
    uStack_30 = 0x2cbcefec;
    FUN_0ca4ef40(6,0,0x2cbcf054,0x2cbcb8a4);
    FUN_0c1d9c60();
    iVar9 = FUN_0c34ad0c();
    if (iVar9 != 4) {
      uStack_28 = CONCAT44(uStack_28._4_4_,iVar9);
      uStack_30 = 0x2cbcefec;
      puStack_2c = (uint *)0x2cd79038;
      puVar12 = (uint *)FUN_0ca4ef40(3,0,0x2cbcf074,0x2cbcb8a4);
      return puVar12;
    }
    bVar33 = *(char *)(param_3 + 0xa4) == '\0';
    if (bVar33) {
      FUN_0c1dae78(0,0);
    }
    else {
      FUN_0c1dae78(1,0);
    }
    bVar33 = !bVar33;
    goto FUN_0c1dadfc;
  case 0xc:
    uStack_18 = 0x2cbc80c0;
    FUN_0ca4ef40(6,0,0x2cbcb8d8,0x2cbcb8a4);
    uRam200fdf20 = 1;
    puVar12 = puRam200fdf1c;
    if (puRam200fdf1c != (uint *)0x0) {
      FUN_0c280a18();
      puVar12 = (uint *)FUN_0c278508(puRam200fdf1c,0xc1d9601);
      puRam200fdf1c = (uint *)0x0;
    }
    if (cRam200fdf21 == '\0') {
      return puVar12;
    }
    FUN_0c1dae78(1,0);
    bVar33 = true;
FUN_0c1dadfc:
    if (!bVar33) {
      puVar12 = (uint *)FUN_0c1e6444();
      if (puVar12 == (uint *)0x0) {
        if (cRam200fe308 == '\0') {
          uStack_28 = 0x2cd78ccc2cbc4a80;
          FUN_0ca4ef40(6,0,0x2cbce7d0,0x2cbcb8a4);
          puVar12 = (uint *)0xffffffff;
        }
        else {
          FUN_0c347bd8(0x200fe309);
          uStack_20 = CONCAT44(uStack_20._4_4_,iRam200fe300);
          uStack_28 = 0x2cd78ccc2cbc4a80;
          FUN_0ca4ef40(4,0,0x2cbce7ec,0x2cbcb8a4);
          uVar7 = FUN_0c1d9c60();
          FUN_0c35037c(uVar7,iRam200fe300);
          puVar12 = (uint *)0x0;
        }
        return puVar12;
      }
      return puVar12;
    }
    iVar9 = FUN_0c1d9e3c();
    if (iVar9 != 0) {
      uStack_18 = 0x2ccbe3a4;
      puVar12 = (uint *)FUN_0ca4ef40(6,0,0x2cbcc2a4,0x2cbcb8a4);
      return puVar12;
    }
    puVar12 = (uint *)FUN_0c1e6444();
    if (puVar12 != (uint *)0x0) {
      return puVar12;
    }
    if (bRam200fe04c == 1) {
      if (cRam200fe04d != '\x01') {
        return (uint *)0x0;
      }
      uVar11 = 0x15;
    }
    else if (bRam200fe04c == 2) {
      uVar11 = 0x19;
    }
    else {
      uVar11 = 0x11;
    }
    FUN_0c1e2538();
    uStack_28 = CONCAT44(unaff_r4,(undefined4)uStack_28);
    iStack_84 = FUN_0c54c764(0x2cbce6fc,0);
    if (iStack_84 == 0) {
      uStack_80 = iStack_84;
      iStack_7c = iStack_84;
      _uStack_78 = iStack_84;
      iStack_74 = iStack_84;
      iStack_70 = iStack_84;
      uStack_6c = iStack_84;
      func_0x0c596e18(&uStack_68,0,0x1f);
      func_0x0c596e18(abStack_48,0,0x1f);
      uStack_68 = 0x102;
      uStack_88._2_2_ = 0x1c;
      uStack_66 = 8;
      FUN_0caaea9c(auStack_65,(int)&uStack_88 + 2,0,(uVar11 << 0x1c) >> 0x1f);
      sVar2 = uStack_88._2_2_;
      uVar7 = FUN_0c1de54c();
      uVar34 = func_0x0c5975d8();
      iVar9 = (int)uVar34;
      if (iVar9 < 0x1e) {
        abStack_48[0] = (char)uVar34 + 1;
      }
      else {
        iStack_a8 = func_0x0c5975d8(uVar7,(int)((ulonglong)uVar34 >> 0x20),iVar9);
        iStack_ac = 0x2cd78ce0;
        pbStack_b0 = (byte *)0x2cbc4a80;
        FUN_0ca4ef40(3,0,0x2cbce714,0x2cbcb8a4);
        iVar9 = 0x1d;
        abStack_48[0] = 0x1e;
      }
      abStack_48[1] = 9;
      func_0x0c595e30(abStack_48 + 2,uVar7,iVar9);
      uVar1 = (uint3)_uStack_78;
      uStack_8c = uVar11 & 1;
      if (uStack_8c == 0) {
        uVar17 = 7;
      }
      else {
        uVar17 = 5;
      }
      uStack_80._0_3_ = CONCAT12(uVar17,(undefined2)uStack_80);
      if ((uVar11 & 4) == 0) {
        uVar17 = 0;
      }
      else {
        uVar17 = 3;
      }
      uVar24 = (uint)abStack_48[0];
      _uStack_78 = CONCAT13(0xf6,uVar1 & 0xffff);
      uStack_6c = (uint)CONCAT21(uStack_6c._2_2_,uVar17) << 8;
      iVar9 = FUN_0c1dafb8();
      if (iVar9 == 0) {
        iStack_74 = 0x20;
LAB_0c1e23bc:
        uVar7 = FUN_0c1d9c60();
        pbStack_b0 = abStack_48;
        iStack_a8 = 0x200cecb0;
        iStack_ac = uVar24 + 1;
        iRam200fe300 = FUN_0c3502b8(uVar7,&iStack_84,&uStack_68,sVar2 + 3);
        if (iRam200fe300 != 0) {
          iStack_ac = 0x2cd78d34;
          uStack_9c = 0;
          uStack_a4 = (uint)(iStack_74 * 0x271) / 1000;
          uStack_a0 = uStack_8c;
          pbStack_b0 = (byte *)0x2cbc4a80;
          iStack_a8 = iRam200fe300;
          uStack_98 = uVar11 & 4;
          uStack_94 = uVar11 & 8;
          FUN_0ca4ef40(4,0,0x2cbce794,0x2cbcb8a4);
          bRam200fe2fc = (byte)uVar11;
          goto LAB_0c1e22f0;
        }
      }
      else {
        if (-1 < (int)(uVar11 << 0x1b)) {
          iStack_74 = 0x640;
          goto LAB_0c1e23bc;
        }
        iStack_74 = 0xa0;
        if (iRam200fe304 != 0) {
LAB_0c1e2444:
          pbStack_b0 = (byte *)0x0;
          iStack_ac = 0;
          FUN_0c280bc0(iRam200fe304,0xc1e274d,60000,0);
          goto LAB_0c1e23bc;
        }
        iRam200fe304 = FUN_0ca57fd4(0x60);
        if (iRam200fe304 != 0) {
          uVar7 = FUN_0c1d9534();
          FUN_0c2809d0(uVar7,iRam200fe304);
          goto LAB_0c1e2444;
        }
        FUN_0ca3dfe4(0x2cbce738,0x7e,0);
      }
      pbStack_b0 = (byte *)0x2cbc4a80;
      iStack_ac = 0x2cd78d34;
      FUN_0ca4ef40(4,0,0x2cbce770,0x2cbcb8a4);
      puVar12 = (uint *)0xffffffff;
    }
    else {
LAB_0c1e22f0:
      puVar12 = (uint *)0x0;
    }
    return puVar12;
  case 0xd:
    uStack_20 = 0x2cd7a61c2ccd019c;
    FUN_0ca4ef40(6,0,0x2cbd0618,0x2cbcb8a4);
    if (iRam200fe4d4 == 0) {
      iRam200fe4d4 = FUN_0ca57fd4(0x60);
      if (iRam200fe4d4 == 0) {
        uVar7 = FUN_0ca3dfe4(0x2cbd0588,0x23d,0);
        FUN_0c347c04(uVar7);
        uVar7 = 0x2cd653dc;
        if (unaff_r8 != 1) {
          uVar7 = 0x2cd5610c;
        }
        FUN_0ca468b8(0x2ccd019c,0x2cbc33cc,&stack0xffffffec,uVar7);
        FUN_0ca4ee80(0x2ccd019c,&stack0x00000000);
        uStack_18 = 0x2ccd019c;
        uStack_20 = 0x2cd7a4642ccd019c;
        puVar12 = (uint *)FUN_0ca4ef40(6,0,0x2cbd02a8,0x2cbcb8a4);
        return puVar12;
      }
      uVar7 = FUN_0c1d9534();
      FUN_0c2809d0(uVar7,iRam200fe4d4);
    }
    uVar7 = FUN_0c1daf54();
    iVar9 = FUN_0c1dd9a8(uVar7,1);
    if (iVar9 == 0) {
      return (uint *)0x0;
    }
    iVar9 = FUN_0c278a10(iRam200fe4d4);
    if (iVar9 == 0) {
      uStack_20 = 0x2cd7a61c2ccd019c;
      FUN_0ca4ef40(6,0,0x2cbd0630,0x2cbcb8a4);
      uVar7 = FUN_0c1d9c60();
      uVar8 = FUN_0c1daf54();
      FUN_0c34ab58(uVar7,uVar8,0xf2);
    }
    uStack_20 = 0;
    puVar12 = (uint *)FUN_0c280bc0(iRam200fe4d4,&UNK_0c1e8a99,6000,0);
    return puVar12;
  case 0xf:
    param_3 = param_3 + 0xa8;
    puStack_2c = (uint *)0x2cd79038;
    uStack_28 = CONCAT44(uStack_28._4_4_,param_3);
    uStack_30 = 0x2cbcefec;
    FUN_0ca4ef40(6,0,0x2cbcf094,0x2cbcb8a4);
    uVar7 = FUN_0c1d9c60();
    FUN_0c34ae0c(uVar7,param_3);
    FUN_0c54c4dc(0x2cbcd434,param_3);
    while( true ) {
      func_0x0c595e30(&uStack_88,0x2cdbc134,0x6e);
      puVar12 = (uint *)FUN_0ca21698(1,0x80001,0);
      if ((int)puVar12 < 0) {
        piVar13 = (int *)FUN_0ca40254();
        iVar9 = *piVar13;
      }
      else {
        iVar9 = FUN_0ca5cb7c(puVar12,&uStack_88,0x6e);
        if (-1 < iVar9) goto LAB_0c54c2aa;
        piVar13 = (int *)FUN_0ca40254();
        iVar9 = *piVar13;
        FUN_0ca2661c(puVar12);
      }
      puVar12 = (uint *)-iVar9;
      if (puVar12 != (uint *)0xfffffffe) break;
      FUN_0ca545cc(1000);
    }
    if (-1 < (int)puVar12) {
LAB_0c54c2aa:
      iVar9 = FUN_0ca5cf98(puVar12,0x2cd296dc,1,0);
      if ((iVar9 < 0) ||
         (uVar11 = FUN_0ca5ce20(puVar12,&uStack_88,4,0), puVar14 = uStack_88, uVar11 < 4)) {
        piVar13 = (int *)FUN_0ca40254();
        puVar14 = (uint *)-*piVar13;
      }
      FUN_0ca2661c(puVar12);
      puVar12 = puVar14;
    }
    return puVar12;
  case 0x14:
    if (*(char *)(param_3 + 200) != '\0') {
      if (*(char *)(param_3 + 0xc9) == '\0') {
        uStack_18 = 0x2ccd019c;
        FUN_0ca4ef40(6,0,0x2cbd0530,0x2cbcb8a4);
        iVar9 = FUN_0c1d9c60();
        puVar10 = (undefined4 *)FUN_0c1daf54();
        if (iVar9 != 0) {
          uStack_2a8 = *puVar10;
          uStack_2a4 = *(undefined2 *)(puVar10 + 1);
          uStack_2a2 = 0xf5;
          uVar11 = FUN_0c34ba98(iVar9,auStack_2e4,0x79);
          puVar12 = (uint *)(uVar11 & 0xff);
          if (puVar12 == (uint *)0x0) {
            puVar12 = (uint *)(uint)bStack_2d8;
          }
          return puVar12;
        }
        return (uint *)0x7;
      }
      uStack_18 = 0x2ccd019c;
      FUN_0ca4ef40(6,0,0x2cbd0630,0x2cbcb8a4);
      iVar9 = FUN_0c1d9c60();
      puVar10 = (undefined4 *)FUN_0c1daf54();
      if (iVar9 != 0) {
        uStack_2a8 = *puVar10;
        uStack_2a4 = *(undefined2 *)(puVar10 + 1);
        uStack_2a2 = 0xf5;
        uVar11 = FUN_0c34ba98(iVar9,auStack_2e4,0x78);
        puVar12 = (uint *)(uVar11 & 0xff);
        if (puVar12 == (uint *)0x0) {
          puVar12 = (uint *)(uint)bStack_2d8;
        }
        return puVar12;
      }
      return (uint *)0x7;
    }
  }
  return param_1;
}


