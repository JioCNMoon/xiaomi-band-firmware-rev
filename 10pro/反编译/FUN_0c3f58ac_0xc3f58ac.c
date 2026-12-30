// FUN_0c3f58ac @ 0xc3f58ac  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c4b5dea) overlaps instruction at (ram,0x0c4b5de8)
    */
/* WARNING: Removing unreachable block (ram,0x0c4b5c3e) */

undefined4 FUN_0c3f58ac(uint *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte *pbVar4;
  short sVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined *puVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  uint uVar21;
  undefined2 *puVar22;
  byte *pbVar23;
  byte bVar24;
  uint uVar25;
  undefined4 *puVar26;
  undefined4 *puVar27;
  undefined4 uStack_33c;
  undefined4 uStack_304;
  int iStack_2f8;
  uint uStack_2f4;
  undefined4 uStack_2ec;
  uint uStack_2e8;
  undefined2 uStack_2e4;
  byte abStack_2e0 [8];
  undefined1 uStack_2d8;
  undefined1 uStack_2d7;
  undefined2 uStack_2d6;
  undefined1 uStack_2d4;
  undefined1 uStack_2d3;
  undefined2 uStack_2d2;
  undefined8 uStack_2d0;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined2 *puStack_2b8;
  undefined4 uStack_2b4;
  int iStack_2b0;
  undefined2 uStack_2ac;
  int iStack_2a8;
  undefined2 uStack_2a4;
  int iStack_2a0;
  undefined2 uStack_29c;
  undefined2 uStack_29a;
  int iStack_298;
  undefined2 uStack_294;
  int iStack_290;
  undefined4 uStack_288;
  int iStack_284;
  short sStack_280;
  undefined4 uStack_27c;
  ushort uStack_278;
  undefined4 uStack_274;
  short sStack_270;
  undefined4 uStack_26c;
  byte bStack_230;
  undefined2 uStack_22f;
  undefined1 uStack_22d;
  undefined1 auStack_22c [3];
  undefined1 auStack_229 [4];
  undefined1 auStack_225 [4];
  undefined1 auStack_221 [2];
  undefined1 auStack_21f [2];
  undefined1 auStack_21d [4];
  undefined4 uStack_219;
  undefined4 uStack_215;
  undefined4 uStack_211;
  undefined2 *puStack_20d;
  undefined4 uStack_209;
  
  bVar24 = *(byte *)((int)param_1 + 10);
  puVar20 = (undefined4 *)(uint)bVar24;
  uVar1 = *(undefined1 *)((int)param_1 + 9);
  puVar18 = puVar20;
  abStack_2e0[0] = bVar24;
  bStack_230 = bVar24;
  switch(puVar20) {
  case (undefined4 *)0x1:
    uVar9 = *(undefined4 *)((int)param_1 + 0xd);
    uVar19 = *(undefined4 *)((int)param_1 + 0x11);
    uVar14 = *(undefined4 *)((int)param_1 + 0x15);
    uVar15 = *(undefined4 *)((int)param_1 + 0x19);
    uVar16 = *(undefined4 *)((int)param_1 + 0x1d);
    uVar17 = *(undefined4 *)((int)param_1 + 0x21);
    uVar8 = FUN_0c3f34c4(*(undefined2 *)((int)param_1 + 0x26));
    puVar22 = (undefined2 *)report_screen_on_count_power_event();
    if (puVar22 == (undefined2 *)0x0) {
      FUN_0c5ed170(1,0x2cb85510,0x2cd18cbc,uVar8);
    }
    else {
      if (param_2 == (undefined4 *)0x0) {
        FUN_0c5ed170(1,0x2cb84814,0x2cd18cec,param_1 + 10);
      }
      else {
        uVar21 = (*(code *)param_2[5])
                           (param_2,puVar22,uVar8,param_1 + 10,uVar8,1,(int)param_1 + 1,*param_2);
        if (0 < (int)uVar21) {
          uVar8 = FUN_0c3f34f4(uVar9);
          uStack_2d8 = (undefined1)uVar8;
          uStack_2d7 = (undefined1)((uint)uVar8 >> 8);
          uStack_2d6 = (undefined2)((uint)uVar8 >> 0x10);
          uStack_2d0 = FUN_0c3f3524(uVar19,uVar14);
          uStack_2c8 = FUN_0c3f34f4(uVar15);
          uStack_2c4 = FUN_0c3f34f4(uVar16);
          uStack_2c0 = FUN_0c3f34f4(uVar17);
          if (uVar21 < 3) {
            FUN_0c5ed170(1,0x2cb85550,0x2cd18cbc);
            uVar25 = 0;
            uStack_2f4 = 2;
            iStack_2f8 = 0;
code_r0x0c3f5dd4:
            FUN_0c5ed170(1,0x2cb85550,0x2cd18cbc);
          }
          else {
            iVar7 = FUN_0c3f34c4(*puVar22);
            if (iVar7 == 0) {
              uVar25 = 2;
              uStack_2f4 = 4;
              iStack_2f8 = 0;
            }
            else if ((int)uVar21 < (int)(iVar7 + 2U)) {
              FUN_0c5ed170(1,0x2cb85568,0x2cd18cbc);
              uVar25 = 2;
              iStack_2f8 = -1;
              uStack_2f4 = 4;
            }
            else {
              uVar25 = iVar7 + 2U & 0xffff;
              puStack_2b8 = puVar22 + 1;
              iStack_2f8 = 0;
              uStack_2f4 = uVar25 + 2;
              uStack_2bc = CONCAT22((short)iVar7,(undefined2)uStack_2bc);
            }
            if (uVar21 <= uStack_2f4) goto code_r0x0c3f5dd4;
            iVar7 = FUN_0c3f34c4(*(undefined2 *)((int)puVar22 + uVar25));
            uVar25 = uVar25 + 2 & 0xffff;
            if (iVar7 == 0) {
code_r0x0c3f5aaa:
              uStack_2f4 = uVar25 + 2;
            }
            else {
              if ((int)(uVar25 + iVar7) <= (int)uVar21) {
                uVar25 = uVar25 + iVar7 & 0xffff;
                uStack_2b4 = CONCAT22(uStack_2b4._2_2_,(short)iVar7);
                iStack_2b0 = (int)puVar22 + (uStack_2f4 & 0xffff);
                goto code_r0x0c3f5aaa;
              }
              FUN_0c5ed170(1,0x2cb85568,0x2cd18cbc);
              uStack_2f4 = uVar25 + 2;
              iStack_2f8 = -1;
            }
          }
          if (uStack_2f4 < uVar21) {
            iVar7 = FUN_0c3f34c4(*(undefined2 *)((int)puVar22 + uVar25));
            uVar25 = uVar25 + 2 & 0xffff;
            if (iVar7 != 0) {
              if ((int)uVar21 < (int)(uVar25 + iVar7)) {
                FUN_0c5ed170(1,0x2cb85568,0x2cd18cbc);
                iStack_2f8 = -1;
              }
              else {
                uStack_2ac = (undefined2)iVar7;
                iStack_2a8 = (int)puVar22 + (uStack_2f4 & 0xffff);
                uVar25 = uVar25 + iVar7 & 0xffff;
              }
            }
            if (uVar21 <= uVar25 + 2) goto code_r0x0c3f5ac4;
            iVar7 = FUN_0c3f34c4(*(undefined2 *)((int)puVar22 + uVar25));
            uStack_2f4 = uVar25 + 2 & 0xffff;
            if (iVar7 == 0) {
code_r0x0c3f5fc4:
              uVar25 = uStack_2f4 + 2;
              if (uVar25 < uVar21) goto code_r0x0c3f5fd2;
            }
            else {
              if ((int)(uStack_2f4 + iVar7) <= (int)uVar21) {
                uStack_2a4 = (undefined2)iVar7;
                iStack_2a0 = uStack_2f4 + (int)puVar22;
                uStack_2f4 = uStack_2f4 + iVar7 & 0xffff;
                goto code_r0x0c3f5fc4;
              }
              FUN_0c5ed170(1,0x2cb85568,0x2cd18cbc);
              uVar25 = uStack_2f4 + 2;
              if (uVar21 <= uVar25) goto code_r0x0c3f5da8;
              iStack_2f8 = -1;
code_r0x0c3f5fd2:
              uStack_29c = FUN_0c3f34c4(*(undefined2 *)((int)puVar22 + uStack_2f4));
              if ((uVar25 & 0xffff) + 2 < uVar21) {
                iVar7 = FUN_0c3f34c4(*(undefined2 *)((int)puVar22 + (uVar25 & 0xffff)));
                uVar25 = uStack_2f4 + 4 & 0xffff;
                if (iVar7 != 0) {
                  if ((int)uVar21 < (int)(uVar25 + iVar7)) {
                    FUN_0c5ed170(1,0x2cb85568,0x2cd18cbc);
                    iStack_2f8 = -1;
                  }
                  else {
                    iStack_298 = (int)puVar22 + uVar25;
                    uStack_29a = (undefined2)iVar7;
                    uVar25 = uVar25 + iVar7 & 0xffff;
                  }
                }
              }
              else {
                uVar25 = uStack_2f4 + 2 & 0xffff;
                FUN_0c5ed170(1,0x2cb85550,0x2cd18cbc);
              }
              uVar11 = uVar25 + 2;
              if (uVar21 <= uVar11) goto code_r0x0c3f5ac4;
              iVar7 = FUN_0c3f34c4(*(undefined2 *)((int)puVar22 + uVar25));
              if (iVar7 != 0) {
                if ((int)uVar21 < (int)(iVar7 + (uVar11 & 0xffff))) {
                  FUN_0c5ed170(1,0x2cb85568,0x2cd18cbc);
                  goto code_r0x0c3f5da8;
                }
                iStack_290 = (int)puVar22 + (uVar11 & 0xffff);
                uStack_294 = (undefined2)iVar7;
              }
            }
          }
          else {
            FUN_0c5ed170(1,0x2cb85550,0x2cd18cbc);
code_r0x0c3f5ac4:
            FUN_0c5ed170(1,0x2cb85550,0x2cd18cbc);
          }
          if (iStack_2f8 == 0) {
            bStack_230 = 1;
            _uStack_22d = CONCAT13(auStack_22c[2],0x100);
            _uStack_22d = CONCAT31(auStack_22c,uVar1);
            iVar7 = (*(code *)param_2[4])(param_2,abStack_2e0,*param_2);
            puVar18 = (undefined4 *)0x1;
            if (iVar7 != 0) {
              bVar24 = 2;
            }
            goto LAB_0c3f5b54;
          }
          goto code_r0x0c3f5da8;
        }
      }
      FUN_0c5ed170(1,0x2cb8552c,0x2cd18cbc);
    }
code_r0x0c3f5da8:
    puVar18 = (undefined4 *)0x1;
    bVar24 = 2;
    bStack_230 = 1;
    _uStack_22d = CONCAT21(1,uVar1);
    goto LAB_0c3f5b54;
  default:
    _uStack_22d = CONCAT21(1,uVar1);
    iVar7 = (*(code *)param_2[4])(param_2,abStack_2e0,*param_2);
    if (iVar7 == 0) {
      puVar10 = &UNK_0c3f5d78;
      switch(puVar20) {
      case (undefined4 *)0x6:
        FUN_0c4b40dc(0);
        if (iRam201136d4 != 0) {
          func_0x0c4c8de8();
          iRam201136d4 = 0;
        }
        if (iRam201136d0 != 0) {
          Hungarumlautsmall();
          dollaroldstyle(iRam201136d0);
          iRam201136d0 = 0;
        }
        func_0x0c4c8a30(uRam201136d8);
        iRam201136d0 = 0;
        func_0x0c4c83f8(uRam201136d8,0,0);
        func_0x0c4c93c0(uRam201136d8,0,0);
        cVar3 = cRam00000011;
        uVar8 = func_0x0c4c8f30(uRam201136d8);
        func_0x0c4c8420(uVar8,0x130);
        func_0x0c4c8830(uVar8,2,0);
        if (cVar3 == '\x01') {
          uVar9 = func_0x0c4c8d58(uRam201136d8,0);
          func_0x0c4c7fa0(uVar9,0x2cbafd04);
          func_0x0c4c8ef0(uVar9,uRam201136d8,2,0,0x7c);
          uVar9 = FUN_0c125c38(0x2cbafd30);
          func_0x0c4c9490(uVar8,uVar9);
          FUN_0c3ff898(uVar8,0x2010cf28,0xff,0);
          func_0x0c4c8ef0(uVar8,uRam201136d8,2,0,0x104);
          LOG10E(0xe);
        }
        else if (cVar3 == '\0') {
          iRam201136d0 = padStart(uRam201136d8);
          func_0x0c4c9188(iRam201136d0,2,0,0xb3);
          uVar9 = FUN_0c125c38(0x2cbafd4c);
          func_0x0c4c9490(uVar8,uVar9);
          uStack_33c = CONCAT13(uStack_33c._3_1_,0xaa0000);
          uStack_33c = CONCAT22(uStack_33c._2_2_,0xaaaa);
          func_0x0c4c8a70(uVar8,uStack_33c,0);
          FUN_0c3ff898(uVar8,0x2010cf10,0xff,0);
          func_0x0c4c9188(uVar8,2,0,0x103);
        }
        uVar8 = FUN_0c4b3a98(uRam201136dc);
        return uVar8;
      case (undefined4 *)0x7:
      case (undefined4 *)0x8:
      case (undefined4 *)0xb:
        FUN_0c4b40dc();
        func_0x0c4c83f8(*puVar20,0xff,0);
        if (iRam201136d4 != 0) {
          func_0x0c4c8de8();
          iRam201136d4 = 0;
        }
        param_2 = (undefined4 *)0x0;
        func_0x0c4c8a30(*puVar20);
        iRam201136d0 = 0;
        uStack_304 = FUN_0c9a7244(*puVar20);
        FUN_0c9a7288(uStack_304,2);
        uVar8 = uRam201136dc;
        uVar9 = FUN_0c125c38(0x2cbafb00);
        iRam201136d4 = FUN_0c40a6c4(uVar8,uVar9,1,&UNK_0c575db9,0);
        func_0x0c4c8240(*puVar20,0);
        puVar10 = (undefined *)0x0;
      case (undefined4 *)0x9:
        func_0x0c4c93c0(*puVar20,0x14,puVar10);
        iVar7 = FUN_0c3ff2fc();
        uVar8 = FUN_0c125c38(0x2cbafd7c);
        uVar9 = func_0x0c4c8f30(uStack_304);
        func_0x0c4c9490(uVar9,uVar8);
        func_0x0c4c8420(uVar9,0x130);
        func_0x0c4c8a70(uVar9,0x999999,param_2);
        FUN_0c3ff898(uVar9,0x2010ce74,0xff,param_2);
        func_0x0c4c9188(uVar9,2,param_2,0x44);
        uVar8 = func_0x0c4c8f30(uStack_304);
        iVar7 = iVar7 + 0x140;
        func_0x0c4c9490(uVar8,iVar7);
        func_0x0c4c8420(uVar8,0x130);
        FUN_0c3ff898(uVar8,0x2010ce74,0xff,param_2);
        func_0x0c4c8ef0(uVar8,uVar9,0xe,param_2,5);
        uVar9 = FUN_0c125c38(0x2cbafd94);
        uVar19 = func_0x0c4c8f30(uStack_304);
        func_0x0c4c9490(uVar19,uVar9);
        func_0x0c4c8420(uVar19,0x130);
        func_0x0c4c8a70(uVar19,0x999999,param_2);
        FUN_0c3ff898(uVar19,0x2010ce74,0xff,param_2);
        func_0x0c4c8ef0(uVar19,uVar8,0xe,param_2,0xf);
        uVar8 = func_0x0c4c8d58(uStack_304,param_2);
        func_0x0c4c7fa0(uVar8,0x2cbae7f4);
        func_0x0c4c8ef0(uVar8,uVar19,0xe,param_2,5);
        uVar9 = FUN_0c125c38(0x2cbafda8);
        uVar19 = func_0x0c4c8f30(uStack_304);
        func_0x0c4c9490(uVar19,uVar9);
        func_0x0c4c8420(uVar19,0x130);
        func_0x0c4c8a70(uVar19,0x999999,param_2);
        FUN_0c3ff898(uVar19,0x2010ce74,0xff,param_2);
        func_0x0c4c8ef0(uVar19,uVar8,0xe,param_2,0xf);
        uVar8 = FUN_0c125c38(0x2cbafdc0);
        uVar9 = func_0x0c4c8f30(uStack_304);
        func_0x0c4c9490(uVar9,uVar8);
        func_0x0c4c8420(uVar9,0x130);
        FUN_0c3ff898(uVar9,0x2010ce74,0xff,param_2);
        func_0x0c4c8ef0(uVar9,uVar19,0xe,param_2,5);
        uVar8 = func_0x0c4c8f30(uStack_304);
        func_0x0c4c9490(uVar8,0x2cbafdd8);
        func_0x0c4c8420(uVar8,0x130);
        func_0x0c4c8a70(uVar8,0x999999,param_2);
        FUN_0c3ff898(uVar8,0x2010ce74,0xff,param_2);
        func_0x0c4c8ef0(uVar8,uVar9,0xe,param_2,0xf);
        FUN_0c130d20(6,0x2cbafdf4,0x2cbafde4,0x2cd2646c,iVar7);
        iVar13 = func_0x0c4c9518(iVar7,0x2cbae854);
        if ((iVar13 == 0) || (iVar7 = func_0x0c4c9518(iVar7,0x2cbae85c), iVar7 == 0)) {
          uVar9 = func_0x0c4c8f30(uStack_304);
          func_0x0c4c9490(uVar9,0x2cbae864);
          func_0x0c4c8420(uVar9,0x130);
          FUN_0c3ff898(uVar9,0x2010ce74,0xff,0);
        }
        else {
          uVar9 = func_0x0c4c8f30(uStack_304);
          func_0x0c4c9490(uVar9,0x2cbae880);
          func_0x0c4c8420(uVar9,0x130);
          FUN_0c3ff898(uVar9,0x2010ce74,0xff,param_2);
        }
        func_0x0c4c8ef0(uVar9,uVar8,0xe,0,5);
        uVar8 = FUN_0c125c38(0x2cbae890);
        uVar19 = func_0x0c4c8f30(uStack_304);
        func_0x0c4c9490(uVar19,uVar8);
        func_0x0c4c8420(uVar19,0x130);
        uStack_2ec = CONCAT13(uStack_2ec._3_1_,0x999999);
        func_0x0c4c8a70(uVar19,uStack_2ec,0);
        FUN_0c3ff898(uVar19,0x2010ce74,0xff,0);
        FUN_0c3ff898(uVar19,0x2010ce5c,0x99,0);
        func_0x0c4c8830(uVar19,2,0);
        func_0x0c4c8ef0(uVar19,uVar9,0xd,0,0x14);
        uVar8 = FUN_0c125c38(0x2cbae8a8);
        uVar9 = func_0x0c4c8f30(uStack_304);
        func_0x0c4c9490(uVar9,uVar8);
        func_0x0c4c8420(uVar9,0x130);
        func_0x0c4c8a70(uVar9,0x999999,0);
        FUN_0c3ff898(uVar9,0x2010ce74,0xff,0);
        FUN_0c3ff898(uVar9,0x2010ce5c,0x99,0);
        func_0x0c4c8830(uVar9,2,0);
        func_0x0c4c8ef0(uVar9,uVar19,0xd,0,5);
        uVar8 = FUN_0c4b3a98(uRam201136dc);
        return uVar8;
      case (undefined4 *)0xa:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (undefined4 *)0xc:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      default:
        bVar24 = 1;
      }
    }
    else {
      bVar24 = 2;
    }
    puVar22 = (undefined2 *)0x0;
    if (puVar20 < (undefined4 *)0x11) goto LAB_0c3f5b54;
    uVar8 = 0x2cb85504;
    goto LAB_0c3f5920;
  case (undefined4 *)0x3:
    iVar7 = FUN_0c3f34c4(*(undefined2 *)((int)param_1 + 0xd));
    uVar8 = FUN_0c3f34f4(*(undefined4 *)((int)param_1 + 0xf + iVar7));
    uStack_2d4 = (undefined1)iVar7;
    uStack_2d3 = (undefined1)((uint)iVar7 >> 8);
    uStack_2d8 = (undefined1)uVar8;
    uStack_2d7 = (undefined1)((uint)uVar8 >> 8);
    uStack_2d6 = (undefined2)((uint)uVar8 >> 0x10);
    uStack_2d0._0_4_ = (int)param_1 + 0xf;
    break;
  case (undefined4 *)0x5:
    uVar6 = FUN_0c3f34c4(*(undefined2 *)((int)param_1 + 0xd));
    uStack_2d8 = (undefined1)uVar6;
    uStack_2d7 = (undefined1)((ushort)uVar6 >> 8);
    break;
  case (undefined4 *)0x6:
    uVar2 = *(undefined1 *)((int)param_1 + 0x11);
    uVar8 = FUN_0c3f34f4(*(undefined4 *)((int)param_1 + 0xd));
    uStack_2d8 = (undefined1)uVar8;
    uStack_2d7 = (undefined1)((uint)uVar8 >> 8);
    uStack_2d6 = (undefined2)((uint)uVar8 >> 0x10);
    bStack_230 = 6;
    _uStack_22d = CONCAT13(auStack_22c[2],0x100);
    _uStack_22d = CONCAT31(auStack_22c,uVar1);
    uStack_2d4 = uVar2;
    iVar7 = (*(code *)param_2[4])(param_2,abStack_2e0,*param_2);
    if (iVar7 == 0) {
      auStack_229 = (undefined1  [4])FUN_0c3f34f4(uStack_288);
      bVar24 = 1;
      puVar18 = (undefined4 *)0x6;
      puVar22 = (undefined2 *)0x0;
      _uStack_22d = CONCAT21(auStack_22c._0_2_ + 4,uStack_22d);
      goto LAB_0c3f5b54;
    }
    goto code_r0x0c3f5b4a;
  case (undefined4 *)0xc:
    uStack_2d8 = *(undefined1 *)((int)param_1 + 0xd);
    uVar8 = *(undefined4 *)((int)param_1 + 1);
    bStack_230 = 0xc;
    uStack_2d7 = (undefined1)uVar8;
    uStack_2d6 = (undefined2)((uint)uVar8 >> 8);
    uStack_2d4 = (undefined1)((uint)uVar8 >> 0x18);
    uVar8 = *(undefined4 *)((int)param_1 + 5);
    _uStack_22d = CONCAT13(auStack_22c[2],0x100);
    uStack_2d3 = (undefined1)uVar8;
    uStack_2d2 = (undefined2)((uint)uVar8 >> 8);
    uStack_2d0._0_1_ = (undefined1)((uint)uVar8 >> 0x18);
    _uStack_22d = CONCAT31(auStack_22c,uVar1);
    iVar7 = (*(code *)param_2[4])(param_2,abStack_2e0,*param_2);
    if (iVar7 != 0) goto code_r0x0c3f5b4a;
    auStack_229 = (undefined1  [4])uStack_288;
    auStack_225 = (undefined1  [4])iStack_284;
    uVar6 = FUN_0c3f34c4(sStack_280);
    _auStack_221 = CONCAT22(auStack_21f,uVar6);
    if (sStack_280 == 0) {
      uVar21 = 0xc;
      uStack_2f4 = 10;
    }
    else {
      func_0x0c4c8db0(auStack_21f,uStack_27c,sStack_280);
      uVar21 = (uint)(ushort)(sStack_280 + 0xc);
      uStack_2f4 = (uint)(ushort)(sStack_280 + 10);
    }
    uVar6 = FUN_0c3f34c4(uStack_278);
    *(undefined2 *)(auStack_229 + uStack_2f4) = uVar6;
    if (uStack_278 != 0) {
      func_0x0c4c8db0(auStack_229 + uVar21,uStack_274);
      uVar21 = uStack_278 + uVar21 & 0xffff;
    }
    uVar6 = FUN_0c3f34c4(sStack_270);
    *(undefined2 *)(auStack_229 + uVar21) = uVar6;
    sVar5 = (short)(uVar21 + 2);
    if (sStack_270 == 0) {
      _uStack_22d = CONCAT21(sVar5 + auStack_22c._0_2_,uStack_22d);
    }
    else {
      func_0x0c4c8db0(auStack_229 + (uVar21 + 2 & 0xffff),uStack_26c,sStack_270);
      _uStack_22d = CONCAT21(auStack_22c._0_2_ + sStack_270 + sVar5,uStack_22d);
    }
    bVar24 = 1;
    puVar18 = (undefined4 *)0xc;
    puVar22 = (undefined2 *)0x0;
    goto LAB_0c3f5b54;
  case (undefined4 *)0xd:
    pbVar4 = &bStack_230;
    puVar27 = (undefined4 *)((int)param_1 + 10);
    do {
      puVar26 = puVar27;
      pbVar23 = pbVar4;
      uVar8 = puVar26[1];
      uVar9 = puVar26[2];
      uVar19 = puVar26[3];
      puVar27 = puVar26 + 4;
      *(undefined4 *)pbVar23 = *puVar26;
      *(undefined4 *)(pbVar23 + 4) = uVar8;
      *(undefined4 *)(pbVar23 + 8) = uVar9;
      *(undefined4 *)(pbVar23 + 0xc) = uVar19;
      pbVar4 = pbVar23 + 0x10;
    } while (puVar27 != (undefined4 *)((int)param_1 + 0x2a));
    uVar8 = puVar26[5];
    *(undefined4 *)(pbVar23 + 0x10) = *puVar27;
    *(undefined4 *)(pbVar23 + 0x14) = uVar8;
    bVar24 = *(byte *)((int)puVar26 + 0x1a);
    *(undefined2 *)(pbVar23 + 0x18) = *(undefined2 *)(puVar26 + 6);
    pbVar23[0x1a] = bVar24;
    uStack_2d8 = (undefined1)_uStack_22d;
    uStack_2d7 = (undefined1)((uint)_uStack_22d >> 8);
    uStack_2d6 = (undefined2)((uint)_uStack_22d >> 0x10);
    uStack_2d4 = auStack_229[0];
    uStack_2d3 = auStack_229[1];
    uStack_2d2 = auStack_229._2_2_;
    uStack_2c8 = auStack_21d;
    uStack_2d0._4_4_ = _auStack_221;
    uStack_2c4 = uStack_219;
    uStack_2c0 = uStack_215;
    uStack_2bc = uStack_211;
    puStack_2b8 = puStack_20d;
    uStack_2b4 = uStack_209;
    uStack_2d0._0_4_ = (int)auStack_225;
  }
  _uStack_22d = CONCAT21(1,uVar1);
  iVar7 = (*(code *)param_2[4])(param_2,abStack_2e0,*param_2);
  if (iVar7 == 0) {
    puVar22 = (undefined2 *)0x0;
    bVar24 = 1;
  }
  else {
code_r0x0c3f5b4a:
    puVar22 = (undefined2 *)0x0;
    bVar24 = 2;
  }
LAB_0c3f5b54:
  uVar8 = *(undefined4 *)((int)puVar20 * 4 + 0x2cd18c34);
LAB_0c3f5920:
  FUN_0c5ed170(3,0x2cb85584,0x2cd18cac,puVar18,uVar8);
  uVar21 = (uint)(ushort)(auStack_22c._0_2_ + 6);
  if (0x207 < uVar21) {
    FUN_0c5ed170(1,0x2cb855a0,0x2cd18cac);
    uVar8 = 2;
    goto LAB_0c3f5992;
  }
  sVar5 = auStack_22c._0_2_ + 3;
  _uStack_22d = CONCAT13(bVar24,_uStack_22d);
  uStack_22f = FUN_0c3f34c4(sVar5);
  uVar6 = FUN_0c3f34c4(auStack_22c._0_2_);
  _uStack_22d = CONCAT21(uVar6,uStack_22d);
  if (param_2 == (undefined4 *)0x0) {
    FUN_0c5ed170(1,0x2cb84814,0x2cd18ce0);
LAB_0c3f61e8:
    uVar8 = 0xffffffff;
  }
  else {
    uStack_2ec = *param_1;
    uStack_2e8 = param_1[1];
    uStack_2e4 = (undefined2)param_1[2];
    puVar12 = (uint *)param_2[2];
    *puVar12 = uStack_2ec;
    puVar12[1] = uStack_2e8;
    uVar25 = param_1[2];
    *(byte *)((int)puVar12 + 10) = bVar24;
    *(short *)(puVar12 + 2) = (short)uVar25;
    iVar7 = param_2[2];
    if (uVar21 == 0) {
      iVar13 = 0xb;
    }
    else {
      if ((uStack_2ec & 0xff) == 0) {
        func_0x0c4c8db0(iVar7 + 0xb,&bStack_230,uVar21);
      }
      else {
        uVar21 = (*(code *)param_2[6])
                           (param_2,iVar7 + 0xb,0x3f5,&bStack_230,uVar21,uStack_2ec & 0xff,
                            (int)&uStack_2ec + 1,*param_2);
        if ((int)uVar21 < 1) {
          FUN_0c5ed170(1,0x2cb855bc,0x2cd18ce0,uVar21);
          goto LAB_0c3f61e8;
        }
      }
      iVar7 = param_2[2];
      iVar13 = uVar21 + 0xb;
    }
    uVar8 = (*(code *)param_2[3])(param_2,0,iVar7,iVar13,*param_2);
  }
LAB_0c3f5992:
  if (puVar22 != (undefined2 *)0x0) {
    aod_alarm_cb(puVar22);
  }
  return uVar8;
}


