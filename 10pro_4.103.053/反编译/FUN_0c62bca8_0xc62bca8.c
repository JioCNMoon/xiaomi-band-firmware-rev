// FUN_0c62bca8 @ 0xc62bca8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0c62eaa6) */
/* WARNING: Removing unreachable block (ram,0x0c62ea84) */
/* WARNING: Removing unreachable block (ram,0x0c62ea88) */
/* WARNING: Removing unreachable block (ram,0x0c62eab2) */

uint * FUN_0c62bca8(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  int *piVar11;
  uint uVar12;
  uint *puVar13;
  undefined4 unaff_r4;
  int iVar14;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar15;
  uint uVar16;
  uint *puVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  bool bVar21;
  undefined8 uVar22;
  int *piStack_38;
  int iStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  if ((int)*param_1 < 1) {
    return param_1;
  }
  iVar14 = 0;
  iStack_34 = 0;
  bVar21 = false;
  do {
    iVar2 = param_1[1] + iVar14;
    uVar5 = *(undefined4 *)(iVar2 + 0x20);
    iVar6 = *(int *)(iVar2 + 8);
    iVar2 = *(int *)(iVar2 + 4);
    puVar15 = *(uint **)(param_1[1] + iVar14);
    puVar3 = (uint *)FUN_0ca4ef40(6,0,0x2cc4e138,0x2cc4e0d8,0x2cdc772c,puVar15,iVar2,iVar6,uVar5);
    uVar16 = param_1[1];
    piVar11 = (int *)(uVar16 + iVar14);
    if (piVar11[8] == 200) {
      piStack_38 = piVar11;
      puVar4 = (uint *)FUN_0ca9d96c(piVar11[6],piVar11[7]);
      iVar8 = *(int *)(uVar16 + iVar14);
      cVar19 = (char)puVar4;
      puVar3 = puVar4;
      piVar11 = piStack_38;
      if (iVar8 == 4) {
        iVar8 = piStack_38[1];
        if (iVar8 == 2) {
          if (piStack_38[2] != 2) goto LAB_0c62bce4;
          puVar15 = puVar4;
          puVar3 = (uint *)FUN_0ca4ef40(6,0,0x2cc4e2ec,0x2cc4e0d8,0x2cdc772c,puVar4,iVar2,iVar6,
                                        uVar5);
          if (puVar4 == (uint *)0x0) {
            cRam2010655c = cVar19;
            puVar3 = (uint *)FUN_0ca4ef40(6,0,0x2cc4e30c,0x2cc4e0d8,0x2cdc772c,puVar15,iVar2,iVar6,
                                          uVar5);
          }
          else if (puVar4 == (uint *)0x2) {
            cRam2010655c = '\x01';
            puVar3 = (uint *)FUN_0ca4ef40(6,0,0x2cc4e328,0x2cc4e0d8,0x2cdc772c,puVar15,iVar2,iVar6,
                                          uVar5);
          }
          iVar8 = *(int *)(param_1[1] + iVar14);
          piVar11 = (int *)(param_1[1] + iVar14);
          if (iVar8 != 4) goto LAB_0c62bd44;
          iVar8 = piVar11[1];
        }
        if ((iVar8 != 4) || (piVar11[2] != 1)) goto LAB_0c62bce4;
        puVar15 = puVar4;
        puVar3 = (uint *)FUN_0ca4ef40(6,0,0x2cc4e344,0x2cc4e0d8,0x2cdc772c,puVar4,iVar2,iVar6,uVar5)
        ;
        iVar8 = *(int *)(param_1[1] + iVar14);
        piVar11 = (int *)(param_1[1] + iVar14);
        puRam20106558 = puVar4;
      }
LAB_0c62bd44:
      if (iVar8 == 7) {
        iVar8 = piVar11[1];
        if (iVar8 == 2) {
          if (piVar11[2] == 3) {
            iVar2 = piVar11[6];
            iVar6 = piVar11[7];
            FUN_0ca4ef40(6,0,0x2cc4e35c,0x2cc4e0d8,0x2cdc772c,puVar15,iVar2,iVar6,uVar5);
            puVar3 = *(uint **)(param_1[1] + iVar14 + 0x18);
            uRam20106564 = *(undefined4 *)(param_1[1] + iVar14 + 0x1c);
            iVar8 = *(int *)(param_1[1] + iVar14);
            piVar11 = (int *)(param_1[1] + iVar14);
            puRam20106560 = puVar3;
            if (iVar8 != 7) goto LAB_0c62be92;
            iVar8 = piVar11[1];
            goto LAB_0c62bd52;
          }
LAB_0c62bd66:
          if (piVar11[1] == 2) {
            if (piVar11[2] == 0xb) {
              puVar15 = puVar4;
              puVar3 = (uint *)FUN_0ca4ef40(6,0,0x2cc4e3bc,0x2cc4e0d8,0x2cdc772c,puVar4,iVar2,iVar6,
                                            uVar5);
              puVar10 = puVar4;
              if (puVar4 != (uint *)0x0) {
                puVar10 = (uint *)0x1;
              }
              uRam2010656a = SUB41(puVar10,0);
              iVar8 = *(int *)(param_1[1] + iVar14);
              piVar11 = (int *)(param_1[1] + iVar14);
              goto LAB_0c62be92;
            }
            iVar8 = *piVar11;
            if (iVar8 == 6) goto LAB_0c62c194;
            goto LAB_0c62bd76;
          }
        }
        else {
LAB_0c62bd52:
          if ((iVar8 == 1) && (piVar11[2] == 1)) {
            puVar15 = puVar4;
            puVar3 = (uint *)FUN_0ca4ef40(6,0,0x2cc4e378,0x2cc4e0d8,0x2cdc772c,puVar4,iVar2,iVar6,
                                          uVar5);
            puVar10 = puVar4;
            if (puVar4 != (uint *)0x0) {
              puVar10 = (uint *)0x1;
            }
            uRam20106568 = SUB41(puVar10,0);
            iVar8 = *(int *)(param_1[1] + iVar14);
            piVar11 = (int *)(param_1[1] + iVar14);
            if (iVar8 != 7) goto LAB_0c62be92;
          }
          if (piVar11[1] != 1) goto LAB_0c62bd66;
          if (piVar11[2] == 10) {
            puVar15 = puVar4;
            puVar3 = (uint *)FUN_0ca4ef40(6,0,0x2cc4e39c,0x2cc4e0d8,0x2cdc772c,puVar4,iVar2,iVar6);
            puVar10 = puVar4;
            if (puVar4 != (uint *)0x0) {
              puVar10 = (uint *)0x1;
            }
            uRam20106569 = SUB41(puVar10,0);
            iVar8 = *(int *)(param_1[1] + iVar14);
            piVar11 = (int *)(param_1[1] + iVar14);
            if (iVar8 != 7) goto LAB_0c62be92;
            goto LAB_0c62bd66;
          }
        }
        iVar8 = *piVar11;
        if (iVar8 != 6) {
LAB_0c62bd76:
          if (iVar8 == 0xe) goto LAB_0c62bd7a;
          goto LAB_0c62bdaa;
        }
LAB_0c62c1be:
        iVar8 = piVar11[1];
joined_r0x0c62bed2:
        if ((iVar8 == 3) && (piVar11[2] == 1)) {
          puVar15 = puVar4;
          puVar3 = (uint *)FUN_0ca4ef40(6,0,0x2cc4e420,0x2cc4e0d8,0x2cdc772c,puVar4,iVar2,iVar6);
          iVar8 = *(int *)(param_1[1] + iVar14);
          piVar11 = (int *)(param_1[1] + iVar14);
          puRam20106578 = puVar4;
          if (iVar8 != 6) goto LAB_0c62bd76;
        }
        if (piVar11[1] != 4) {
LAB_0c62bee4:
          if (piVar11[1] != 5) goto LAB_0c62beec;
          if (piVar11[2] == 1) {
            puVar15 = puVar4;
            puVar3 = (uint *)FUN_0ca4ef40(6,0,0x2cc4e468,0x2cc4e0d8,0x2cdc772c,puVar4);
            iVar8 = *(int *)(param_1[1] + iVar14);
            piVar11 = (int *)(param_1[1] + iVar14);
            puRam20106584 = puVar4;
            if (iVar8 != 6) goto LAB_0c62bd76;
            goto LAB_0c62beec;
          }
LAB_0c62bef4:
          if (piVar11[1] != 8) goto LAB_0c62befc;
          if (piVar11[2] == 9) {
            puVar15 = puVar4;
            puVar3 = (uint *)FUN_0ca4ef40(6,0,0x2cc4e4b0,0x2cc4e0d8,0x2cdc772c,puVar4);
            uRam20106570 = 1;
            iVar8 = *(int *)(param_1[1] + iVar14);
            piVar11 = (int *)(param_1[1] + iVar14);
            puRam20106588 = puVar4;
            if (iVar8 != 6) goto LAB_0c62bd76;
            goto LAB_0c62befc;
          }
LAB_0c62bf04:
          iVar8 = *piVar11;
          goto LAB_0c62bdaa;
        }
        if (piVar11[2] == 1) {
          puVar15 = puVar4;
          puVar3 = (uint *)FUN_0ca4ef40(6,0,0x2cc4e444,0x2cc4e0d8,0x2cdc772c,puVar4,iVar2,iVar6);
          iVar8 = *(int *)(param_1[1] + iVar14);
          piVar11 = (int *)(param_1[1] + iVar14);
          puRam2010657c = puVar4;
          if (iVar8 != 6) goto LAB_0c62bd76;
          goto LAB_0c62bee4;
        }
LAB_0c62beec:
        if (piVar11[1] != 6) goto LAB_0c62bef4;
        if (piVar11[2] == 1) {
          puVar15 = puVar4;
          puVar3 = (uint *)FUN_0ca4ef40(6,0,0x2cc4e48c,0x2cc4e0d8,0x2cdc772c,puVar4);
          iVar8 = *(int *)(param_1[1] + iVar14);
          piVar11 = (int *)(param_1[1] + iVar14);
          puRam20106580 = puVar4;
          if (iVar8 != 6) goto LAB_0c62bd76;
          goto LAB_0c62bef4;
        }
LAB_0c62befc:
        if (piVar11[1] != 10) goto LAB_0c62bf04;
        if (piVar11[2] == 9) {
          puVar15 = puVar4;
          puVar3 = (uint *)FUN_0ca4ef40(6,0,0x2cc4e4d4,0x2cc4e0d8,0x2cdc772c,puVar4);
          uRam20106570 = 1;
          iVar8 = *(int *)(param_1[1] + iVar14);
          piVar11 = (int *)(param_1[1] + iVar14);
          puRam2010658c = puVar4;
          goto LAB_0c62bd76;
        }
        iVar8 = *piVar11;
        if (iVar8 == 0xb) goto LAB_0c62bce4;
      }
      else {
LAB_0c62be92:
        if (iVar8 != 0xe) {
LAB_0c62bec2:
          if (iVar8 != 6) goto LAB_0c62bd76;
          iVar8 = piVar11[1];
          if (iVar8 != 2) goto joined_r0x0c62bed2;
LAB_0c62c194:
          if (piVar11[2] == 1) {
            puVar15 = puVar4;
            puVar3 = (uint *)FUN_0ca4ef40(6,0,0x2cc4e3fc,0x2cc4e0d8,0x2cdc772c,puVar4,iVar2,iVar6);
            iVar8 = *(int *)(param_1[1] + iVar14);
            piVar11 = (int *)(param_1[1] + iVar14);
            puRam20106574 = puVar4;
            if (iVar8 == 6) goto LAB_0c62c1be;
            goto LAB_0c62bd76;
          }
          goto LAB_0c62bee4;
        }
        if ((piVar11[1] == 3) && (piVar11[2] == 1)) {
          puVar15 = puVar4;
          puVar3 = (uint *)FUN_0ca4ef40(6,0,0x2cc4e3dc,0x2cc4e0d8,0x2cdc772c,puVar4,iVar2,iVar6,
                                        uVar5);
          iVar8 = *(int *)(param_1[1] + iVar14);
          piVar11 = (int *)(param_1[1] + iVar14);
          puRam2010656c = puVar4;
          goto LAB_0c62bec2;
        }
LAB_0c62bd7a:
        if ((piVar11[1] != 2) || (piVar11[2] != 4)) goto LAB_0c62bce4;
        puVar3 = (uint *)piVar11[6];
        puVar15 = puVar3;
        FUN_0ca4ef40(6,0,0x2cc4e4f8,0x2cc4e0d8,0x2cdc772c,puVar3,iVar2,iVar6);
        puVar3 = (uint *)FUN_0ca4ecfc(0x20106511,puVar3,0x40);
        iVar8 = *(int *)(param_1[1] + iVar14);
        piVar11 = (int *)(param_1[1] + iVar14);
LAB_0c62bdaa:
        if (iVar8 == 0xb) {
          if ((piVar11[1] != 2) || (piVar11[2] != 1)) goto LAB_0c62bce4;
          if (puVar4 == (uint *)0x0) {
            cRam20106593 = cVar19;
            puVar3 = (uint *)FUN_0ca4ef40(6,0,0x2cc4e510,0x2cc4e0d8,0x2cdc772c,puVar15);
          }
          else {
            cRam20106593 = '\x01';
            puVar3 = (uint *)FUN_0ca4ef40(6,0,0x2cc4e544,0x2cc4e0d8,0x2cdc772c,puVar15);
          }
          bVar21 = true;
          cRam20106485 = '\x01';
          iVar8 = *(int *)(param_1[1] + iVar14);
          piVar11 = (int *)(param_1[1] + iVar14);
        }
      }
      if (((iVar8 == 0x24) && (piVar11[1] == 2)) && (piVar11[2] == 3)) {
        if (puVar4 == (uint *)0x0) {
          cRam20106594 = cVar19;
          puVar3 = (uint *)FUN_0ca4ef40(6,0,0x2cc4e574,0x2cc4e0d8,0x2cdc772c,puVar15);
        }
        else {
          cRam20106594 = '\x01';
          puVar3 = (uint *)FUN_0ca4ef40(6,0,0x2cc4e5a8,0x2cc4e0d8,0x2cdc772c,puVar15);
        }
        bVar21 = true;
        cRam20106484 = '\x01';
      }
    }
    else {
      iVar2 = *(int *)(uVar16 + iVar14);
      if (iVar2 == 6) {
        iVar2 = piVar11[1];
        if (iVar2 == 2) {
          if (piVar11[2] == 1) {
            puRam20106574 = (uint *)0x4;
            iVar2 = *(int *)(param_1[1] + iVar14);
            piVar11 = (int *)(param_1[1] + iVar14);
            if (iVar2 != 6) goto LAB_0c62bcd8;
            iVar2 = piVar11[1];
            goto LAB_0c62be2c;
          }
LAB_0c62be36:
          if (piVar11[1] != 5) goto LAB_0c62be3e;
LAB_0c62bf42:
          if (piVar11[2] == 1) {
            puRam20106584 = (uint *)0x4;
            iVar2 = *(int *)(param_1[1] + iVar14);
            piVar11 = (int *)(param_1[1] + iVar14);
            if (iVar2 != 6) goto LAB_0c62bcd8;
            iVar2 = piVar11[1];
            goto joined_r0x0c62bf62;
          }
LAB_0c62be46:
          if (piVar11[1] == 8) {
LAB_0c62bf8a:
            if (piVar11[2] != 9) goto LAB_0c62bce4;
            puRam20106588 = (uint *)0x4;
            iVar2 = *(int *)(param_1[1] + iVar14);
            piVar11 = (int *)(param_1[1] + iVar14);
            if (iVar2 != 6) goto LAB_0c62bcd8;
          }
        }
        else {
LAB_0c62be2c:
          if (iVar2 == 3) {
            if (piVar11[2] != 1) goto LAB_0c62be36;
            puRam20106578 = (uint *)0x4;
            iVar2 = *(int *)(param_1[1] + iVar14);
            piVar11 = (int *)(param_1[1] + iVar14);
            if (iVar2 != 6) goto LAB_0c62bcd8;
            iVar2 = piVar11[1];
          }
          if ((iVar2 != 4) || (piVar11[2] != 1)) goto LAB_0c62be36;
          iVar2 = *(int *)(param_1[1] + iVar14);
          piVar11 = (int *)(param_1[1] + iVar14);
          puRam2010657c = (uint *)0x4;
          if (iVar2 != 6) goto LAB_0c62bcd8;
          if (piVar11[1] == 5) goto LAB_0c62bf42;
LAB_0c62be3e:
          iVar2 = piVar11[1];
joined_r0x0c62bf62:
          if (iVar2 != 6) goto LAB_0c62be46;
          if (piVar11[2] == 1) {
            puRam20106580 = (uint *)0x4;
            iVar2 = *(int *)(param_1[1] + iVar14);
            piVar11 = (int *)(param_1[1] + iVar14);
            if (iVar2 != 6) goto LAB_0c62bcd8;
            if (piVar11[1] != 8) goto LAB_0c62be4e;
            goto LAB_0c62bf8a;
          }
        }
LAB_0c62be4e:
        if ((piVar11[1] != 10) || (piVar11[2] != 9)) goto LAB_0c62bce4;
        puRam2010658c = (uint *)0x4;
        iVar2 = *(int *)(param_1[1] + iVar14);
        piVar11 = (int *)(param_1[1] + iVar14);
      }
LAB_0c62bcd8:
      if ((((iVar2 == 0x1e) && (piVar11[1] == 1)) && ((int *)piVar11[2] == (int *)0x1)) &&
         (piVar11[8] == -0xfaa)) {
        uRam20106591 = 1;
        piStack_38 = (int *)piVar11[2];
        iVar2 = FUN_0c62d084();
        puVar3 = (uint *)FUN_0c85ee8c();
        if (iVar2 != 0) {
          puVar3 = (uint *)FUN_0c62e704(piStack_38);
        }
      }
    }
LAB_0c62bce4:
    iStack_34 = iStack_34 + 1;
    iVar14 = iVar14 + 0x28;
  } while (iStack_34 < (int)*param_1);
  if ((((!bVar21) || (cRam20106485 == '\0')) ||
      ((cRam20106484 == '\0' || ((cRam20106593 != '\0' || (cRam20106594 != '\0')))))) ||
     (puVar3 = (uint *)FUN_0c54c764(0x2cc4e080,0), puVar3 == (uint *)0x0)) {
    return puVar3;
  }
  FUN_0c54c618(0x2cc4e080,0);
  FUN_0c85eebc(0);
  uStack_30 = 1;
  uStack_2c = uStack_2c & 0xffffff00;
  FUN_0c62ea54(2,&uStack_30);
  puVar3 = puRam201066d8;
  if (puRam201066d8 == (uint *)0x0) {
    return (uint *)0xb;
  }
  if (puRam201066d8 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar16 = puRam201066d8[5];
  puRam201066d8[5] = uVar16 + 1;
  puVar15 = puVar3 + 3;
  puVar10 = (uint *)*puVar15;
  puVar4 = puVar3;
  puVar13 = (uint *)*puVar10;
  if (puVar10 != puVar15) {
    do {
      if (((char)puVar10[4] == '\0') && ((code *)puVar10[2] != (code *)0x0)) {
        puVar4 = (uint *)(*(code *)puVar10[2])(0xb,0,puVar10[3]);
      }
      bVar21 = puVar13 != puVar15;
      puVar10 = puVar13;
      puVar13 = (uint *)*puVar13;
    } while (bVar21);
    uVar16 = puVar3[5] - 1;
  }
  puVar3[5] = uVar16;
  if ((int)uVar16 < 1) {
    if ((char)puVar3[6] != '\0') {
      puVar4 = (uint *)puVar3[3];
      puVar13 = (uint *)*puVar4;
      puVar10 = puVar4;
      while (puVar17 = puVar13, puVar10 != puVar15) {
        if ((char)puVar10[4] == '\0') {
          puVar4 = puVar10;
          puVar13 = (uint *)*puVar17;
          puVar10 = puVar17;
        }
        else {
          puVar4 = (uint *)puVar10[1];
          puVar17[1] = (uint)puVar4;
          *puVar4 = *puVar10;
          puVar4 = (uint *)FUN_0ca57f88();
          puVar13 = (uint *)*puVar17;
          puVar10 = puVar17;
        }
      }
      *(undefined1 *)(puVar3 + 6) = 0;
    }
    if (*(char *)((int)puVar3 + 0x19) != '\0') {
      if ((code *)puVar3[2] != (code *)0x0) {
        (*(code *)puVar3[2])(puVar3);
      }
      puVar10 = (uint *)puVar3[3];
      iVar14 = (int)puVar10 - (int)puVar15;
      puVar13 = (uint *)*puVar10;
      puVar4 = puRam20133f48;
      while (puVar17 = puVar13, puRam20133f48 = puVar4, puVar10 != puVar15) {
        puVar4 = (uint *)puVar10[1];
        puVar17[1] = (uint)puVar4;
        *puVar4 = *puVar10;
        FUN_0ca57f88();
        iVar14 = (int)puVar17 - (int)puVar15;
        puVar13 = (uint *)*puVar17;
        puVar4 = puRam20133f48;
        puVar10 = puVar17;
      }
      cVar20 = SBORROW4((int)puVar10,(int)puVar15);
      cVar19 = iVar14 < 0;
      uVar16 = 0x20133f48;
      if (puVar3 == (uint *)0x0) {
        return puVar4;
      }
      puVar15 = (uint *)&stack0xfffffff0;
      iVar14 = FUN_0ca57a5c();
      if (iVar14 == 0) {
        uVar5 = 0xca56dc5;
        uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar14 = (int)((ulonglong)uVar22 >> 0x20);
        puVar10 = (uint *)uVar22;
        if (cVar19 != cVar20) goto code_r0x0ca56e66;
        puVar17 = &uStack_28;
        puVar13 = (uint *)(puVar10[1] & 0xfffffffc);
        uStack_28 = uVar16;
        if ((puVar10[1] & 1) == 0) {
          if ((uint *)0xf < puVar13) {
            puVar3 = (uint *)puVar10[3];
            puVar4 = (uint *)puVar3[2];
            if (puVar4 != puVar10) goto LAB_0ca56e2e;
            puVar3 = (uint *)puVar3[1];
            if (puVar13 < (uint *)((uint)puVar3 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar3 = (uint *)puVar4[2];
            if (puVar3 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar14 = (int)((ulonglong)uVar22 >> 0x20);
            *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + (int)puVar13;
            *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
            puVar3 = *(uint **)((int)uVar22 + 4);
            if (*(uint **)(iVar14 + 0xc) < puVar3) {
              *(uint **)(iVar14 + 0xc) = puVar13;
            }
            return puVar3;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar13) {
          puVar3 = (uint *)(*(int *)(iVar14 + 8) + 1);
          *(uint **)(iVar14 + 8) = puVar3;
          *(int *)(iVar14 + 0x10) = *(int *)(iVar14 + 0x10) + (int)puVar13;
          return puVar3;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar3[3];
          cVar19 = SBORROW4((int)unaff_r6,(int)puVar4);
          if (unaff_r6 == puVar4) {
            if (puVar3[1] < 4) goto LAB_0ca56e04;
            puVar3 = (uint *)(puVar3[1] & 0xfffffffc);
            cVar19 = SBORROW4((int)puVar3,(int)puVar13);
            if (puVar13 <= puVar3) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar20 = '\0';
          uVar5 = 0xca56e63;
          uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar15 = puVar17;
          if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar14 = (int)((ulonglong)uVar22 >> 0x20);
          puVar10 = (uint *)uVar22;
          *(undefined4 *)((int)puVar15 + -4) = uVar5;
          *(uint **)((int)puVar15 + -8) = puVar15;
          *(uint **)((int)puVar15 + -0xc) = unaff_r6;
          *(uint **)((int)puVar15 + -0x10) = puVar4;
          *(uint **)((int)puVar15 + -0x14) = puVar3;
          puVar3 = (uint *)0x0;
          puVar17 = (uint *)((int)puVar15 + -0x50);
          *(undefined4 *)((int)puVar15 + -0x4c) = 0;
          *(undefined4 *)((int)puVar15 + -0x48) = 0;
          *(undefined4 *)((int)puVar15 + -0x44) = 0;
          *(undefined4 *)((int)puVar15 + -0x40) = 0;
          *(undefined4 *)((int)puVar15 + -0x3c) = 0;
          *(undefined4 *)((int)puVar15 + -0x38) = 0;
          *(undefined4 *)((int)puVar15 + -0x50) = 0;
          FUN_0ca56f38(iVar14);
          FUN_0ca572b0(iVar14,0xca56dc9,(undefined1 *)((int)puVar15 + -0x50));
          iVar2 = *(int *)(iVar14 + 0x14);
          *(int *)((int)puVar15 + -0x40) = *(int *)((int)puVar15 + -0x40) + 0x170;
          iVar6 = *(int *)(iVar14 + 0x18);
          uVar5 = *(undefined4 *)(iVar14 + 0x164);
          *(int *)((int)puVar15 + -0x50) = iVar2 + 0x170;
          *(int *)((int)puVar15 + -0x38) = iVar6 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar15 + -0x34),uVar5);
          puVar13 = (uint *)(*(int *)((int)puVar15 + -0x40) + *(int *)((int)puVar15 + -0x3c));
          cVar19 = SBORROW4((int)puVar13,(int)*(uint **)((int)puVar15 + -0x50));
          *(int *)((int)puVar15 + -0x40) =
               *(int *)((int)puVar15 + -0x40) - *(int *)((int)puVar15 + -0x20);
          *(int *)((int)puVar15 + -0x3c) =
               *(int *)((int)puVar15 + -0x20) + *(int *)((int)puVar15 + -0x3c);
          if (puVar13 == *(uint **)((int)puVar15 + -0x50)) {
            uVar16 = *(uint *)((int)puVar15 + -0x4c);
            uVar7 = *(uint *)((int)puVar15 + -0x48);
            uVar9 = *(uint *)((int)puVar15 + -0x44);
            *puVar10 = *(uint *)((int)puVar15 + -0x50);
            puVar10[1] = uVar16;
            puVar10[2] = uVar7;
            puVar10[3] = uVar9;
            uVar16 = *(uint *)((int)puVar15 + -0x3c);
            uVar7 = *(uint *)((int)puVar15 + -0x38);
            puVar10[4] = *(uint *)((int)puVar15 + -0x40);
            puVar10[5] = uVar16;
            puVar10[6] = uVar7;
            return puVar10;
          }
          uVar18 = 0xca56ef3;
          uVar5 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar4 = (uint *)0x0;
          if (cVar19 == '\0') {
            *(undefined4 *)((int)puVar15 + -0x54) = uVar18;
            *(undefined1 **)((int)puVar15 + -0x58) = (undefined1 *)((int)puVar15 + -0x50);
            *(undefined4 *)((int)puVar15 + -0x5c) = 0;
            FUN_0ca5553c(uVar5,(undefined1 *)((int)puVar15 + -0x7c));
            *(undefined4 *)((int)puVar15 + -0x88) = *(undefined4 *)((int)puVar15 + -0x6c);
            *(undefined4 *)((int)puVar15 + -0x8c) = *(undefined4 *)((int)puVar15 + -0x78);
            *(undefined4 *)((int)puVar15 + -0x90) = *(undefined4 *)((int)puVar15 + -0x74);
            *(undefined4 *)((int)puVar15 + -0x94) = *(undefined4 *)((int)puVar15 + -0x7c);
            *(undefined4 *)((int)puVar15 + -0x98) = *(undefined4 *)((int)puVar15 + -0x70);
            puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar3;
          }
        } while( true );
      }
      if ((puVar4[0x59] == 0) || (puVar15 = (uint *)FUN_0ca55ee0(), (int)puVar15 < 0)) {
        iVar14 = FUN_0ca42594(puVar4);
        if (iVar14 < 0) {
          uVar7 = 0;
          puVar15 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar4,puVar3);
          uVar7 = puVar3[-1];
          unaff_r6 = (uint *)(uVar7 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&piStack_38,0,0x20);
            FUN_0c9e8620(0,&piStack_38,8,0);
            uVar16 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar3,piStack_38,iStack_34,uStack_30,
                         uStack_2c,uStack_28,unaff_r4,unaff_r4,unaff_r5);
            iVar14 = FUN_0ca42720(puVar4);
            if (iVar14 < 0) goto LAB_0ca56cc4;
            puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar3;
          }
          puVar3[-1] = uVar7 & 0xfffffffe;
          uVar7 = uVar7 & 0xfffffffc;
          puVar15 = puVar3 + -2;
          puVar4[7] = puVar4[7] - uVar7;
          puVar10 = (uint *)((int)puVar15 + uVar7);
          uVar16 = puVar10[1];
          if ((int)(uVar16 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar16 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar10 = uVar7;
            puVar10[1] = uVar16 | 2;
          }
          else {
            uVar16 = uVar16 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar10 + uVar16);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar10 + uVar16) != uVar16) goto LAB_0ca56cd8;
            uVar9 = puVar10[3];
            if (uVar9 == 0) goto LAB_0ca56d04;
            uVar12 = puVar10[2];
            *(uint *)(uVar9 + 8) = uVar12;
            if (uVar12 != 0) {
              *(uint *)(uVar12 + 0xc) = puVar10[3];
            }
            uVar7 = uVar7 + uVar16;
            puVar3[-1] = puVar3[-1] & 3 | uVar7;
            *unaff_r6 = uVar7;
            puVar10 = unaff_r6;
          }
          if ((int)(puVar3[-1] << 0x1e) < 0) {
            puVar15 = (uint *)((int)puVar15 - puVar3[-2]);
            uVar16 = puVar15[1];
            unaff_r6 = (uint *)(uVar16 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar3[-2] != (uVar16 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar9 = puVar15[3];
            if (uVar9 == 0) goto LAB_0ca56d0c;
            uVar12 = puVar15[2];
            *(uint *)(uVar9 + 8) = uVar12;
            if (uVar12 != 0) {
              *(uint *)(uVar12 + 0xc) = puVar15[3];
            }
            uVar7 = uVar7 + (uVar16 & 0xfffffffc);
            puVar15[1] = puVar15[1] & 3 | uVar7;
            *puVar10 = uVar7;
          }
          uVar7 = puVar15[1];
          uVar9 = uVar7 & 0xfffffffc;
          uVar16 = uVar7;
          if (uVar9 < 0x10) goto LAB_0ca56cec;
          uVar16 = uVar7 << 0x1f;
          if ((int)uVar16 < 0) goto LAB_0ca56cf8;
          if (uVar9 < 0x400000) {
            iVar2 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
            iVar14 = iVar2 + 0x2c;
          }
          else {
            iVar14 = 0x14c;
            iVar2 = 0x120;
          }
          uVar16 = iVar2 + (int)puVar4;
          uVar22 = CONCAT44(iVar14 + (int)puVar4,puVar15);
          uVar12 = iVar14 + (int)puVar4;
          uVar1 = *(uint *)(uVar16 + 0x34);
          if (*(uint *)(uVar16 + 0x34) == 0) {
            uVar9 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar7 = uVar1;
            uVar16 = *(uint *)(uVar7 + 4);
            if ((uVar16 == 0) || (uVar16 = uVar16 & 0xfffffffc, uVar9 <= uVar16)) {
              *(uint **)(uVar12 + 8) = puVar15;
              puVar15[2] = uVar7;
              puVar15[3] = uVar12;
              *(uint **)(uVar7 + 0xc) = puVar15;
              goto LAB_0ca56be2;
            }
            uVar16 = *(uint *)(uVar7 + 8);
            uVar12 = uVar7;
            uVar1 = uVar16;
          } while (uVar16 != 0);
        }
        *(uint **)(uVar7 + 8) = puVar15;
        puVar15[2] = uVar16;
        puVar15[3] = uVar7;
LAB_0ca56be2:
        while (puVar15 = (uint *)FUN_0ca42720(puVar4), (int)puVar15 < 0) {
          FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
          FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
          FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
          FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
          FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
          FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
          uVar9 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar14 = (int)uVar22;
          *(int *)(uVar16 + 0x34) = iVar14;
          *(uint *)(iVar14 + 8) = uVar9;
          *(int *)(iVar14 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
        }
      }
      return puVar15;
    }
  }
  return puVar4;
}


