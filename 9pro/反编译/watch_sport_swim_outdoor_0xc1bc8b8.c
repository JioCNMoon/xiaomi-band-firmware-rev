// watch_sport_swim_outdoor @ 0xc1bc8b8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void watch_sport_swim_outdoor(int *param_1,int param_2,int param_3,int *param_4,short param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  undefined1 uVar15;
  int *unaff_r4;
  int iVar16;
  uint uVar17;
  int **ppiVar18;
  int **ppiVar19;
  int **ppiVar20;
  int **ppiVar21;
  int **ppiVar22;
  int **ppiVar23;
  int **ppiVar24;
  int **ppiVar25;
  int **ppiVar26;
  int **ppiVar27;
  int **ppiVar28;
  undefined4 uVar29;
  bool bVar30;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [40];
  undefined1 auStack_48 [8];
  int *piStack_40;
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  int *piStack_2c;
  int *piStack_28;
  
  ppiVar23 = &piStack_30;
  ppiVar27 = &piStack_30;
  ppiVar24 = &piStack_30;
  ppiVar18 = &piStack_30;
  piVar14 = param_4;
  FUN_0c1bc880();
  piVar11 = param_1;
  if (param_2 == 0) {
    if (param_1 != (int *)0x0) {
      param_2 = param_1[1];
LAB_0c1bc8d2:
      piVar11 = (int *)param_1[1];
    }
  }
  else if (param_1 != (int *)0x0) goto LAB_0c1bc8d2;
  piStack_2c = (int *)func_0x0c4597b6(piVar11);
  piStack_30 = (int *)func_0x0c45980e(piVar11);
  piVar6 = (int *)func_0x0c4597b6(param_2);
  uVar29 = 0xc1bc8f5;
  iVar7 = func_0x0c45980e(param_2);
  if (param_3 == 0) {
    iVar8 = watch_stress(param_2,0);
    if (iVar8 == 1) {
      sVar3 = watch_sleep(param_2);
      piVar6 = (int *)(int)(short)(sVar3 + (((short)param_1[5] + -1) - (short)param_1[6]) +
                                           (short)piVar6);
    }
LAB_0c1bc9fc:
    iVar8 = watch_stress(piVar11,0);
    sVar3 = (*(short *)(param_2 + 0x14) + (short)param_4) - (short)piVar11[5];
    if (iVar8 == 1) {
      sVar4 = func_0x0c1c0824();
      sVar3 = (sVar4 + sVar3) - (short)piStack_2c;
    }
    else {
      sVar4 = func_0x0c1c076c(piVar11);
      sVar3 = (sVar4 + sVar3) - (short)piStack_2c;
    }
    sVar5 = FUN_0c1bbd02(piVar11);
    sVar4 = *(short *)(param_2 + 0x16);
    sVar1 = *(short *)((int)piVar11 + 0x16);
    sVar2 = (short)piStack_30;
    func_0x0c44f19c(param_1,1);
    FUN_0c1baf42(param_1,(int)(short)(sVar3 + (short)piVar6),
                 (int)(short)(((sVar5 + ((sVar4 + param_5) - sVar1)) - sVar2) + (short)iVar7));
    return;
  }
  iVar12 = param_3 + -1;
  bVar30 = iVar12 == 0x14;
  piVar13 = (int *)&UNK_0c1bc938;
  uVar15 = (undefined1)param_2;
  iVar8 = iVar7;
  ppiVar21 = &piStack_30;
  ppiVar22 = &piStack_30;
  ppiVar20 = &piStack_30;
  ppiVar19 = &piStack_30;
  ppiVar28 = &piStack_30;
  ppiVar25 = &piStack_30;
  ppiVar26 = &piStack_30;
  switch(iVar12) {
  case 0:
    while ((int)param_1 < iVar7) {
      piVar11 = (int *)func_0x0c237528(param_1);
      param_2 = (int)param_1 * 0x1c;
      piVar13 = (int *)(uint)*(byte *)(piVar11 + 2);
      piVar14 = (int *)(uint)*(byte *)(piVar6[6] + param_2 + 8);
      bVar30 = piVar14 == piVar13;
code_r0x0c23c9d8:
      if (!bVar30) {
        piStack_30 = param_1;
        piStack_2c = piVar14;
        piStack_28 = piVar13;
        func_0x0c06b0e8(6,iVar8,param_4,param_3);
        *(char *)(piVar6[6] + param_2 + 8) = (char)piVar11[2];
      }
      param_1 = (int *)((int)param_1 + 1);
code_r0x0c23c9f8:
      iVar7 = piVar6[5] + -1;
    }
    func_0x0c3c2c24(piVar6[3]);
    return;
  case 1:
    goto code_r0x0c23c9d8;
  case 2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 3:
    *(undefined1 *)((int)piVar14 + 0xe) = uVar15;
    ppiVar23 = (int **)auStack_48;
    if (iVar12 != 0x12) {
      return;
    }
    piStack_40 = piVar6;
    piStack_3c = param_1;
    puStack_38 = (undefined1 *)&piStack_30;
    uStack_34 = uVar29;
    func_0x0c06b0e8(6,0x2c6a73c0,0x2c6a5183,0x2c6a81b3);
  case 5:
    piVar6 = piRam200ba270;
    if (piRam200ba270 == (int *)0x0) {
      *ppiVar23 = (int *)0x2c6a73d3;
      func_0x0c06b0e8(6,0x2c63b1de,0x2c6a5183,0x2c6a80b8);
    }
    else {
      func_0x0c06b0e8(6,0x2c6a73da,0x2c6a5183,0x2c6a80b8);
      piVar14 = (int *)piVar6[1];
      if (piVar14 != (int *)0x0) {
        iVar7 = 0x28;
code_r0x0c23cace:
        iVar8 = piVar14[9];
        uVar29 = func_0x0c3c8734(iVar7);
        func_0x0c1f01be(iVar8,uVar29);
      }
      piVar14 = (int *)piVar6[3];
code_r0x0c23cade:
      if (piVar14 != (int *)0x0) {
        iVar7 = piVar14[9];
        uVar29 = func_0x0c3c8734(0x28);
        func_0x0c1f01be(iVar7,uVar29);
      }
      func_0x0c23c594(piVar6);
      func_0x0c06b0e8(6,0x2c6a73f9,0x2c6a5183,0x2c6a80b8);
    }
code_r0x0c23cab8:
                    /* WARNING: Read-only address (ram,0x0c23cce3) is written */
    return;
  case 4:
    piStack_30 = piVar14;
    func_0x0c06b0e8(iVar7,0x2c6a739e,0x2c6a5183,0x2c6a8381);
    func_0x0c23c594(piVar6);
    return;
  case 6:
    param_1 = (int *)0x0;
    param_3 = 0x2c6a87e0;
    param_4 = (int *)0x2c6a5183;
    iVar8 = 0x2c6a736e;
    goto code_r0x0c23c9f8;
  case 7:
    goto code_r0x0c23cab8;
  case 8:
    piStack_30 = (int *)piVar6[5];
    func_0x0c06b0e8(6,0x2c6a731d,0x2c6a5183,0x2c6a8356);
    func_0x0c3c1ff2(piVar6[3]);
                    /* WARNING: Read-only address (ram,0x0c23cce3) is written */
    return;
  case 9:
    goto code_r0x0c23cace;
  case 10:
    goto code_r0x0c23cade;
  case 0xb:
    piVar13 = (int *)&UNK_0c23ccd4;
                    /* WARNING: Read-only address (ram,0x0c23cce3) is written */
    UNK_0c23cce3 = SUB41(piVar14,0);
    piStack_2c = (int *)CONCAT22(piStack_2c._2_2_,0xb);
    if (param_2 != 0) break;
    goto code_r0x0c23cb56;
  case 0xc:
    break;
  case 0xd:
    goto code_r0x0c23cb28;
  case 0xe:
    goto code_r0x0c23cb58;
  case 0xf:
    goto code_r0x0c23cb68;
  case 0x10:
    goto code_r0x0c23cb78;
  case 0x11:
    goto code_r0x0c23cbae;
  case 0x12:
    ppiVar27 = (int **)&stack0xffffffe0;
    piVar13 = (int *)&UNK_0c23cd8c;
    iVar8 = 0xb;
    piVar14 = piStack_30;
    piVar6 = piStack_2c;
    param_1 = piStack_28;
    ppiVar21 = (int **)unaff_r4;
  case 0x13:
    *(short *)(iVar8 + 0x18) = (short)piVar6;
    *(int **)(iVar8 + param_2) = piVar14;
    ppiVar22 = ppiVar21;
    ppiVar28 = ppiVar27;
code_r0x0c23cbd4:
    *(undefined1 *)(piVar13 + 4) = uVar15;
    *(char *)(param_1 + 4) = (char)iVar12;
    *(undefined1 *)(iVar8 + 0x11) = uVar15;
    piVar14 = (int *)ppiVar22;
    if (param_2 == 0) {
code_r0x0c23cc22:
      piVar11 = piVar14 + 4;
    }
    else {
      if (param_2 == 0) {
code_r0x0c23cc1e:
        iVar12 = 0x40;
        piVar13 = (int *)0x2c64bb12;
        piVar14 = (int *)ppiVar22;
        goto code_r0x0c23cc22;
      }
      *(undefined4 *)((int)ppiVar28 + -4) = uVar29;
      *(int *)((int)ppiVar28 + -8) = iVar7;
      *(int **)((int)ppiVar28 + -0xc) = param_4;
      *(int *)((int)ppiVar28 + -0x10) = param_3;
      *(int **)((int)ppiVar28 + -0x14) = piVar11;
      *(int *)((int)ppiVar28 + -0x18) = (int)(short)iVar12;
      *(int *)((int)ppiVar28 + -0x1c) = param_2;
      *(int **)((int)ppiVar28 + -0x20) = param_1;
      *(int **)((int)ppiVar28 + -0x24) = piVar6;
      ppiVar22 = (int **)((int)ppiVar28 + -0x78);
      piVar14 = (int *)((int)ppiVar28 + -0x78);
      piVar11 = (int *)((int)ppiVar28 + -0x78);
      *(int **)((int)ppiVar28 + -0x78) = param_1;
      *(undefined4 *)((int)ppiVar28 + -0x68) = 0;
      func_0x0c4349c0((undefined1 *)((int)ppiVar28 + -100),0,0x3c);
      iVar7 = func_0x0c237528(piVar13);
      iVar12 = *(int *)(iVar7 + 0x14);
      if (iVar12 == 0) {
        uVar29 = 0x2c6a35d8;
code_r0x0c23cc1a:
        iVar8 = func_0x0c0645e0(uVar29);
        goto code_r0x0c23cc1e;
      }
      if (iVar12 == 0x7f) {
        uVar29 = 0x2c6a35e3;
        goto code_r0x0c23cc1a;
      }
      if (iVar12 == 0x100) {
        uVar29 = 0x2c6a35f3;
        goto code_r0x0c23cc1a;
      }
      if (iVar12 == 0x200) {
        uVar29 = 0x2c6a3601;
        goto code_r0x0c23cc1a;
      }
      iVar16 = iVar8 + 0x1d;
      func_0x0c066740(iVar16,0xd2);
      iVar12 = func_0x0c2381b4();
      *(int *)((int)ppiVar28 + -0x70) = iVar12;
      if (iVar12 != 0) {
        iVar12 = func_0x0c434888((undefined1 *)((int)ppiVar28 + -0x68));
        iVar9 = func_0x0c434888((undefined1 *)((int)ppiVar28 + -0x68));
        uVar29 = func_0x0c0645e0(0x2c6a4ffb);
        func_0x0c068350((undefined1 *)((int)ppiVar28 + iVar12 + -0x68),0x40 - iVar9,0x2c6a6ff5,
                        uVar29);
      }
      uVar17 = 0;
      iVar12 = 0x2c694f94;
      *(undefined4 *)((int)ppiVar28 + -0x74) = 0x2c696d84;
      *(undefined4 *)((int)ppiVar28 + -0x6c) = 0;
      do {
        if ((*(int *)(iVar7 + 0x14) >> (uVar17 & 0xff)) << 0x1f < 0) {
          if (*(int *)((int)ppiVar28 + -0x70) == 0) {
            if (uVar17 == 6) {
              uVar29 = func_0x0c0645e0(0x2c6965b8);
              iVar9 = iVar8 + 0xd1;
            }
            else {
              uVar29 = func_0x0c0645e0(*(undefined4 *)(*(int *)((int)ppiVar28 + -0x74) + 4));
              iVar9 = iVar16;
            }
            func_0x0c068350(iVar9,0x1e,0x2c64bb12,uVar29);
          }
          else {
            if (uVar17 == 6) {
              uVar29 = func_0x0c0645e0(0x2c693fed);
              iVar9 = iVar8 + 0xd1;
            }
            else {
              uVar29 = func_0x0c0645e0(*(undefined4 *)(iVar12 + 4));
              iVar9 = iVar16;
            }
            func_0x0c068350(iVar9,0x1e,0x2c64bb12,uVar29);
            if (*(int *)((int)ppiVar28 + -0x6c) != 0) {
              iVar9 = func_0x0c434888((undefined1 *)((int)ppiVar28 + -0x68));
              iVar10 = func_0x0c434888((undefined1 *)((int)ppiVar28 + -0x68));
              func_0x0c068350((undefined1 *)((int)ppiVar28 + iVar9 + -0x68),0x40 - iVar10,0x2c64bb12
                              ,0x2c63a471);
            }
            *(uint *)((int)ppiVar28 + -0x6c) = *(int *)((int)ppiVar28 + -0x6c) + 1U & 0xff;
          }
          iVar9 = func_0x0c434888((undefined1 *)((int)ppiVar28 + -0x68));
          iVar10 = func_0x0c434888((undefined1 *)((int)ppiVar28 + -0x68));
          func_0x0c068350((undefined1 *)((int)ppiVar28 + iVar9 + -0x68),0x40 - iVar10,0x2c64bb12,
                          iVar16);
        }
        uVar17 = uVar17 + 1;
        iVar16 = iVar16 + 0x1e;
        *(int *)((int)ppiVar28 + -0x74) = *(int *)((int)ppiVar28 + -0x74) + 4;
        iVar12 = iVar12 + 4;
      } while (uVar17 != 7);
      if (*(int *)((int)ppiVar28 + -0x70) == 0) goto code_r0x0c23cc2c;
      iVar7 = func_0x0c434888((undefined1 *)((int)ppiVar28 + -0x68));
      iVar12 = func_0x0c434888((undefined1 *)((int)ppiVar28 + -0x68));
      iVar12 = 0x40 - iVar12;
      iVar8 = 0x2c6dfa30;
      piVar13 = (int *)0x2c64bb12;
      piVar11 = (int *)((int)ppiVar28 + iVar7 + -0x68);
    }
    func_0x0c068350(piVar11,iVar12,piVar13,iVar8);
    piVar11 = piVar14;
code_r0x0c23cc2c:
    if (*piVar11 != 0) {
      func_0x0c1e3e08(*piVar11,piVar11 + 4);
    }
    func_0x0c43a9d4(piVar11 + 4,199);
    return;
  case 0x14:
    goto code_r0x0c23cbd4;
  default:
    iVar7 = 0;
    piVar6 = (int *)0x0;
    goto LAB_0c1bc9fc;
  }
  *(char *)((int)piVar14 + 0xf) = (char)piVar13;
code_r0x0c23cb28:
  ppiVar24 = (int **)auStack_78;
  ppiVar18 = (int **)auStack_70;
  uRam200cbcf8 = 0;
  piStack_40 = piVar6;
  piStack_3c = param_1;
  puStack_38 = (undefined1 *)&piStack_30;
  uStack_34 = uVar29;
  func_0x0c066740(0x200cbcb8,0x38);
  uRam200cbcf0 = 0;
  uRam200cbcfc = 0;
  param_1 = (int *)0x200ba270;
  func_0x0c06b0e8(6,0x2c6a7416,0x2c6a5183,0x2c6a8304);
  piVar14 = piRam200ba270;
  piVar6 = (int *)0x0;
  ppiVar20 = ppiVar18;
  if (piRam200ba270 != (int *)0x0) {
code_r0x0c23cb56:
    piVar14 = (int *)(uint)*(byte *)(piVar14 + 7);
    ppiVar19 = ppiVar18;
    ppiVar25 = ppiVar24;
code_r0x0c23cb58:
    if (piVar14 == (int *)0x1) {
      func_0x0c06b0e8(6,0x2c6a7429,0x2c6a5183,0x2c6a8304);
code_r0x0c23cb68:
      uVar15 = SUB41(piVar6,0);
      func_0x0c464c38();
code_r0x0c23cb6c:
      *(undefined1 *)(*param_1 + 0x1c) = uVar15;
      return;
    }
    ppiVar20 = ppiVar19;
    ppiVar26 = ppiVar25;
    if (piVar14 == (int *)0x2) {
code_r0x0c23cb78:
      uVar15 = SUB41(piVar6,0);
      func_0x0c06b0e8(6,0x2c6a7446,0x2c6a5183);
      if (*(int *)*param_1 == 0) {
        uVar29 = 0x2c63b1fe;
      }
      else {
        iVar7 = ((int *)*param_1)[1];
        if (iVar7 != 0) {
          func_0x0c237d10(*(undefined4 *)(iVar7 + 4));
          goto code_r0x0c23cb6c;
        }
        uVar29 = 0x2c63b20f;
      }
      *ppiVar26 = (int *)uVar29;
      func_0x0c06b0e8(6,0x2c63b1de,0x2c6a5183,0x2c6a8304);
      return;
    }
  }
code_r0x0c23cbae:
  func_0x0c4349c0((undefined1 *)((int)ppiVar20 + 4),0,0x2c);
  *(undefined4 *)((int)ppiVar20 + 8) = 0x280001;
  func_0x0c3ca7b4((undefined1 *)((int)ppiVar20 + 4));
                    /* WARNING: Read-only address (ram,0x0c23cce3) is written */
  return;
}


