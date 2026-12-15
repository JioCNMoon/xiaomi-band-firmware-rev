// FUN_0c3a8e08 @ 0xc3a8e08  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3a8e08(uint *param_1,int *param_2,int param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int *unaff_r4;
  int *piVar16;
  undefined1 *puVar17;
  int *unaff_r5;
  int iVar18;
  uint *unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int *piVar19;
  int iVar20;
  uint *puVar21;
  uint uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  char cVar25;
  char cVar26;
  undefined8 uVar27;
  undefined4 uStack_38;
  int *piStack_34;
  uint uStack_30;
  int iStack_2c;
  uint uStack_28;
  int *piStack_24;
  
  if (param_2 == (int *)0x0) {
    return param_1;
  }
  cVar26 = SBORROW4(param_3,2);
  cVar25 = param_3 + -2 < 0;
  piVar4 = unaff_r4;
  if (param_3 == 2) {
    iVar5 = *(int *)(param_1[3] + (int)param_2);
    piVar16 = *(int **)(param_1[4] + (int)param_2);
    if ((iVar5 != 0) && (piVar16 != (int *)0x0)) {
      uVar15 = (uint)*(byte *)((int)param_1 + 9);
      if (uVar15 == 0xf) {
        iVar13 = 8;
      }
      else {
        if (uVar15 != 0x10) {
          cVar26 = SBORROW4(uVar15,0xe);
          cVar25 = (int)(uVar15 - 0xe) < 0;
          if (uVar15 != 0xe) goto FUN_0ca56d98;
        }
        iVar13 = 4;
      }
      iVar14 = 0;
      piVar19 = piVar16;
      do {
        iVar14 = iVar14 + 1;
        FUN_0c3a8e08(param_1,piVar19,3,0);
        cVar26 = SBORROW4(iVar14,iVar5);
        cVar25 = iVar14 - iVar5 < 0;
        piVar19 = (int *)((int)piVar19 + iVar13);
      } while (iVar14 != iVar5);
    }
    goto FUN_0ca56d98;
  }
  cVar25 = *(char *)((int)param_1 + 9);
  if (cVar25 == '\x0f') {
    if (param_4 != 0) {
      param_2 = (int *)((int)param_2 + param_1[4]);
    }
    if (*param_2 == 0) {
      return param_1;
    }
    param_2 = (int *)param_2[1];
LAB_0c3a8e32:
    if (param_2 == (int *)0x0) {
      return (uint *)0x0;
    }
  }
  else {
    if (cVar25 != '\x10') {
      if (cVar25 != '\x0e') {
        return param_1;
      }
      if (param_4 == 0) {
        param_2 = (int *)*param_2;
      }
      else {
        param_2 = *(int **)((int)param_2 + param_1[4]);
      }
      goto LAB_0c3a8e32;
    }
    if (param_1[5] == 0) {
      uStack_28 = 0x2cd054b0;
      piStack_24 = (int *)0x2cc0c3dc;
      uStack_30 = 0x2cc0c838;
      iStack_2c = 0x2cc0c7d8;
      FUN_0c3a8c80(3,0x2cc0a8e4,0x2cc0c7c8,0x3a);
    }
    if (param_4 == 0) {
      param_2 = (int *)*param_2;
    }
    else {
      param_2 = *(int **)((int)param_2 + param_1[4]);
    }
    if (param_2 == (int *)0x0) {
      puVar3 = (uint *)FUN_0ca4ef74(uRam2cda48f4,0x2cc0c7a0);
      return puVar3;
    }
    iVar5 = *param_2;
    uVar15 = *(uint *)(iVar5 + 0x18);
    piStack_24 = unaff_r4;
    piVar4 = unaff_r5;
    if (uVar15 != 0) {
      uVar9 = 0;
LAB_0c3a8ccc:
      iVar13 = uVar9 * 0x2c + *(int *)(iVar5 + 0x1c);
      if (*(int *)(iVar13 + 0x1c) << 0x1d < 0) {
        if (*(int *)((int)param_2 + *(int *)(iVar13 + 0xc)) == *(int *)(iVar13 + 4)) {
          cVar25 = *(char *)(iVar13 + 8);
          goto joined_r0x0c3a8d1e;
        }
      }
      else {
        cVar25 = *(char *)(iVar13 + 8);
joined_r0x0c3a8d1e:
        if (cVar25 == '\x02') {
          iVar12 = *(int *)(*(int *)(iVar13 + 0xc) + (int)param_2);
          iVar14 = *(int *)(*(int *)(iVar13 + 0x10) + (int)param_2);
          if ((iVar12 == 0) || (iVar14 == 0)) {
LAB_0c3a8d3a:
            FUN_0ca57f88();
            uVar15 = *(uint *)(iVar5 + 0x18);
          }
          else {
            cVar25 = *(char *)(iVar13 + 9);
            if (cVar25 == '\x0f') {
              iVar10 = 8;
            }
            else {
              if ((cVar25 != '\x10') && (cVar25 != '\x0e')) goto LAB_0c3a8d3a;
              iVar10 = 4;
            }
            iVar20 = 0;
            iVar18 = iVar14;
            piStack_34 = param_2;
            uStack_30 = uVar9;
            iStack_2c = iVar5;
            do {
              iVar20 = iVar20 + 1;
              FUN_0c3a8e08(iVar13,iVar18,3,0);
              iVar5 = iStack_2c;
              uVar9 = uStack_30;
              param_2 = piStack_34;
              iVar18 = iVar18 + iVar10;
            } while (iVar12 != iVar20);
            FUN_0ca57f88(iVar14);
            uVar15 = *(uint *)(iVar5 + 0x18);
          }
          uVar9 = uVar9 + 1;
          unaff_r4 = piStack_24;
          if (uVar15 <= uVar9) goto code_r0x0c3a067c;
          goto LAB_0c3a8ccc;
        }
        cVar25 = *(char *)(iVar13 + 9);
        if (cVar25 != '\x0f') {
          if (cVar25 != '\x10') {
            if ((cVar25 == '\x0e') && (*(int *)((int)param_2 + *(int *)(iVar13 + 0x10)) != 0)) {
              FUN_0c3a0914();
              uVar15 = *(uint *)(iVar5 + 0x18);
            }
            goto LAB_0c3a8cfc;
          }
          if (*(int *)(iVar13 + 0x14) == 0) {
            FUN_0c3a8c80(3,0x2cc0a8e4,0x2cc0c7c8,0x3a,0x2cc0c838,0x2cc0c7d8,0x2cd054b0,0x2cc0c3dc);
          }
          uVar9 = uVar9 + 1;
          FUN_0c3a8cac(*(undefined4 *)((int)param_2 + *(int *)(iVar13 + 0x10)));
          uVar15 = *(uint *)(iVar5 + 0x18);
          unaff_r4 = piStack_24;
          if (uVar15 <= uVar9) goto code_r0x0c3a067c;
          goto LAB_0c3a8ccc;
        }
        if ((*(int *)((int)param_2 + *(int *)(iVar13 + 0x10)) != 0) &&
           (*(int *)((int)param_2 + *(int *)(iVar13 + 0x10) + 4) != 0)) {
          FUN_0c3a0914();
          uVar15 = *(uint *)(iVar5 + 0x18);
        }
      }
LAB_0c3a8cfc:
      uVar9 = uVar9 + 1;
      unaff_r4 = piStack_24;
      if (uVar15 <= uVar9) goto code_r0x0c3a067c;
      goto LAB_0c3a8ccc;
    }
  }
code_r0x0c3a067c:
  if (param_2 == (int *)0x0) {
    return (uint *)0x0;
  }
  piVar16 = param_2 + -1;
  do {
    puVar7 = (uint *)*piVar16;
    ExclusiveAccess(piVar16);
    puVar3 = (uint *)*piVar16;
    if (puVar3 == puVar7) {
      bVar1 = (bool)hasExclusiveAccess(piVar16);
      unaff_r5 = (int *)0x1;
      if (bVar1) {
        unaff_r5 = (int *)0x0;
        *piVar16 = (int)puVar7 + -1;
      }
    }
  } while (puVar3 != puVar7 || unaff_r5 != (int *)0x0);
  if ((int)puVar7 + -1 != 0) {
    return puVar3;
  }
  cVar25 = (char)param_2[-2];
  piVar16 = param_2 + -2;
  unaff_r5 = unaff_r4;
  if (cVar25 != '\x01') {
    if (cVar25 != '\0') {
      if (cVar25 != '\x02') {
        puVar3 = (uint *)FUN_0ca4ef74(3,0x2cc0ae74);
        return puVar3;
      }
      FUN_0c3a8cac(param_2);
    }
    cVar26 = SCARRY4((int)&stack0xffffffe0,4);
    cVar25 = (int)&stack0xffffffe4 < 0;
    goto FUN_0ca56d98;
  }
  puVar17 = (undefined1 *)param_2[-3];
  piVar16 = param_2 + -3;
  if (((uint)puVar17 & 3) == 0) {
    switch(*puVar17) {
    case 6:
      unaff_r9 = FUN_0c39fb98(*(undefined4 *)(puVar17 + 8));
      if (unaff_r9 < 1) goto code_r0x0c3a071c;
      unaff_r8 = 0;
      do {
        iVar5 = *(int *)(puVar17 + 8) + unaff_r8 * 0x10;
        pbVar8 = *(byte **)(iVar5 + 4);
        uVar15 = (uint)pbVar8 & 3;
        if (uVar15 == 0) {
          uVar15 = (uint)*pbVar8;
          if (uVar15 == 9) {
            pbVar8 = *(byte **)(pbVar8 + 8);
            uVar15 = (uint)pbVar8 & 3;
            if (uVar15 != 0) goto code_r0x0c3a07f4;
            uVar15 = (uint)*pbVar8;
            if (uVar15 == 9) {
              uVar15 = (uint)*(byte **)(pbVar8 + 8) & 3;
              if (uVar15 != 0) goto code_r0x0c3a07f4;
              uVar15 = (uint)**(byte **)(pbVar8 + 8);
            }
          }
          uVar15 = uVar15 & 3;
        }
code_r0x0c3a07f4:
        if (uVar15 == 2) {
code_r0x0c3a081e:
          FUN_0c3a067c(*(undefined4 *)((int)param_2 + *(int *)(iVar5 + 8)));
        }
        unaff_r8 = unaff_r8 + 1;
      } while (unaff_r9 != unaff_r8);
      break;
    default:
      FUN_0c3a0318(3,0x2cc0ae4c,0x2cc0ad18,0x207);
      break;
    case 9:
      FUN_0c3a0318(3,0x2cc0ad2c,0x2cc0ad18,0x1e4);
      uStack_28 = 0x2cd054b0;
      piStack_24 = (int *)0x2cc0ad78;
      uStack_30 = 0x2cc0adac;
      iStack_2c = 0x2cc0ad8c;
      FUN_0c3a0318(3,0x2cc0a8e4,0x2cc0ad18,0x1e5);
      break;
    case 0xd:
    case 0x17:
code_r0x0c3a071c:
      break;
    case 0x12:
      pbVar8 = *(byte **)(puVar17 + 8);
      uVar15 = (uint)pbVar8 & 3;
      if (uVar15 == 0) {
        uVar15 = (uint)*pbVar8;
        if (uVar15 == 9) {
          uVar15 = (uint)*(byte **)(pbVar8 + 8) & 3;
          if (uVar15 != 0) goto code_r0x0c3a0762;
          uVar15 = (uint)**(byte **)(pbVar8 + 8);
        }
        uVar15 = uVar15 & 3;
      }
code_r0x0c3a0762:
      iVar5 = param_2[2];
      if ((uVar15 == 2) && (iVar13 = *param_2, 0 < iVar13)) {
        iVar14 = 0;
        do {
          while (iVar5 + iVar14 * 4 != 0) {
            FUN_0c3a067c(*(undefined4 *)(iVar5 + iVar14 * 4));
            iVar13 = *param_2;
            iVar14 = iVar14 + 1;
            iVar5 = param_2[2];
            if (iVar13 <= iVar14) goto code_r0x0c3a0768;
          }
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar13);
      }
code_r0x0c3a0768:
      if (iVar5 == 0) goto code_r0x0c3a071c;
      FUN_0ca57f88();
      break;
    case 0x1e:
      FUN_0c3a0318(3,0x2cc0adec,0x2cc0ad18,0x202);
      iVar5 = 0;
      FUN_0ca3dfe4(0x2cc0ae10,0x203);
      goto code_r0x0c3a081e;
    }
  }
  else {
    if (puVar17 != (undefined1 *)0x42) goto code_r0x0c3a071c;
    (**(code **)(*param_2 + 0xc))(param_2);
    FUN_0c3a067c(param_2);
  }
  cVar26 = SCARRY4((int)&stack0xffffffe0,4);
  cVar25 = (int)&stack0xffffffe4 < 0;
FUN_0ca56d98:
  puVar3 = puRam20133f48;
  uVar15 = 0x20133f48;
  if (piVar16 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar7 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar23 = 0xca56dc5;
    uVar27 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar27 >> 0x20);
    puVar6 = (uint *)uVar27;
    if (cVar25 != cVar26) goto code_r0x0ca56e66;
    puVar21 = &uStack_28;
    piVar4 = (int *)(puVar6[1] & 0xfffffffc);
    uStack_28 = uVar15;
    piStack_24 = piVar16;
    if ((puVar6[1] & 1) == 0) {
      if ((int *)0xf < piVar4) {
        piVar16 = (int *)puVar6[3];
        puVar3 = (uint *)piVar16[2];
        if (puVar3 != puVar6) goto LAB_0ca56e2e;
        piVar16 = (int *)piVar16[1];
        if (piVar4 < (int *)((uint)piVar16 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar16 = (int *)puVar3[2];
        if (piVar16 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar27 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)piVar4;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar3 = *(uint **)((int)uVar27 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar3) {
          *(int **)(iVar5 + 0xc) = piVar4;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar4) {
      puVar3 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar3;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)piVar4;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar27 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar16[3];
      cVar25 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if ((uint)piVar16[1] < 4) goto LAB_0ca56e04;
        piVar16 = (int *)(piVar16[1] & 0xfffffffc);
        cVar25 = SBORROW4((int)piVar16,(int)piVar4);
        if (piVar4 <= piVar16) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar26 = '\0';
      uVar23 = 0xca56e63;
      uVar27 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar7 = puVar21;
      if (cVar26 != cVar25) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar27 >> 0x20);
      puVar6 = (uint *)uVar27;
      *(undefined4 *)((int)puVar7 + -4) = uVar23;
      *(uint **)((int)puVar7 + -8) = puVar7;
      *(uint **)((int)puVar7 + -0xc) = unaff_r6;
      *(uint **)((int)puVar7 + -0x10) = puVar3;
      *(int **)((int)puVar7 + -0x14) = piVar16;
      puVar21 = (uint *)((int)puVar7 + -0x50);
      *(undefined4 *)((int)puVar7 + -0x4c) = 0;
      *(undefined4 *)((int)puVar7 + -0x48) = 0;
      *(undefined4 *)((int)puVar7 + -0x44) = 0;
      *(undefined4 *)((int)puVar7 + -0x40) = 0;
      *(undefined4 *)((int)puVar7 + -0x3c) = 0;
      *(undefined4 *)((int)puVar7 + -0x38) = 0;
      *(undefined4 *)((int)puVar7 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar7 + -0x50));
      iVar13 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) + 0x170;
      iVar14 = *(int *)(iVar5 + 0x18);
      uVar23 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar7 + -0x50) = iVar13 + 0x170;
      *(int *)((int)puVar7 + -0x38) = iVar14 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar7 + -0x34),uVar23);
      piVar4 = (int *)(*(int *)((int)puVar7 + -0x40) + *(int *)((int)puVar7 + -0x3c));
      cVar25 = SBORROW4((int)piVar4,(int)*(int **)((int)puVar7 + -0x50));
      *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) - *(int *)((int)puVar7 + -0x20);
      *(int *)((int)puVar7 + -0x3c) = *(int *)((int)puVar7 + -0x20) + *(int *)((int)puVar7 + -0x3c);
      if (piVar4 == *(int **)((int)puVar7 + -0x50)) {
        uVar15 = *(uint *)((int)puVar7 + -0x4c);
        uVar9 = *(uint *)((int)puVar7 + -0x48);
        uVar11 = *(uint *)((int)puVar7 + -0x44);
        *puVar6 = *(uint *)((int)puVar7 + -0x50);
        puVar6[1] = uVar15;
        puVar6[2] = uVar9;
        puVar6[3] = uVar11;
        uVar15 = *(uint *)((int)puVar7 + -0x3c);
        uVar9 = *(uint *)((int)puVar7 + -0x38);
        puVar6[4] = *(uint *)((int)puVar7 + -0x40);
        puVar6[5] = uVar15;
        puVar6[6] = uVar9;
        return puVar6;
      }
      uVar24 = 0xca56ef3;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      piVar16 = (int *)0x0;
      if (cVar25 == '\0') {
        *(undefined4 *)((int)puVar7 + -0x54) = uVar24;
        *(undefined1 **)((int)puVar7 + -0x58) = (undefined1 *)((int)puVar7 + -0x50);
        *(undefined4 *)((int)puVar7 + -0x5c) = 0;
        FUN_0ca5553c(uVar23,(undefined1 *)((int)puVar7 + -0x7c));
        *(undefined4 *)((int)puVar7 + -0x88) = *(undefined4 *)((int)puVar7 + -0x6c);
        *(undefined4 *)((int)puVar7 + -0x8c) = *(undefined4 *)((int)puVar7 + -0x78);
        *(undefined4 *)((int)puVar7 + -0x90) = *(undefined4 *)((int)puVar7 + -0x74);
        *(undefined4 *)((int)puVar7 + -0x94) = *(undefined4 *)((int)puVar7 + -0x7c);
        *(undefined4 *)((int)puVar7 + -0x98) = *(undefined4 *)((int)puVar7 + -0x70);
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
    iVar5 = FUN_0ca42594(puVar3);
    if (iVar5 < 0) {
      uVar9 = 0;
      piVar4 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,piVar16);
      uVar9 = piVar16[-1];
      unaff_r6 = (uint *)(uVar9 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar15 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar16,uStack_38,piStack_34,uStack_30,iStack_2c
                     ,uStack_28,piStack_24,piVar4,unaff_r5);
        iVar5 = FUN_0ca42720(puVar3);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      piVar16[-1] = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      piVar4 = piVar16 + -2;
      puVar3[7] = puVar3[7] - uVar9;
      puVar7 = (uint *)((int)piVar4 + uVar9);
      uVar15 = puVar7[1];
      if ((int)(uVar15 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar15 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar7 = uVar9;
        puVar7[1] = uVar15 | 2;
      }
      else {
        uVar15 = uVar15 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar7 + uVar15);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar7 + uVar15) != uVar15) goto LAB_0ca56cd8;
        uVar11 = puVar7[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar22 = puVar7[2];
        *(uint *)(uVar11 + 8) = uVar22;
        if (uVar22 != 0) {
          *(uint *)(uVar22 + 0xc) = puVar7[3];
        }
        uVar9 = uVar9 + uVar15;
        piVar16[-1] = piVar16[-1] & 3U | uVar9;
        *unaff_r6 = uVar9;
        puVar7 = unaff_r6;
      }
      if (piVar16[-1] << 0x1e < 0) {
        piVar4 = (int *)((int)piVar4 - piVar16[-2]);
        uVar15 = piVar4[1];
        unaff_r6 = (uint *)(uVar15 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (piVar16[-2] != (uVar15 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = piVar4[3];
        if (uVar11 == 0) goto LAB_0ca56d0c;
        iVar5 = piVar4[2];
        *(int *)(uVar11 + 8) = iVar5;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 0xc) = piVar4[3];
        }
        uVar9 = uVar9 + (uVar15 & 0xfffffffc);
        piVar4[1] = piVar4[1] & 3U | uVar9;
        *puVar7 = uVar9;
      }
      uVar9 = piVar4[1];
      uVar11 = uVar9 & 0xfffffffc;
      uVar15 = uVar9;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar15 = uVar9 << 0x1f;
      if ((int)uVar15 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar13 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
        iVar5 = iVar13 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar13 = 0x120;
      }
      uVar15 = iVar13 + (int)puVar3;
      uVar27 = CONCAT44(iVar5 + (int)puVar3,piVar4);
      uVar22 = iVar5 + (int)puVar3;
      uVar2 = *(uint *)(uVar15 + 0x34);
      if (*(uint *)(uVar15 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar9 = uVar2;
        uVar15 = *(uint *)(uVar9 + 4);
        if ((uVar15 == 0) || (uVar15 = uVar15 & 0xfffffffc, uVar11 <= uVar15)) {
          *(int **)(uVar22 + 8) = piVar4;
          piVar4[2] = uVar9;
          piVar4[3] = uVar22;
          *(int **)(uVar9 + 0xc) = piVar4;
          goto LAB_0ca56be2;
        }
        uVar15 = *(uint *)(uVar9 + 8);
        uVar22 = uVar9;
        uVar2 = uVar15;
      } while (uVar15 != 0);
    }
    *(int **)(uVar9 + 8) = piVar4;
    piVar4[2] = uVar15;
    piVar4[3] = uVar9;
LAB_0ca56be2:
    while (puVar7 = (uint *)FUN_0ca42720(puVar3), (int)puVar7 < 0) {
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
      uVar11 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar27 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar27;
      *(int *)(uVar15 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar11;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar27 >> 0x20);
    }
  }
  return puVar7;
}


