// FUN_0c4d3778 @ 0xc4d3778  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * FUN_0c4d3778(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 unaff_r6;
  undefined4 *puVar9;
  undefined1 uVar10;
  ushort *unaff_r9;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint *puVar14;
  undefined4 *puVar15;
  bool bVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined1 auStack_70 [52];
  uint uStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  uint auStack_30 [2];
  undefined4 uStack_28;
  
  if (param_4 < param_1) {
    return (undefined2 *)0x0;
  }
  uVar1 = FUN_0c4ba58c(5);
  uVar7 = (uint)uVar1;
  if (uVar7 == 2) {
LAB_0c4d3a1e:
    uVar7 = 1;
LAB_0c4d37bc:
    uVar7 = uVar7 | param_1 << 0x10;
    if (uVar7 == 0xb0001) {
      puVar2 = (undefined2 *)report_screen_on_count_power_event(0x3f);
      if (puVar2 == (undefined2 *)0x0) {
        return (undefined2 *)0x0;
      }
      puVar12 = (undefined4 *)0x2cd294d0;
      *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0xf);
      *(undefined1 *)((int)puVar2 + 7) = 3;
      *(undefined1 *)(puVar2 + 1) = 1;
      *puVar2 = 0x101;
      *(undefined1 *)((int)puVar2 + 3) = 9;
      *(undefined1 *)(puVar2 + 2) = 0;
      *(undefined1 *)((int)puVar2 + 5) = 0;
      *(undefined1 *)(puVar2 + 3) = 0;
      *(undefined1 *)(puVar2 + 4) = 0;
      *(undefined1 *)((int)puVar2 + 9) = 0;
      *(undefined1 *)(puVar2 + 5) = 0;
      puVar9 = (undefined4 *)((int)puVar2 + 0xf);
      do {
        puVar13 = puVar9 + 4;
        uVar3 = *puVar12;
        uVar5 = puVar12[1];
        uVar6 = puVar12[2];
        uVar8 = puVar12[3];
        bVar16 = puVar12 != (undefined4 *)0x2cd294e0;
        puVar12 = puVar12 + 4;
        *puVar9 = uVar3;
        puVar9[1] = uVar5;
        puVar9[2] = uVar6;
        puVar9[3] = uVar8;
        puVar9 = puVar13;
      } while (bVar16);
      goto LAB_0c4d3c40;
    }
  }
  else {
    if (uVar7 - 0x81 < 4) {
      switch(uVar7) {
      case 0x82:
        uVar7 = 2;
        break;
      case 0x83:
        uVar7 = 3;
        break;
      case 0x84:
        uVar7 = 4;
        break;
      default:
        goto LAB_0c4d3a1e;
      }
      goto LAB_0c4d37bc;
    }
    uVar7 = FUN_0c4ba58c(10);
    if (uVar7 == 0) {
      FUN_0c130d20(6,0x2cbb7998,0x2cb7aa24,0x2cd29320);
    }
    else {
      lVar17 = FUN_0c4ba58c(1);
      if (lVar17 == 2) {
        uVar3 = 0xc4d4bb7;
        uVar18 = FUN_0c4ba58c(8);
      }
      else {
        uVar5 = FUN_0c4f81a4(uVar7);
        puVar9 = (undefined4 *)FUN_0c4f7e08(uVar5,0x3a);
        if (puVar9 == (undefined4 *)0x0) {
          FUN_0c130d20(6,0x2cbb79ac,0x2cb7aa24,0x2cd29320);
          FUN_0c4f75d8(uVar5);
          goto LAB_0c4d3a68;
        }
        uVar6 = *puVar9;
        uVar3 = 0xc4d3a5d;
        FUN_0c4f75d8(uVar5);
        uVar18 = CONCAT44(extraout_r1,uVar6);
      }
      uVar5 = (undefined4)((ulonglong)uVar18 >> 0x20);
      if ((int)uVar18 == 2) {
        if (uVar7 < 0x10) {
          iVar4 = uVar7 - 1;
          uVar6 = 2;
          puVar14 = auStack_30;
          switch(iVar4) {
          case 3:
          case 4:
          case 5:
          case 0xe:
            puVar14 = (uint *)auStack_70;
            uStack_3c = param_1;
            uStack_34 = uVar3;
            if (iVar4 != 0) {
              puStack_38 = (undefined1 *)auStack_30;
              FUN_0c31ae44(0x2cbe2c8c,0);
              FUN_0c31ae44(0x2cbe2c64,0);
              FUN_0c31ae44(0x2cbe2c78,0);
              FUN_0c31ae44(0x2cbe2b94,0);
              FUN_0c31ae44(0x2cbe282c,0);
              puVar2 = (undefined2 *)0x2011eb18;
              uRam2011eb1c = 0;
              uRam2011eafc = 0;
              uRam2011eaf8 = 0;
              goto code_r0x0c594c22;
            }
            uVar5 = 1;
            iVar4 = 0x2cbe2c8c;
            puVar14 = (uint *)auStack_70;
            puStack_38 = (undefined1 *)auStack_30;
          case 0:
          case 1:
          case 2:
            puVar2 = (undefined2 *)FUN_0c31ae44(iVar4,uVar5);
            uRam2011eb1c = 1;
code_r0x0c594c22:
            if (bRam200db9c4 - 3 < 3) {
              func_0x0c4c8980((undefined1 *)((int)puVar14 + 4),0,0x2c);
              *(undefined4 *)((int)puVar14 + 8) = 0x510003;
              (*pcRam200eb6e0)((undefined1 *)((int)puVar14 + 4));
              puVar2 = (undefined2 *)(*pcRam200eb6e4)((undefined1 *)((int)puVar14 + 4));
            }
            return puVar2;
          case 6:
          case 7:
          case 10:
          case 0xb:
          case 0xc:
          case 0xd:
            FUN_0c3ff898();
            func_0x0c4c8bf8();
            func_0x0c4c8830();
            func_0x0c4c9490();
            func_0x0c4c9188();
            uVar3 = func_0x0c4c8f30(param_1);
            func_0x0c4c8420(uVar3,0x16e);
            uVar5 = FUN_0c125c38(0x2cbe2d24);
            FUN_0c3ff898(uVar3,0x2010cf58,0xff,0);
            func_0x0c4c8bf8(uVar3,3);
            func_0x0c4c8830(uVar3,2,0);
            func_0x0c4c9490(uVar3,uVar5);
            FUN_0c3ff898(uVar3,0x2010cf04,0x99,0);
            auStack_30[0] = 0;
            func_0x0c4c8ef0(uVar3);
            auStack_30[0] = (uint)*unaff_r9;
            FUN_0c130d20(6,0x2cbe2d40,0x2cbe266c,0x2cd3c37c);
            uVar6 = FUN_0c99fd64(param_1);
            if (*unaff_r9 != 0) {
              uVar3 = Keyboard(0x2010cf64);
              FUN_0c99fdf8(uVar6,uVar3,0x2cbbd668,*unaff_r9);
              goto code_r0x0c5937aa;
            }
            uVar3 = Keyboard(0x2010cf64);
            FUN_0c99fdf8(uVar6,uVar3,0x2cb417c4,0x2cb2de68);
          case 8:
          case 9:
code_r0x0c5937aa:
            uStack_28 = CONCAT13(uStack_28._3_1_,0x290000);
            uStack_28 = CONCAT22(uStack_28._2_2_,0xb9ff);
            FUN_0c99fdcc(uVar6,0,uStack_28);
            uVar3 = Keyboard(0x2010cebc);
            FUN_0c99fdf8(uVar6,uVar3,0x2cb417c4,0x2cc124d0);
            uVar3 = Keyboard(0x2010ceec);
            uVar5 = FUN_0c125c54(0x2cbe2d68,0x2cbe2d5c,0);
            FUN_0c99fdf8(uVar6,uVar3,0x2cb417c4,uVar5);
            func_0x0c4c8090(uVar6);
            iVar4 = func_0x0c4c8100(uVar6);
            func_0x0c4c9188(uVar6,1,(0x98 - iVar4) / 2 + 0x42,0x97);
            uVar3 = func_0x0c4c8f30(param_1);
            uVar5 = FUN_0c125c38(0x2cbe2d74);
            FUN_0c3ff898(uVar3,0x2010cf58,0xff,0);
            func_0x0c4c8bf8(uVar3,3);
            func_0x0c4c8830(uVar3,2,0);
            func_0x0c4c9490(uVar3,uVar5);
            func_0x0c4c8a70(uVar3,0x999999,0);
            FUN_0c3ff898(uVar3,0x2010cef8,0xff,0);
            func_0x0c4c8420(uVar3,0x98);
            auStack_30[0] = 0;
            func_0x0c4c8ef0(uVar3,uVar6,0xe);
            auStack_30[0] = (uint)unaff_r9[1];
            FUN_0c130d20(6,0x2cbe2d88,0x2cbe266c,0x2cd3c37c);
            uVar3 = FUN_0c99fd64(param_1);
            if (unaff_r9[1] == 0) {
              uVar5 = Keyboard(0x2010cf64);
              FUN_0c99fdf8(uVar3,uVar5,0x2cb417c4,0x2cb2de68);
            }
            else {
              uVar5 = Keyboard(0x2010cf64);
              FUN_0c99fdf8(uVar3,uVar5,0x2cbbd668,unaff_r9[1]);
            }
            FUN_0c99fdcc(uVar3,0,0xff3f3f);
            uVar5 = Keyboard(0x2010cebc);
            FUN_0c99fdf8(uVar3,uVar5,0x2cb417c4,0x2cc124d0);
            uVar5 = Keyboard(0x2010ceec);
            uVar6 = FUN_0c125c54(0x2cbe2d68,0x2cbe2d5c,0);
            FUN_0c99fdf8(uVar3,uVar5,0x2cb417c4,uVar6);
            func_0x0c4c8090(uVar3);
            iVar4 = func_0x0c4c8100(uVar3);
            func_0x0c4c9188(uVar3,1,(0x98 - iVar4) / 2 + 0xf7,0x97);
            uVar5 = func_0x0c4c8f30(param_1);
            uVar6 = FUN_0c125c38(0x2cbe2da8);
            FUN_0c3ff898(uVar5,0x2010cf58,0xff,0);
            func_0x0c4c8bf8(uVar5,3);
            func_0x0c4c8830(uVar5,2,0);
            func_0x0c4c9490(uVar5,uVar6);
            func_0x0c4c8a70(uVar5,CONCAT22((short)(CONCAT13((char)((uint)unaff_r6 >> 0x18),0x990000)
                                                  >> 0x10),0x9999),0);
            FUN_0c3ff898(uVar5,0x2010cef8,0xff,0);
            func_0x0c4c8420(uVar5,0x98);
            auStack_30[0] = 0;
            func_0x0c4c8ef0(uVar5,uVar3,0xe);
            iVar4 = func_0x0c4c9578();
            if (iVar4 != 0) {
              func_0x0c4c81d8();
              puVar2 = (undefined2 *)func_0x0c4c9550();
              return puVar2;
            }
            auStack_30[0] = 0x2cb349dc;
            puVar2 = (undefined2 *)func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd3c3c8);
            return puVar2;
          }
        }
        else if (uVar7 == 0xd0) {
          uVar7 = 5;
          goto LAB_0c4d37bc;
        }
      }
      else if ((int)uVar18 == 3) {
        uVar7 = (uint)(uVar7 == 9) << 1;
        goto LAB_0c4d37bc;
      }
    }
LAB_0c4d3a68:
    uVar7 = param_1 << 0x10;
  }
  if (uVar7 < 0xb0002) {
    if (uVar7 == 0x60000) {
      puVar2 = (undefined2 *)report_screen_on_count_power_event(0xad);
      if (puVar2 == (undefined2 *)0x0) {
        return (undefined2 *)0x0;
      }
      puVar12 = (undefined4 *)0x2cd299ec;
      *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0x1d);
      *(undefined1 *)(puVar2 + 1) = 0;
      *(undefined1 *)(puVar2 + 2) = 0;
      *puVar2 = 0x102;
      *(undefined1 *)((int)puVar2 + 3) = 1;
      *(undefined1 *)((int)puVar2 + 5) = 0;
      *(undefined1 *)(puVar2 + 3) = 0;
      *(undefined1 *)((int)puVar2 + 7) = 10;
      *(undefined1 *)(puVar2 + 4) = 0;
      *(undefined1 *)((int)puVar2 + 9) = 0;
      *(undefined1 *)(puVar2 + 5) = 0;
      puVar9 = (undefined4 *)((int)puVar2 + 0x1d);
      do {
        puVar13 = puVar9;
        uVar3 = *puVar12;
        uVar5 = puVar12[1];
        uVar6 = puVar12[2];
        uVar8 = puVar12[3];
        bVar16 = puVar12 != (undefined4 *)0x2cd29a0c;
        puVar12 = puVar12 + 4;
        *puVar13 = uVar3;
        puVar13[1] = uVar5;
        puVar13[2] = uVar6;
        puVar13[3] = uVar8;
        uVar5 = uRam2cd29a24;
        uVar3 = uRam2cd29a20;
        puVar9 = puVar13 + 4;
      } while (bVar16);
      puVar9 = (undefined4 *)0x2cd297e8;
      puVar13[4] = *puVar12;
      puVar13[5] = uVar3;
      puVar13[6] = uVar5;
      puVar12 = (undefined4 *)((int)puVar2 + 0x59);
      do {
        puVar13 = puVar12 + 4;
        uVar3 = *puVar9;
        uVar5 = puVar9[1];
        uVar6 = puVar9[2];
        uVar8 = puVar9[3];
        bVar16 = puVar9 != (undefined4 *)0x2cd29808;
        puVar9 = puVar9 + 4;
        *puVar12 = uVar3;
        puVar12[1] = uVar5;
        puVar12[2] = uVar6;
        puVar12[3] = uVar8;
        puVar12 = puVar13;
      } while (bVar16);
      uVar10 = 3;
      puVar12 = (undefined4 *)0x2cd29770;
    }
    else {
      if (uVar7 < 0x60001) {
        if (uVar7 == _FUN_0c4d3a88) {
          puVar2 = (undefined2 *)report_screen_on_count_power_event(0xc5);
          if (puVar2 == (undefined2 *)0x0) {
            return (undefined2 *)0x0;
          }
          puVar12 = (undefined4 *)0x2cd299ec;
          *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0x1d);
          *(undefined1 *)(puVar2 + 1) = 0;
          *(undefined1 *)(puVar2 + 2) = 0;
          *puVar2 = 0x102;
          *(undefined1 *)((int)puVar2 + 3) = 1;
          *(undefined1 *)((int)puVar2 + 5) = 0;
          *(undefined1 *)(puVar2 + 3) = 0;
          *(undefined1 *)((int)puVar2 + 7) = 10;
          *(undefined1 *)(puVar2 + 4) = 0;
          *(undefined1 *)((int)puVar2 + 9) = 0;
          *(undefined1 *)(puVar2 + 5) = 0;
          puVar9 = (undefined4 *)((int)puVar2 + 0x1d);
          do {
            puVar13 = puVar9;
            uVar3 = *puVar12;
            uVar5 = puVar12[1];
            uVar6 = puVar12[2];
            uVar8 = puVar12[3];
            bVar16 = puVar12 != (undefined4 *)0x2cd29a0c;
            puVar12 = puVar12 + 4;
            *puVar13 = uVar3;
            puVar13[1] = uVar5;
            puVar13[2] = uVar6;
            puVar13[3] = uVar8;
            uVar5 = uRam2cd29a24;
            uVar3 = uRam2cd29a20;
            puVar9 = puVar13 + 4;
          } while (bVar16);
          puVar11 = (undefined4 *)0x2cd29974;
          puVar13[4] = *puVar12;
          puVar13[5] = uVar3;
          puVar13[6] = uVar5;
          puVar9 = (undefined4 *)((int)puVar2 + 0x59);
          do {
            puVar12 = puVar9;
            uVar3 = *puVar11;
            uVar5 = puVar11[1];
            uVar6 = puVar11[2];
            uVar8 = puVar11[3];
            bVar16 = puVar11 != (undefined4 *)0x2cd29994;
            puVar11 = puVar11 + 4;
            *puVar12 = uVar3;
            puVar12[1] = uVar5;
            puVar12[2] = uVar6;
            puVar12[3] = uVar8;
            uVar5 = uRam2cd299ac;
            uVar3 = uRam2cd299a8;
            puVar9 = puVar12 + 4;
          } while (bVar16);
          puVar13 = (undefined4 *)0x2cd29848;
          puVar12[4] = *puVar11;
          puVar12[5] = uVar3;
          puVar12[6] = uVar5;
          *(undefined2 *)((int)puVar2 + 0xf) = 0x101;
          *(undefined1 *)((int)puVar2 + 0x11) = 3;
          *(undefined1 *)((int)puVar2 + 0x15) = 4;
          *(undefined1 *)(puVar2 + 9) = 0;
          *(undefined1 *)((int)puVar2 + 0x13) = 0;
          *(undefined1 *)(puVar2 + 10) = 0;
          *(undefined1 *)(puVar2 + 0xb) = 0;
          *(undefined1 *)((int)puVar2 + 0x17) = 0;
          *(undefined1 *)(puVar2 + 0xc) = 0;
          *(undefined4 **)((int)puVar2 + 0x19) = (undefined4 *)((int)puVar2 + 0x95);
          puVar9 = (undefined4 *)((int)puVar2 + 0x95);
          do {
            uVar3 = *puVar13;
            uVar5 = puVar13[1];
            uVar6 = puVar13[2];
            uVar8 = puVar13[3];
            bVar16 = puVar13 != (undefined4 *)0x2cd29868;
            puVar13 = puVar13 + 4;
            *puVar9 = uVar3;
            puVar9[1] = uVar5;
            puVar9[2] = uVar6;
            puVar9[3] = uVar8;
            puVar9 = puVar9 + 4;
          } while (bVar16);
          return puVar2;
        }
        if (uVar7 <= _FUN_0c4d3a88) {
          if (uVar7 == _FUN_0c4d3a88 - 0x10000) {
            puVar2 = (undefined2 *)report_screen_on_count_power_event(0x129);
            if (puVar2 == (undefined2 *)0x0) {
              return (undefined2 *)0x0;
            }
            puVar12 = (undefined4 *)0x2cd299ec;
            *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0x39);
            *(undefined1 *)(puVar2 + 1) = 0;
            *(undefined1 *)(puVar2 + 2) = 0;
            *puVar2 = 0x104;
            *(undefined1 *)((int)puVar2 + 3) = 1;
            *(undefined1 *)((int)puVar2 + 5) = 0;
            *(undefined1 *)(puVar2 + 3) = 0;
            *(undefined1 *)((int)puVar2 + 7) = 10;
            *(undefined1 *)(puVar2 + 4) = 0;
            *(undefined1 *)((int)puVar2 + 9) = 0;
            *(undefined1 *)(puVar2 + 5) = 0;
            puVar9 = (undefined4 *)((int)puVar2 + 0x39);
            do {
              puVar13 = puVar9;
              uVar3 = *puVar12;
              uVar5 = puVar12[1];
              uVar6 = puVar12[2];
              uVar8 = puVar12[3];
              bVar16 = puVar12 != (undefined4 *)0x2cd29a0c;
              puVar12 = puVar12 + 4;
              *puVar13 = uVar3;
              puVar13[1] = uVar5;
              puVar13[2] = uVar6;
              puVar13[3] = uVar8;
              uVar5 = uRam2cd29a24;
              uVar3 = uRam2cd29a20;
              puVar9 = puVar13 + 4;
            } while (bVar16);
            puVar11 = (undefined4 *)0x2cd29974;
            puVar13[4] = *puVar12;
            puVar13[5] = uVar3;
            puVar13[6] = uVar5;
            puVar9 = (undefined4 *)((int)puVar2 + 0x75);
            do {
              puVar12 = puVar9;
              uVar3 = *puVar11;
              uVar5 = puVar11[1];
              uVar6 = puVar11[2];
              uVar8 = puVar11[3];
              bVar16 = puVar11 != (undefined4 *)0x2cd29994;
              puVar11 = puVar11 + 4;
              *puVar12 = uVar3;
              puVar12[1] = uVar5;
              puVar12[2] = uVar6;
              puVar12[3] = uVar8;
              uVar5 = uRam2cd299ac;
              uVar3 = uRam2cd299a8;
              puVar9 = puVar12 + 4;
            } while (bVar16);
            puVar13 = (undefined4 *)0x2cd29848;
            puVar12[4] = *puVar11;
            puVar12[5] = uVar3;
            puVar12[6] = uVar5;
            *(undefined2 *)((int)puVar2 + 0xf) = 0x101;
            *(undefined1 *)((int)puVar2 + 0x11) = 3;
            *(undefined1 *)((int)puVar2 + 0x15) = 4;
            *(undefined1 *)(puVar2 + 9) = 0;
            *(undefined1 *)((int)puVar2 + 0x13) = 0;
            *(undefined1 *)(puVar2 + 10) = 0;
            *(undefined1 *)(puVar2 + 0xb) = 0;
            *(undefined1 *)((int)puVar2 + 0x17) = 0;
            *(undefined1 *)(puVar2 + 0xc) = 0;
            *(undefined4 **)((int)puVar2 + 0x19) = (undefined4 *)((int)puVar2 + 0xb1);
            puVar9 = (undefined4 *)((int)puVar2 + 0xb1);
            do {
              uVar3 = *puVar13;
              uVar5 = puVar13[1];
              uVar6 = puVar13[2];
              uVar8 = puVar13[3];
              bVar16 = puVar13 != (undefined4 *)0x2cd29868;
              puVar13 = puVar13 + 4;
              *puVar9 = uVar3;
              puVar9[1] = uVar5;
              puVar9[2] = uVar6;
              puVar9[3] = uVar8;
              puVar9 = puVar9 + 4;
            } while (bVar16);
            puVar13 = (undefined4 *)0x2cd294f4;
            *(undefined4 **)((int)puVar2 + 0x27) = (undefined4 *)((int)puVar2 + 0xe1);
            *(undefined1 *)(puVar2 + 0x10) = 0;
            *(undefined1 *)((int)puVar2 + 0x21) = 0;
            *(undefined2 *)((int)puVar2 + 0x1d) = 0x301;
            *(undefined1 *)((int)puVar2 + 0x1f) = 5;
            *(undefined1 *)(puVar2 + 0x11) = 0;
            *(undefined1 *)((int)puVar2 + 0x23) = 3;
            *(undefined1 *)(puVar2 + 0x12) = 0;
            *(undefined1 *)((int)puVar2 + 0x25) = 0;
            *(undefined1 *)(puVar2 + 0x13) = 0;
            puVar9 = (undefined4 *)((int)puVar2 + 0xe1);
            do {
              puVar11 = puVar9 + 4;
              uVar3 = *puVar13;
              uVar5 = puVar13[1];
              uVar6 = puVar13[2];
              uVar8 = puVar13[3];
              bVar16 = puVar13 != (undefined4 *)0x2cd29504;
              puVar13 = puVar13 + 4;
              *puVar9 = uVar3;
              puVar9[1] = uVar5;
              puVar9[2] = uVar6;
              puVar9[3] = uVar8;
              puVar9 = puVar11;
            } while (bVar16);
            puVar12 = (undefined4 *)0x2cd29824;
            *puVar11 = *puVar13;
            *(undefined4 **)((int)puVar2 + 0x35) = (undefined4 *)((int)puVar2 + 0x105);
            *(undefined1 *)(puVar2 + 0x17) = 0;
            *(undefined1 *)((int)puVar2 + 0x2f) = 0;
            *(undefined2 *)((int)puVar2 + 0x2b) = 0x202;
            *(undefined1 *)((int)puVar2 + 0x2d) = 4;
            *(undefined1 *)(puVar2 + 0x18) = 0;
            *(undefined1 *)((int)puVar2 + 0x31) = 3;
            *(undefined1 *)(puVar2 + 0x19) = 0;
            *(undefined1 *)((int)puVar2 + 0x33) = 0;
            *(undefined1 *)(puVar2 + 0x1a) = 0;
            puVar9 = (undefined4 *)((int)puVar2 + 0x105);
            do {
              puVar13 = puVar9 + 4;
              uVar3 = *puVar12;
              uVar5 = puVar12[1];
              uVar6 = puVar12[2];
              uVar8 = puVar12[3];
              bVar16 = puVar12 != (undefined4 *)0x2cd29834;
              puVar12 = puVar12 + 4;
              *puVar9 = uVar3;
              puVar9[1] = uVar5;
              puVar9[2] = uVar6;
              puVar9[3] = uVar8;
              puVar9 = puVar13;
            } while (bVar16);
          }
          else {
            if (uVar7 == 0x20000) {
              puVar2 = (undefined2 *)report_screen_on_count_power_event(0xc5);
              if (puVar2 == (undefined2 *)0x0) {
                return (undefined2 *)0x0;
              }
              puVar12 = (undefined4 *)0x2cd299ec;
              *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0x1d);
              *(undefined1 *)(puVar2 + 1) = 0;
              *(undefined1 *)(puVar2 + 2) = 0;
              *puVar2 = 0x102;
              *(undefined1 *)((int)puVar2 + 3) = 1;
              *(undefined1 *)((int)puVar2 + 5) = 0;
              *(undefined1 *)(puVar2 + 3) = 0;
              *(undefined1 *)((int)puVar2 + 7) = 10;
              *(undefined1 *)(puVar2 + 4) = 0;
              *(undefined1 *)((int)puVar2 + 9) = 0;
              *(undefined1 *)(puVar2 + 5) = 0;
              puVar9 = (undefined4 *)((int)puVar2 + 0x1d);
              do {
                puVar13 = puVar9;
                uVar3 = *puVar12;
                uVar5 = puVar12[1];
                uVar6 = puVar12[2];
                uVar8 = puVar12[3];
                bVar16 = puVar12 != (undefined4 *)0x2cd29a0c;
                puVar12 = puVar12 + 4;
                *puVar13 = uVar3;
                puVar13[1] = uVar5;
                puVar13[2] = uVar6;
                puVar13[3] = uVar8;
                uVar5 = uRam2cd29a24;
                uVar3 = uRam2cd29a20;
                puVar9 = puVar13 + 4;
              } while (bVar16);
              puVar11 = (undefined4 *)0x2cd299b0;
              puVar13[4] = *puVar12;
              puVar13[5] = uVar3;
              puVar13[6] = uVar5;
              puVar9 = (undefined4 *)((int)puVar2 + 0x59);
              do {
                puVar12 = puVar9;
                uVar3 = *puVar11;
                uVar5 = puVar11[1];
                uVar6 = puVar11[2];
                uVar8 = puVar11[3];
                bVar16 = puVar11 != (undefined4 *)0x2cd299d0;
                puVar11 = puVar11 + 4;
                *puVar12 = uVar3;
                puVar12[1] = uVar5;
                puVar12[2] = uVar6;
                puVar12[3] = uVar8;
                uVar5 = uRam2cd299e8;
                uVar3 = uRam2cd299e4;
                puVar9 = puVar12 + 4;
              } while (bVar16);
              puVar13 = (undefined4 *)0x2cd29878;
              puVar12[4] = *puVar11;
              puVar12[5] = uVar3;
              puVar12[6] = uVar5;
              *(undefined2 *)((int)puVar2 + 0xf) = 0x101;
              *(undefined1 *)((int)puVar2 + 0x11) = 3;
              *(undefined1 *)((int)puVar2 + 0x15) = 4;
              *(undefined1 *)(puVar2 + 9) = 0;
              *(undefined1 *)((int)puVar2 + 0x13) = 0;
              *(undefined1 *)(puVar2 + 10) = 0;
              *(undefined1 *)(puVar2 + 0xb) = 0;
              *(undefined1 *)((int)puVar2 + 0x17) = 0;
              *(undefined1 *)(puVar2 + 0xc) = 0;
              *(undefined4 **)((int)puVar2 + 0x19) = (undefined4 *)((int)puVar2 + 0x95);
              puVar9 = (undefined4 *)((int)puVar2 + 0x95);
              do {
                uVar3 = *puVar13;
                uVar5 = puVar13[1];
                uVar6 = puVar13[2];
                uVar8 = puVar13[3];
                bVar16 = puVar13 != (undefined4 *)0x2cd29898;
                puVar13 = puVar13 + 4;
                *puVar9 = uVar3;
                puVar9[1] = uVar5;
                puVar9[2] = uVar6;
                puVar9[3] = uVar8;
                puVar9 = puVar9 + 4;
              } while (bVar16);
              return puVar2;
            }
            if (uVar7 != 0x10000) goto LAB_0c4d4d72;
            puVar2 = (undefined2 *)report_screen_on_count_power_event(0x129);
            if (puVar2 == (undefined2 *)0x0) {
              return (undefined2 *)0x0;
            }
            puVar12 = (undefined4 *)0x2cd299ec;
            *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0x39);
            *(undefined1 *)(puVar2 + 1) = 0;
            *(undefined1 *)(puVar2 + 2) = 0;
            *puVar2 = 0x104;
            *(undefined1 *)((int)puVar2 + 3) = 1;
            *(undefined1 *)((int)puVar2 + 5) = 0;
            *(undefined1 *)(puVar2 + 3) = 0;
            *(undefined1 *)((int)puVar2 + 7) = 10;
            *(undefined1 *)(puVar2 + 4) = 0;
            *(undefined1 *)((int)puVar2 + 9) = 0;
            *(undefined1 *)(puVar2 + 5) = 0;
            puVar9 = (undefined4 *)((int)puVar2 + 0x39);
            do {
              puVar13 = puVar9;
              uVar3 = *puVar12;
              uVar5 = puVar12[1];
              uVar6 = puVar12[2];
              uVar8 = puVar12[3];
              bVar16 = puVar12 != (undefined4 *)0x2cd29a0c;
              puVar12 = puVar12 + 4;
              *puVar13 = uVar3;
              puVar13[1] = uVar5;
              puVar13[2] = uVar6;
              puVar13[3] = uVar8;
              uVar5 = uRam2cd29a24;
              uVar3 = uRam2cd29a20;
              puVar9 = puVar13 + 4;
            } while (bVar16);
            puVar12 = (undefined4 *)0x2cd299b0;
            puVar13[4] = uRam2cd29a1c;
            puVar13[5] = uVar3;
            puVar13[6] = uVar5;
            puVar9 = (undefined4 *)((int)puVar2 + 0x75);
            do {
              puVar13 = puVar9;
              uVar3 = *puVar12;
              uVar5 = puVar12[1];
              uVar6 = puVar12[2];
              uVar8 = puVar12[3];
              bVar16 = puVar12 != (undefined4 *)0x2cd299d0;
              puVar12 = puVar12 + 4;
              *puVar13 = uVar3;
              puVar13[1] = uVar5;
              puVar13[2] = uVar6;
              puVar13[3] = uVar8;
              uVar5 = uRam2cd299e8;
              uVar3 = uRam2cd299e4;
              puVar9 = puVar13 + 4;
            } while (bVar16);
            puVar11 = (undefined4 *)0x2cd29878;
            puVar13[4] = *puVar12;
            puVar13[5] = uVar3;
            puVar13[6] = uVar5;
            *(undefined2 *)((int)puVar2 + 0xf) = 0x101;
            *(undefined1 *)((int)puVar2 + 0x11) = 3;
            *(undefined1 *)((int)puVar2 + 0x15) = 4;
            *(undefined1 *)(puVar2 + 9) = 0;
            *(undefined1 *)((int)puVar2 + 0x13) = 0;
            *(undefined1 *)(puVar2 + 10) = 0;
            *(undefined1 *)(puVar2 + 0xb) = 0;
            *(undefined1 *)((int)puVar2 + 0x17) = 0;
            *(undefined1 *)(puVar2 + 0xc) = 0;
            *(undefined4 **)((int)puVar2 + 0x19) = (undefined4 *)((int)puVar2 + 0xb1);
            puVar9 = (undefined4 *)((int)puVar2 + 0xb1);
            do {
              uVar3 = *puVar11;
              uVar5 = puVar11[1];
              uVar6 = puVar11[2];
              uVar8 = puVar11[3];
              bVar16 = puVar11 != (undefined4 *)0x2cd29898;
              puVar11 = puVar11 + 4;
              *puVar9 = uVar3;
              puVar9[1] = uVar5;
              puVar9[2] = uVar6;
              puVar9[3] = uVar8;
              puVar9 = puVar9 + 4;
            } while (bVar16);
            puVar13 = (undefined4 *)0x2cd294f4;
            *(undefined4 **)((int)puVar2 + 0x27) = (undefined4 *)((int)puVar2 + 0xe1);
            *(undefined1 *)(puVar2 + 0x10) = 0;
            *(undefined1 *)((int)puVar2 + 0x21) = 0;
            *(undefined2 *)((int)puVar2 + 0x1d) = 0x301;
            *(undefined1 *)((int)puVar2 + 0x1f) = 5;
            *(undefined1 *)(puVar2 + 0x11) = 0;
            *(undefined1 *)((int)puVar2 + 0x23) = 3;
            *(undefined1 *)(puVar2 + 0x12) = 0;
            *(undefined1 *)((int)puVar2 + 0x25) = 0;
            *(undefined1 *)(puVar2 + 0x13) = 0;
            puVar9 = (undefined4 *)((int)puVar2 + 0xe1);
            do {
              puVar11 = puVar9 + 4;
              uVar3 = *puVar13;
              uVar5 = puVar13[1];
              uVar6 = puVar13[2];
              uVar8 = puVar13[3];
              bVar16 = puVar13 != (undefined4 *)0x2cd29504;
              puVar13 = puVar13 + 4;
              *puVar9 = uVar3;
              puVar9[1] = uVar5;
              puVar9[2] = uVar6;
              puVar9[3] = uVar8;
              puVar9 = puVar11;
            } while (bVar16);
            puVar12 = (undefined4 *)0x2cd29824;
            *puVar11 = *puVar13;
            *(undefined4 **)((int)puVar2 + 0x35) = (undefined4 *)((int)puVar2 + 0x105);
            *(undefined1 *)(puVar2 + 0x17) = 0;
            *(undefined1 *)((int)puVar2 + 0x2f) = 0;
            *(undefined2 *)((int)puVar2 + 0x2b) = 0x202;
            *(undefined1 *)((int)puVar2 + 0x2d) = 4;
            *(undefined1 *)(puVar2 + 0x18) = 0;
            *(undefined1 *)((int)puVar2 + 0x31) = 3;
            *(undefined1 *)(puVar2 + 0x19) = 0;
            *(undefined1 *)((int)puVar2 + 0x33) = 0;
            *(undefined1 *)(puVar2 + 0x1a) = 0;
            puVar9 = (undefined4 *)((int)puVar2 + 0x105);
            do {
              puVar13 = puVar9 + 4;
              uVar3 = *puVar12;
              uVar5 = puVar12[1];
              uVar6 = puVar12[2];
              uVar8 = puVar12[3];
              bVar16 = puVar12 != (undefined4 *)0x2cd29834;
              puVar12 = puVar12 + 4;
              *puVar9 = uVar3;
              puVar9[1] = uVar5;
              puVar9[2] = uVar6;
              puVar9[3] = uVar8;
              puVar9 = puVar13;
            } while (bVar16);
          }
          goto LAB_0c4d3c40;
        }
        if (uVar7 == 0x30005) {
          puVar2 = (undefined2 *)report_screen_on_count_power_event(0xad);
          if (puVar2 == (undefined2 *)0x0) {
            return (undefined2 *)0x0;
          }
          puVar12 = (undefined4 *)0x2cd29728;
          *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0x1d);
          *(undefined1 *)(puVar2 + 1) = 0;
          *(undefined1 *)(puVar2 + 2) = 0;
          *puVar2 = 0x102;
          *(undefined1 *)((int)puVar2 + 3) = 1;
          *(undefined1 *)((int)puVar2 + 5) = 0;
          *(undefined1 *)(puVar2 + 3) = 0;
          *(undefined1 *)((int)puVar2 + 7) = 9;
          *(undefined1 *)(puVar2 + 4) = 0;
          *(undefined1 *)((int)puVar2 + 9) = 0;
          *(undefined1 *)(puVar2 + 5) = 0;
          puVar9 = (undefined4 *)((int)puVar2 + 0x1d);
          do {
            uVar3 = *puVar12;
            uVar5 = puVar12[1];
            uVar6 = puVar12[2];
            uVar8 = puVar12[3];
            bVar16 = puVar12 != (undefined4 *)0x2cd29748;
            puVar12 = puVar12 + 4;
            *puVar9 = uVar3;
            puVar9[1] = uVar5;
            puVar9[2] = uVar6;
            puVar9[3] = uVar8;
            puVar9 = puVar9 + 4;
          } while (bVar16);
          puVar12 = (undefined4 *)0x2cd29974;
          puVar9 = (undefined4 *)((int)puVar2 + 0x4d);
          do {
            puVar13 = puVar9;
            uVar3 = *puVar12;
            uVar5 = puVar12[1];
            uVar6 = puVar12[2];
            uVar8 = puVar12[3];
            bVar16 = puVar12 != (undefined4 *)0x2cd29994;
            puVar12 = puVar12 + 4;
            *puVar13 = uVar3;
            puVar13[1] = uVar5;
            puVar13[2] = uVar6;
            puVar13[3] = uVar8;
            uVar5 = uRam2cd299ac;
            uVar3 = uRam2cd299a8;
            puVar9 = puVar13 + 4;
          } while (bVar16);
          puVar11 = (undefined4 *)0x2cd296e0;
          puVar13[4] = *puVar12;
          puVar13[5] = uVar3;
          puVar13[6] = uVar5;
          *(undefined2 *)((int)puVar2 + 0xf) = 0x101;
          *(undefined4 **)((int)puVar2 + 0x19) = (undefined4 *)((int)puVar2 + 0x89);
          *(undefined1 *)((int)puVar2 + 0x11) = 3;
          *(undefined1 *)((int)puVar2 + 0x15) = 3;
          *(undefined1 *)(puVar2 + 9) = 0;
          *(undefined1 *)((int)puVar2 + 0x13) = 0;
          *(undefined1 *)(puVar2 + 10) = 0;
          *(undefined1 *)(puVar2 + 0xb) = 0;
          *(undefined1 *)((int)puVar2 + 0x17) = 0;
          *(undefined1 *)(puVar2 + 0xc) = 0;
          puVar9 = (undefined4 *)((int)puVar2 + 0x89);
          do {
            puVar12 = puVar9 + 4;
            uVar3 = *puVar11;
            uVar5 = puVar11[1];
            uVar6 = puVar11[2];
            uVar8 = puVar11[3];
            bVar16 = puVar11 != (undefined4 *)0x2cd296f0;
            puVar11 = puVar11 + 4;
            *puVar9 = uVar3;
            puVar9[1] = uVar5;
            puVar9[2] = uVar6;
            puVar9[3] = uVar8;
            puVar9 = puVar12;
          } while (bVar16);
        }
        else {
          if (0x30005 < uVar7) {
            if (uVar7 == 0x50000) {
LAB_0c4d4ef4:
              puVar2 = (undefined2 *)report_screen_on_count_power_event(0xc5);
              if (puVar2 == (undefined2 *)0x0) {
                return (undefined2 *)0x0;
              }
              puVar12 = (undefined4 *)0x2cd299ec;
              *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0x1d);
              *(undefined1 *)(puVar2 + 1) = 0;
              *(undefined1 *)(puVar2 + 2) = 0;
              *puVar2 = 0x102;
              *(undefined1 *)((int)puVar2 + 3) = 1;
              *(undefined1 *)((int)puVar2 + 5) = 0;
              *(undefined1 *)(puVar2 + 3) = 0;
              *(undefined1 *)((int)puVar2 + 7) = 10;
              *(undefined1 *)(puVar2 + 4) = 0;
              *(undefined1 *)((int)puVar2 + 9) = 0;
              *(undefined1 *)(puVar2 + 5) = 0;
              puVar9 = (undefined4 *)((int)puVar2 + 0x1d);
              do {
                puVar13 = puVar9;
                uVar3 = *puVar12;
                uVar5 = puVar12[1];
                uVar6 = puVar12[2];
                uVar8 = puVar12[3];
                bVar16 = puVar12 != (undefined4 *)0x2cd29a0c;
                puVar12 = puVar12 + 4;
                *puVar13 = uVar3;
                puVar13[1] = uVar5;
                puVar13[2] = uVar6;
                puVar13[3] = uVar8;
                uVar5 = uRam2cd29a24;
                uVar3 = uRam2cd29a20;
                puVar9 = puVar13 + 4;
              } while (bVar16);
              puVar11 = (undefined4 *)0x2cd297e8;
              puVar13[4] = *puVar12;
              puVar13[5] = uVar3;
              puVar13[6] = uVar5;
              puVar9 = (undefined4 *)((int)puVar2 + 0x59);
              do {
                puVar12 = puVar9;
                uVar3 = *puVar11;
                uVar5 = puVar11[1];
                uVar6 = puVar11[2];
                uVar8 = puVar11[3];
                bVar16 = puVar11 != (undefined4 *)0x2cd29808;
                puVar11 = puVar11 + 4;
                *puVar12 = uVar3;
                puVar12[1] = uVar5;
                puVar12[2] = uVar6;
                puVar12[3] = uVar8;
                uVar5 = uRam2cd29820;
                uVar3 = uRam2cd2981c;
                puVar9 = puVar12 + 4;
              } while (bVar16);
              puVar13 = (undefined4 *)0x2cd297b8;
              puVar12[4] = *puVar11;
              puVar12[5] = uVar3;
              puVar12[6] = uVar5;
              *(undefined2 *)((int)puVar2 + 0xf) = 0x101;
              *(undefined1 *)((int)puVar2 + 0x11) = 3;
              *(undefined1 *)((int)puVar2 + 0x15) = 4;
              *(undefined1 *)(puVar2 + 9) = 0;
              *(undefined1 *)((int)puVar2 + 0x13) = 0;
              *(undefined1 *)(puVar2 + 10) = 0;
              *(undefined1 *)(puVar2 + 0xb) = 0;
              *(undefined1 *)((int)puVar2 + 0x17) = 0;
              *(undefined1 *)(puVar2 + 0xc) = 0;
              *(undefined4 **)((int)puVar2 + 0x19) = (undefined4 *)((int)puVar2 + 0x95);
              puVar9 = (undefined4 *)((int)puVar2 + 0x95);
              do {
                uVar3 = *puVar13;
                uVar5 = puVar13[1];
                uVar6 = puVar13[2];
                uVar8 = puVar13[3];
                bVar16 = puVar13 != (undefined4 *)0x2cd297d8;
                puVar13 = puVar13 + 4;
                *puVar9 = uVar3;
                puVar9[1] = uVar5;
                puVar9[2] = uVar6;
                puVar9[3] = uVar8;
                puVar9 = puVar9 + 4;
              } while (bVar16);
              return puVar2;
            }
            if (uVar7 < 0x50001) {
              if (uVar7 == 0x40000) goto LAB_0c4d4ef4;
              if (uVar7 == 0x40006) goto LAB_0c4d3810;
            }
            else if (uVar7 == 0x50006) {
LAB_0c4d3810:
              puVar2 = (undefined2 *)report_screen_on_count_power_event(0xc5);
              if (puVar2 == (undefined2 *)0x0) {
                return (undefined2 *)0x0;
              }
              puVar12 = (undefined4 *)0x2cd299ec;
              *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0x1d);
              *(undefined1 *)(puVar2 + 1) = 0;
              *(undefined1 *)(puVar2 + 2) = 0;
              *puVar2 = 0x102;
              *(undefined1 *)((int)puVar2 + 3) = 1;
              *(undefined1 *)((int)puVar2 + 5) = 0;
              *(undefined1 *)(puVar2 + 3) = 0;
              *(undefined1 *)((int)puVar2 + 7) = 10;
              *(undefined1 *)(puVar2 + 4) = 0;
              *(undefined1 *)((int)puVar2 + 9) = 0;
              *(undefined1 *)(puVar2 + 5) = 0;
              puVar9 = (undefined4 *)((int)puVar2 + 0x1d);
              do {
                puVar11 = puVar9;
                uVar3 = *puVar12;
                uVar5 = puVar12[1];
                uVar6 = puVar12[2];
                uVar8 = puVar12[3];
                bVar16 = puVar12 != (undefined4 *)0x2cd29a0c;
                puVar12 = puVar12 + 4;
                *puVar11 = uVar3;
                puVar11[1] = uVar5;
                puVar11[2] = uVar6;
                puVar11[3] = uVar8;
                uVar5 = uRam2cd29a24;
                uVar3 = uRam2cd29a20;
                puVar13 = _FUN_0c4d3a9c;
                puVar9 = puVar11 + 4;
              } while (bVar16);
              puVar15 = _FUN_0c4d3a9c + 0xc;
              puVar11[4] = *puVar12;
              puVar11[5] = uVar3;
              puVar11[6] = uVar5;
              puVar9 = (undefined4 *)((int)puVar2 + 0x59);
              do {
                puVar11 = puVar13;
                puVar12 = puVar9;
                uVar3 = puVar11[1];
                uVar5 = puVar11[2];
                uVar6 = puVar11[3];
                *puVar12 = *puVar11;
                puVar12[1] = uVar3;
                puVar12[2] = uVar5;
                puVar12[3] = uVar6;
                puVar9 = puVar12 + 4;
                puVar13 = puVar11 + 4;
              } while (puVar11 + 4 != puVar15);
              uVar3 = puVar11[5];
              uVar5 = puVar11[6];
              puVar13 = (undefined4 *)0x2cd29788;
              puVar12[4] = puVar11[4];
              puVar12[5] = uVar3;
              puVar12[6] = uVar5;
              *(undefined2 *)((int)puVar2 + 0xf) = 0x101;
              *(undefined1 *)((int)puVar2 + 0x11) = 3;
              *(undefined1 *)((int)puVar2 + 0x15) = 4;
              *(undefined1 *)(puVar2 + 9) = 0;
              *(undefined1 *)((int)puVar2 + 0x13) = 0;
              *(undefined1 *)(puVar2 + 10) = 0;
              *(undefined1 *)(puVar2 + 0xb) = 0;
              *(undefined1 *)((int)puVar2 + 0x17) = 0;
              *(undefined1 *)(puVar2 + 0xc) = 0;
              *(undefined4 **)((int)puVar2 + 0x19) = (undefined4 *)((int)puVar2 + 0x95);
              puVar9 = (undefined4 *)((int)puVar2 + 0x95);
              do {
                uVar3 = *puVar13;
                uVar5 = puVar13[1];
                uVar6 = puVar13[2];
                uVar8 = puVar13[3];
                bVar16 = puVar13 != (undefined4 *)0x2cd297a8;
                puVar13 = puVar13 + 4;
                *puVar9 = uVar3;
                puVar9[1] = uVar5;
                puVar9[2] = uVar6;
                puVar9[3] = uVar8;
                puVar9 = puVar9 + 4;
              } while (bVar16);
              return puVar2;
            }
            goto LAB_0c4d4d72;
          }
          if (uVar7 != 0x30000) goto LAB_0c4d4d72;
          puVar2 = (undefined2 *)report_screen_on_count_power_event(0xad);
          if (puVar2 == (undefined2 *)0x0) {
            return (undefined2 *)0x0;
          }
          puVar12 = (undefined4 *)0x2cd29728;
          *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0x1d);
          *(undefined1 *)(puVar2 + 1) = 0;
          *(undefined1 *)(puVar2 + 2) = 0;
          *puVar2 = 0x102;
          *(undefined1 *)((int)puVar2 + 3) = 1;
          *(undefined1 *)((int)puVar2 + 5) = 0;
          *(undefined1 *)(puVar2 + 3) = 0;
          *(undefined1 *)((int)puVar2 + 7) = 9;
          *(undefined1 *)(puVar2 + 4) = 0;
          *(undefined1 *)((int)puVar2 + 9) = 0;
          *(undefined1 *)(puVar2 + 5) = 0;
          puVar9 = (undefined4 *)((int)puVar2 + 0x1d);
          do {
            uVar3 = *puVar12;
            uVar5 = puVar12[1];
            uVar6 = puVar12[2];
            uVar8 = puVar12[3];
            bVar16 = puVar12 != (undefined4 *)0x2cd29748;
            puVar12 = puVar12 + 4;
            *puVar9 = uVar3;
            puVar9[1] = uVar5;
            puVar9[2] = uVar6;
            puVar9[3] = uVar8;
            puVar9 = puVar9 + 4;
          } while (bVar16);
          puVar12 = (undefined4 *)0x2cd299b0;
          puVar9 = (undefined4 *)((int)puVar2 + 0x4d);
          do {
            puVar13 = puVar9;
            uVar3 = *puVar12;
            uVar5 = puVar12[1];
            uVar6 = puVar12[2];
            uVar8 = puVar12[3];
            bVar16 = puVar12 != (undefined4 *)0x2cd299d0;
            puVar12 = puVar12 + 4;
            *puVar13 = uVar3;
            puVar13[1] = uVar5;
            puVar13[2] = uVar6;
            puVar13[3] = uVar8;
            uVar5 = uRam2cd299e8;
            uVar3 = uRam2cd299e4;
            puVar9 = puVar13 + 4;
          } while (bVar16);
          puVar11 = (undefined4 *)0x2cd29704;
          puVar13[4] = *puVar12;
          puVar13[5] = uVar3;
          puVar13[6] = uVar5;
          *(undefined2 *)((int)puVar2 + 0xf) = 0x101;
          *(undefined4 **)((int)puVar2 + 0x19) = (undefined4 *)((int)puVar2 + 0x89);
          *(undefined1 *)((int)puVar2 + 0x11) = 3;
          *(undefined1 *)((int)puVar2 + 0x15) = 3;
          *(undefined1 *)(puVar2 + 9) = 0;
          *(undefined1 *)((int)puVar2 + 0x13) = 0;
          *(undefined1 *)(puVar2 + 10) = 0;
          *(undefined1 *)(puVar2 + 0xb) = 0;
          *(undefined1 *)((int)puVar2 + 0x17) = 0;
          *(undefined1 *)(puVar2 + 0xc) = 0;
          puVar9 = (undefined4 *)((int)puVar2 + 0x89);
          do {
            puVar12 = puVar9 + 4;
            uVar3 = *puVar11;
            uVar5 = puVar11[1];
            uVar6 = puVar11[2];
            uVar8 = puVar11[3];
            bVar16 = puVar11 != (undefined4 *)0x2cd29714;
            puVar11 = puVar11 + 4;
            *puVar9 = uVar3;
            puVar9[1] = uVar5;
            puVar9[2] = uVar6;
            puVar9[3] = uVar8;
            puVar9 = puVar12;
          } while (bVar16);
        }
        *puVar12 = *puVar11;
        return puVar2;
      }
      if (uVar7 == 0x90002) {
        puVar2 = (undefined2 *)report_screen_on_count_power_event(0xad);
        if (puVar2 == (undefined2 *)0x0) {
          return (undefined2 *)0x0;
        }
        puVar12 = (undefined4 *)0x2cd29494;
        *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0x1d);
        *(undefined1 *)(puVar2 + 1) = 0;
        *(undefined1 *)(puVar2 + 2) = 0;
        *puVar2 = 0x102;
        *(undefined1 *)((int)puVar2 + 3) = 1;
        *(undefined1 *)((int)puVar2 + 5) = 0;
        *(undefined1 *)(puVar2 + 3) = 0;
        *(undefined1 *)((int)puVar2 + 7) = 10;
        *(undefined1 *)(puVar2 + 4) = 0;
        *(undefined1 *)((int)puVar2 + 9) = 0;
        *(undefined1 *)(puVar2 + 5) = 0;
        puVar9 = (undefined4 *)((int)puVar2 + 0x1d);
        do {
          puVar13 = puVar9;
          uVar3 = *puVar12;
          uVar5 = puVar12[1];
          uVar6 = puVar12[2];
          uVar8 = puVar12[3];
          bVar16 = puVar12 != (undefined4 *)0x2cd294b4;
          puVar12 = puVar12 + 4;
          *puVar13 = uVar3;
          puVar13[1] = uVar5;
          puVar13[2] = uVar6;
          puVar13[3] = uVar8;
          uVar5 = uRam2cd294cc;
          uVar3 = uRam2cd294c8;
          puVar9 = puVar13 + 4;
        } while (bVar16);
        puVar9 = (undefined4 *)0x2cd29938;
        puVar13[4] = *puVar12;
        puVar13[5] = uVar3;
        puVar13[6] = uVar5;
        puVar12 = (undefined4 *)((int)puVar2 + 0x59);
        do {
          puVar13 = puVar12 + 4;
          uVar3 = *puVar9;
          uVar5 = puVar9[1];
          uVar6 = puVar9[2];
          uVar8 = puVar9[3];
          bVar16 = puVar9 != (undefined4 *)0x2cd29958;
          puVar9 = puVar9 + 4;
          *puVar12 = uVar3;
          puVar12[1] = uVar5;
          puVar12[2] = uVar6;
          puVar12[3] = uVar8;
          puVar12 = puVar13;
        } while (bVar16);
        uVar10 = 6;
        puVar12 = (undefined4 *)0x2cd29578;
      }
      else {
        if (0x90002 < uVar7) {
          if (uVar7 == 0xa0001) {
            puVar2 = (undefined2 *)report_screen_on_count_power_event(0xb9);
            if (puVar2 == (undefined2 *)0x0) {
              return (undefined2 *)0x0;
            }
            *(undefined1 *)((int)puVar2 + 3) = 1;
            puVar12 = (undefined4 *)0x2cd29974;
            *puVar2 = 0x102;
            *(int *)((int)puVar2 + 0xb) = (int)puVar2 + 0x1d;
            *(undefined1 *)(puVar2 + 1) = 0;
            *(undefined1 *)(puVar2 + 2) = 0;
            *(undefined1 *)((int)puVar2 + 5) = 0;
            *(undefined1 *)(puVar2 + 3) = 0;
            *(undefined1 *)((int)puVar2 + 7) = 0xb;
            *(undefined1 *)(puVar2 + 4) = 0;
            *(undefined1 *)((int)puVar2 + 9) = 0;
            *(undefined1 *)(puVar2 + 5) = 0;
            func_0x0c4c8db0((int)puVar2 + 0x1d,0x2cd2944c,0x48);
            puVar9 = (undefined4 *)((int)puVar2 + 0x65);
            do {
              puVar13 = puVar9 + 4;
              uVar3 = *puVar12;
              uVar5 = puVar12[1];
              uVar6 = puVar12[2];
              uVar8 = puVar12[3];
              bVar16 = puVar12 != (undefined4 *)0x2cd29994;
              puVar12 = puVar12 + 4;
              *puVar9 = uVar3;
              puVar9[1] = uVar5;
              puVar9[2] = uVar6;
              puVar9[3] = uVar8;
              puVar9 = puVar13;
            } while (bVar16);
            puVar9 = (undefined4 *)0x2cd29548;
          }
          else {
            if (uVar7 == 0xb0000) {
              puVar2 = (undefined2 *)FUN_0c4d35e8();
              return puVar2;
            }
            if (uVar7 != 0xa0000) goto LAB_0c4d4d72;
            puVar2 = (undefined2 *)report_screen_on_count_power_event(0xb9);
            if (puVar2 == (undefined2 *)0x0) {
              return (undefined2 *)0x0;
            }
            *(undefined1 *)((int)puVar2 + 3) = 1;
            puVar12 = (undefined4 *)0x2cd299b0;
            *puVar2 = 0x102;
            *(int *)((int)puVar2 + 0xb) = (int)puVar2 + 0x1d;
            *(undefined1 *)(puVar2 + 1) = 0;
            *(undefined1 *)(puVar2 + 2) = 0;
            *(undefined1 *)((int)puVar2 + 5) = 0;
            *(undefined1 *)(puVar2 + 3) = 0;
            *(undefined1 *)((int)puVar2 + 7) = 0xb;
            *(undefined1 *)(puVar2 + 4) = 0;
            *(undefined1 *)((int)puVar2 + 9) = 0;
            *(undefined1 *)(puVar2 + 5) = 0;
            func_0x0c4c8db0((int)puVar2 + 0x1d,0x2cd2944c,0x48);
            puVar9 = (undefined4 *)((int)puVar2 + 0x65);
            do {
              puVar13 = puVar9 + 4;
              uVar3 = *puVar12;
              uVar5 = puVar12[1];
              uVar6 = puVar12[2];
              uVar8 = puVar12[3];
              bVar16 = puVar12 != (undefined4 *)0x2cd299d0;
              puVar12 = puVar12 + 4;
              *puVar9 = uVar3;
              puVar9[1] = uVar5;
              puVar9[2] = uVar6;
              puVar9[3] = uVar8;
              puVar9 = puVar13;
            } while (bVar16);
            puVar9 = (undefined4 *)0x2cd29560;
          }
          uVar3 = puVar12[1];
          uVar5 = puVar12[2];
          *puVar13 = *puVar12;
          puVar13[1] = uVar3;
          puVar13[2] = uVar5;
          *(undefined1 *)(puVar2 + 9) = 0;
          *(undefined1 *)((int)puVar2 + 0x13) = 0;
          *(undefined1 *)(puVar2 + 10) = 0;
          *(undefined1 *)(puVar2 + 0xb) = 0;
          *(undefined1 *)((int)puVar2 + 0x17) = 0;
          *(undefined1 *)(puVar2 + 0xc) = 0;
          *(undefined2 *)((int)puVar2 + 0xf) = 0x101;
          uVar3 = *puVar9;
          uVar5 = puVar9[1];
          uVar6 = puVar9[2];
          uVar8 = puVar9[3];
          *(undefined1 *)((int)puVar2 + 0x11) = 6;
          *(undefined4 *)((int)puVar2 + 0xa1) = uVar3;
          *(undefined4 *)((int)puVar2 + 0xa5) = uVar5;
          *(undefined1 *)((int)puVar2 + 0x15) = 2;
          uVar3 = puVar9[4];
          uVar5 = puVar9[5];
          *(int *)((int)puVar2 + 0x19) = (int)puVar2 + 0xa1;
          *(undefined4 *)((int)puVar2 + 0xa9) = uVar6;
          *(undefined4 *)((int)puVar2 + 0xad) = uVar8;
          *(undefined4 *)((int)puVar2 + 0xb1) = uVar3;
          *(undefined4 *)((int)puVar2 + 0xb5) = uVar5;
          return puVar2;
        }
        if (uVar7 == 0x90000) {
          puVar2 = (undefined2 *)report_screen_on_count_power_event(0xad);
          if (puVar2 == (undefined2 *)0x0) {
            return (undefined2 *)0x0;
          }
          puVar12 = (undefined4 *)0x2cd29494;
          *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0x1d);
          *(undefined1 *)(puVar2 + 1) = 0;
          *(undefined1 *)(puVar2 + 2) = 0;
          *puVar2 = 0x102;
          *(undefined1 *)((int)puVar2 + 3) = 1;
          *(undefined1 *)((int)puVar2 + 5) = 0;
          *(undefined1 *)(puVar2 + 3) = 0;
          *(undefined1 *)((int)puVar2 + 7) = 10;
          *(undefined1 *)(puVar2 + 4) = 0;
          *(undefined1 *)((int)puVar2 + 9) = 0;
          *(undefined1 *)(puVar2 + 5) = 0;
          puVar9 = (undefined4 *)((int)puVar2 + 0x1d);
          do {
            puVar13 = puVar9;
            uVar3 = *puVar12;
            uVar5 = puVar12[1];
            uVar6 = puVar12[2];
            uVar8 = puVar12[3];
            bVar16 = puVar12 != (undefined4 *)0x2cd294b4;
            puVar12 = puVar12 + 4;
            *puVar13 = uVar3;
            puVar13[1] = uVar5;
            puVar13[2] = uVar6;
            puVar13[3] = uVar8;
            uVar5 = uRam2cd294cc;
            uVar3 = uRam2cd294c8;
            puVar9 = puVar13 + 4;
          } while (bVar16);
          puVar9 = (undefined4 *)0x2cd299b0;
          puVar13[4] = *puVar12;
          puVar13[5] = uVar3;
          puVar13[6] = uVar5;
          puVar12 = (undefined4 *)((int)puVar2 + 0x59);
          do {
            puVar13 = puVar12 + 4;
            uVar3 = *puVar9;
            uVar5 = puVar9[1];
            uVar6 = puVar9[2];
            uVar8 = puVar9[3];
            bVar16 = puVar9 != (undefined4 *)0x2cd299d0;
            puVar9 = puVar9 + 4;
            *puVar12 = uVar3;
            puVar12[1] = uVar5;
            puVar12[2] = uVar6;
            puVar12[3] = uVar8;
            puVar12 = puVar13;
          } while (bVar16);
          uVar10 = 6;
          puVar12 = (undefined4 *)0x2cd295a8;
        }
        else if (uVar7 == 0x90001) {
          puVar2 = (undefined2 *)report_screen_on_count_power_event(0xad);
          if (puVar2 == (undefined2 *)0x0) {
            return (undefined2 *)0x0;
          }
          puVar12 = (undefined4 *)0x2cd29494;
          *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0x1d);
          *(undefined1 *)(puVar2 + 1) = 0;
          *(undefined1 *)(puVar2 + 2) = 0;
          *puVar2 = 0x102;
          *(undefined1 *)((int)puVar2 + 3) = 1;
          *(undefined1 *)((int)puVar2 + 5) = 0;
          *(undefined1 *)(puVar2 + 3) = 0;
          *(undefined1 *)((int)puVar2 + 7) = 10;
          *(undefined1 *)(puVar2 + 4) = 0;
          *(undefined1 *)((int)puVar2 + 9) = 0;
          *(undefined1 *)(puVar2 + 5) = 0;
          puVar9 = (undefined4 *)((int)puVar2 + 0x1d);
          do {
            puVar13 = puVar9;
            uVar3 = *puVar12;
            uVar5 = puVar12[1];
            uVar6 = puVar12[2];
            uVar8 = puVar12[3];
            bVar16 = puVar12 != (undefined4 *)0x2cd294b4;
            puVar12 = puVar12 + 4;
            *puVar13 = uVar3;
            puVar13[1] = uVar5;
            puVar13[2] = uVar6;
            puVar13[3] = uVar8;
            uVar5 = uRam2cd294cc;
            uVar3 = uRam2cd294c8;
            puVar9 = puVar13 + 4;
          } while (bVar16);
          puVar9 = (undefined4 *)0x2cd29974;
          puVar13[4] = *puVar12;
          puVar13[5] = uVar3;
          puVar13[6] = uVar5;
          puVar12 = (undefined4 *)((int)puVar2 + 0x59);
          do {
            puVar13 = puVar12 + 4;
            uVar3 = *puVar9;
            uVar5 = puVar9[1];
            uVar6 = puVar9[2];
            uVar8 = puVar9[3];
            bVar16 = puVar9 != (undefined4 *)0x2cd29994;
            puVar9 = puVar9 + 4;
            *puVar12 = uVar3;
            puVar12[1] = uVar5;
            puVar12[2] = uVar6;
            puVar12[3] = uVar8;
            puVar12 = puVar13;
          } while (bVar16);
          uVar10 = 6;
          puVar12 = (undefined4 *)0x2cd29590;
        }
        else {
          if (uVar7 != 0x60006) {
            if (uVar7 == 0x70000) goto LAB_0c4d5158;
            goto LAB_0c4d4d72;
          }
          puVar2 = (undefined2 *)report_screen_on_count_power_event(0xad);
          if (puVar2 == (undefined2 *)0x0) {
            return (undefined2 *)0x0;
          }
          puVar13 = (undefined4 *)0x2cd299ec;
          *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0x1d);
          *(undefined1 *)(puVar2 + 1) = 0;
          *(undefined1 *)(puVar2 + 2) = 0;
          *puVar2 = 0x102;
          *(undefined1 *)((int)puVar2 + 3) = 1;
          *(undefined1 *)((int)puVar2 + 5) = 0;
          *(undefined1 *)(puVar2 + 3) = 0;
          *(undefined1 *)((int)puVar2 + 7) = 10;
          *(undefined1 *)(puVar2 + 4) = 0;
          *(undefined1 *)((int)puVar2 + 9) = 0;
          *(undefined1 *)(puVar2 + 5) = 0;
          puVar12 = (undefined4 *)((int)puVar2 + 0x1d);
          do {
            puVar11 = puVar12;
            uVar3 = *puVar13;
            uVar5 = puVar13[1];
            uVar6 = puVar13[2];
            uVar8 = puVar13[3];
            bVar16 = puVar13 != (undefined4 *)0x2cd29a0c;
            puVar13 = puVar13 + 4;
            *puVar11 = uVar3;
            puVar11[1] = uVar5;
            puVar11[2] = uVar6;
            puVar11[3] = uVar8;
            uVar5 = uRam2cd29a24;
            uVar3 = uRam2cd29a20;
            puVar9 = _FUN_0c4d3a9c;
            puVar12 = puVar11 + 4;
          } while (bVar16);
          puVar15 = _FUN_0c4d3a9c + 0xc;
          puVar11[4] = *puVar13;
          puVar11[5] = uVar3;
          puVar11[6] = uVar5;
          puVar12 = (undefined4 *)((int)puVar2 + 0x59);
          do {
            puVar13 = puVar12 + 4;
            uVar3 = *puVar9;
            uVar5 = puVar9[1];
            uVar6 = puVar9[2];
            uVar8 = puVar9[3];
            puVar11 = puVar9 + 4;
            puVar9 = puVar9 + 4;
            *puVar12 = uVar3;
            puVar12[1] = uVar5;
            puVar12[2] = uVar6;
            puVar12[3] = uVar8;
            puVar12 = puVar13;
          } while (puVar11 != puVar15);
          uVar10 = 3;
          puVar12 = (undefined4 *)0x2cd29758;
        }
      }
    }
    uVar3 = puVar9[1];
    uVar5 = puVar9[2];
    *puVar13 = *puVar9;
    puVar13[1] = uVar3;
    puVar13[2] = uVar5;
    *(undefined1 *)(puVar2 + 9) = 0;
    *(undefined1 *)((int)puVar2 + 0x13) = 0;
    *(undefined1 *)(puVar2 + 10) = 0;
    *(undefined1 *)(puVar2 + 0xb) = 0;
    *(undefined1 *)((int)puVar2 + 0x17) = 0;
    *(undefined1 *)(puVar2 + 0xc) = 0;
    uVar3 = puVar12[1];
    uVar5 = puVar12[2];
    uVar6 = puVar12[3];
    *(undefined4 *)((int)puVar2 + 0x95) = *puVar12;
    *(undefined4 *)((int)puVar2 + 0x99) = uVar3;
    uVar3 = puVar12[5];
    *(undefined4 *)((int)puVar2 + 0xa5) = puVar12[4];
    *(undefined2 *)((int)puVar2 + 0xf) = 0x101;
    *(undefined1 *)((int)puVar2 + 0x11) = uVar10;
    *(undefined1 *)((int)puVar2 + 0x15) = 2;
    *(int *)((int)puVar2 + 0x19) = (int)puVar2 + 0x95;
    *(undefined4 *)((int)puVar2 + 0x9d) = uVar5;
    *(undefined4 *)((int)puVar2 + 0xa1) = uVar6;
    *(undefined4 *)((int)puVar2 + 0xa9) = uVar3;
    return puVar2;
  }
  if (0x110004 < uVar7) {
    if (uVar7 == 0xd00005) {
      puVar2 = (undefined2 *)report_screen_on_count_power_event(0x135);
      if (puVar2 == (undefined2 *)0x0) {
        return (undefined2 *)0x0;
      }
      puVar12 = (undefined4 *)0x2cd299ec;
      *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0x39);
      *(undefined1 *)(puVar2 + 1) = 0;
      *(undefined1 *)((int)puVar2 + 3) = 0xb;
      *(undefined1 *)(puVar2 + 2) = 0;
      *puVar2 = 0x104;
      *(undefined1 *)((int)puVar2 + 5) = 0;
      *(undefined1 *)(puVar2 + 3) = 0;
      *(undefined1 *)((int)puVar2 + 7) = 0xb;
      *(undefined1 *)(puVar2 + 4) = 0;
      *(undefined1 *)((int)puVar2 + 9) = 0;
      *(undefined1 *)(puVar2 + 5) = 0;
      puVar9 = (undefined4 *)((int)puVar2 + 0x39);
      do {
        puVar13 = puVar9;
        uVar3 = *puVar12;
        uVar5 = puVar12[1];
        uVar6 = puVar12[2];
        uVar8 = puVar12[3];
        bVar16 = puVar12 != (undefined4 *)0x2cd29a0c;
        puVar12 = puVar12 + 4;
        *puVar13 = uVar3;
        puVar13[1] = uVar5;
        puVar13[2] = uVar6;
        puVar13[3] = uVar8;
        uVar5 = uRam2cd29a24;
        uVar3 = uRam2cd29a20;
        puVar9 = puVar13 + 4;
      } while (bVar16);
      puVar13[4] = *puVar12;
      puVar13[5] = uVar3;
      puVar13[6] = uVar5;
      func_0x0c4c8db0((int)puVar2 + 0x75,0x2cd298a8,0x48);
      puVar12 = (undefined4 *)0x2cd29848;
      *(undefined1 *)(puVar2 + 9) = 0;
      *(undefined2 *)((int)puVar2 + 0xf) = 0x101;
      *(undefined1 *)((int)puVar2 + 0x11) = 3;
      *(undefined1 *)((int)puVar2 + 0x13) = 0;
      *(undefined1 *)(puVar2 + 10) = 0;
      *(undefined1 *)((int)puVar2 + 0x15) = 4;
      *(undefined1 *)(puVar2 + 0xb) = 0;
      *(undefined1 *)((int)puVar2 + 0x17) = 0;
      *(undefined1 *)(puVar2 + 0xc) = 0;
      *(undefined4 **)((int)puVar2 + 0x19) = (undefined4 *)((int)puVar2 + 0xbd);
      puVar9 = (undefined4 *)((int)puVar2 + 0xbd);
      do {
        uVar3 = *puVar12;
        uVar5 = puVar12[1];
        uVar6 = puVar12[2];
        uVar8 = puVar12[3];
        bVar16 = puVar12 != (undefined4 *)0x2cd29868;
        puVar12 = puVar12 + 4;
        *puVar9 = uVar3;
        puVar9[1] = uVar5;
        puVar9[2] = uVar6;
        puVar9[3] = uVar8;
        puVar9 = puVar9 + 4;
      } while (bVar16);
      puVar13 = (undefined4 *)0x2cd294f4;
      *(undefined4 **)((int)puVar2 + 0x27) = (undefined4 *)((int)puVar2 + 0xed);
      *(undefined1 *)(puVar2 + 0x10) = 0;
      *(undefined1 *)((int)puVar2 + 0x21) = 0;
      *(undefined2 *)((int)puVar2 + 0x1d) = 0x301;
      *(undefined1 *)((int)puVar2 + 0x1f) = 5;
      *(undefined1 *)(puVar2 + 0x11) = 0;
      *(undefined1 *)((int)puVar2 + 0x23) = 3;
      *(undefined1 *)(puVar2 + 0x12) = 0;
      *(undefined1 *)((int)puVar2 + 0x25) = 0;
      *(undefined1 *)(puVar2 + 0x13) = 0;
      puVar9 = (undefined4 *)((int)puVar2 + 0xed);
      do {
        puVar11 = puVar9 + 4;
        uVar3 = *puVar13;
        uVar5 = puVar13[1];
        uVar6 = puVar13[2];
        uVar8 = puVar13[3];
        bVar16 = puVar13 != (undefined4 *)0x2cd29504;
        puVar13 = puVar13 + 4;
        *puVar9 = uVar3;
        puVar9[1] = uVar5;
        puVar9[2] = uVar6;
        puVar9[3] = uVar8;
        puVar9 = puVar11;
      } while (bVar16);
      puVar12 = (undefined4 *)0x2cd29824;
      *puVar11 = *puVar13;
      *(undefined4 **)((int)puVar2 + 0x35) = (undefined4 *)((int)puVar2 + 0x111);
      *(undefined1 *)(puVar2 + 0x17) = 0;
      *(undefined1 *)((int)puVar2 + 0x2f) = 0;
      *(undefined2 *)((int)puVar2 + 0x2b) = 0x202;
      *(undefined1 *)((int)puVar2 + 0x2d) = 4;
      *(undefined1 *)(puVar2 + 0x18) = 0;
      *(undefined1 *)((int)puVar2 + 0x31) = 3;
      *(undefined1 *)(puVar2 + 0x19) = 0;
      *(undefined1 *)((int)puVar2 + 0x33) = 0;
      *(undefined1 *)(puVar2 + 0x1a) = 0;
      puVar9 = (undefined4 *)((int)puVar2 + 0x111);
      do {
        puVar13 = puVar9 + 4;
        uVar3 = *puVar12;
        uVar5 = puVar12[1];
        uVar6 = puVar12[2];
        uVar8 = puVar12[3];
        bVar16 = puVar12 != (undefined4 *)0x2cd29834;
        puVar12 = puVar12 + 4;
        *puVar9 = uVar3;
        puVar9[1] = uVar5;
        puVar9[2] = uVar6;
        puVar9[3] = uVar8;
        puVar9 = puVar13;
      } while (bVar16);
    }
    else {
      if (uVar7 == 0x32b0000) {
        puVar2 = (undefined2 *)report_screen_on_count_power_event(0x57);
        if (puVar2 == (undefined2 *)0x0) {
          return (undefined2 *)0x0;
        }
        *(int *)((int)puVar2 + 0xb) = (int)puVar2 + 0xf;
        *(undefined1 *)(puVar2 + 1) = 0;
        *puVar2 = 0x101;
        *(undefined1 *)((int)puVar2 + 3) = 0x17;
        *(undefined1 *)(puVar2 + 2) = 0;
        *(undefined1 *)((int)puVar2 + 5) = 0;
        *(undefined1 *)(puVar2 + 3) = 0;
        *(undefined1 *)((int)puVar2 + 7) = 6;
        *(undefined1 *)(puVar2 + 4) = 0;
        *(undefined1 *)((int)puVar2 + 9) = 0;
        *(undefined1 *)(puVar2 + 5) = 0;
        func_0x0c4c8db0((int)puVar2 + 0xf,0x2cd29350,0x48);
        return puVar2;
      }
      if (uVar7 != 0xd00000) goto LAB_0c4d4d72;
      puVar2 = (undefined2 *)report_screen_on_count_power_event(0x135);
      if (puVar2 == (undefined2 *)0x0) {
        return (undefined2 *)0x0;
      }
      puVar12 = (undefined4 *)0x2cd299ec;
      *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0x39);
      *(undefined1 *)(puVar2 + 1) = 0;
      *(undefined1 *)((int)puVar2 + 3) = 0xb;
      *(undefined1 *)(puVar2 + 2) = 0;
      *puVar2 = 0x104;
      *(undefined1 *)((int)puVar2 + 5) = 0;
      *(undefined1 *)(puVar2 + 3) = 0;
      *(undefined1 *)((int)puVar2 + 7) = 0xb;
      *(undefined1 *)(puVar2 + 4) = 0;
      *(undefined1 *)((int)puVar2 + 9) = 0;
      *(undefined1 *)(puVar2 + 5) = 0;
      puVar9 = (undefined4 *)((int)puVar2 + 0x39);
      do {
        puVar13 = puVar9;
        uVar3 = *puVar12;
        uVar5 = puVar12[1];
        uVar6 = puVar12[2];
        uVar8 = puVar12[3];
        bVar16 = puVar12 != (undefined4 *)0x2cd29a0c;
        puVar12 = puVar12 + 4;
        *puVar13 = uVar3;
        puVar13[1] = uVar5;
        puVar13[2] = uVar6;
        puVar13[3] = uVar8;
        uVar5 = uRam2cd29a24;
        uVar3 = uRam2cd29a20;
        puVar9 = puVar13 + 4;
      } while (bVar16);
      puVar13[4] = *puVar12;
      puVar13[5] = uVar3;
      puVar13[6] = uVar5;
      func_0x0c4c8db0((int)puVar2 + 0x75,0x2cd298f0,0x48);
      puVar12 = (undefined4 *)0x2cd29878;
      *(undefined1 *)(puVar2 + 9) = 0;
      *(undefined2 *)((int)puVar2 + 0xf) = 0x101;
      *(undefined1 *)((int)puVar2 + 0x11) = 3;
      *(undefined1 *)((int)puVar2 + 0x13) = 0;
      *(undefined1 *)(puVar2 + 10) = 0;
      *(undefined1 *)((int)puVar2 + 0x15) = 4;
      *(undefined1 *)(puVar2 + 0xb) = 0;
      *(undefined1 *)((int)puVar2 + 0x17) = 0;
      *(undefined1 *)(puVar2 + 0xc) = 0;
      *(undefined4 **)((int)puVar2 + 0x19) = (undefined4 *)((int)puVar2 + 0xbd);
      puVar9 = (undefined4 *)((int)puVar2 + 0xbd);
      do {
        uVar3 = *puVar12;
        uVar5 = puVar12[1];
        uVar6 = puVar12[2];
        uVar8 = puVar12[3];
        bVar16 = puVar12 != (undefined4 *)0x2cd29898;
        puVar12 = puVar12 + 4;
        *puVar9 = uVar3;
        puVar9[1] = uVar5;
        puVar9[2] = uVar6;
        puVar9[3] = uVar8;
        puVar9 = puVar9 + 4;
      } while (bVar16);
      puVar13 = (undefined4 *)0x2cd294f4;
      *(undefined4 **)((int)puVar2 + 0x27) = (undefined4 *)((int)puVar2 + 0xed);
      *(undefined1 *)(puVar2 + 0x10) = 0;
      *(undefined1 *)((int)puVar2 + 0x21) = 0;
      *(undefined2 *)((int)puVar2 + 0x1d) = 0x301;
      *(undefined1 *)((int)puVar2 + 0x1f) = 5;
      *(undefined1 *)(puVar2 + 0x11) = 0;
      *(undefined1 *)((int)puVar2 + 0x23) = 3;
      *(undefined1 *)(puVar2 + 0x12) = 0;
      *(undefined1 *)((int)puVar2 + 0x25) = 0;
      *(undefined1 *)(puVar2 + 0x13) = 0;
      puVar9 = (undefined4 *)((int)puVar2 + 0xed);
      do {
        puVar11 = puVar9 + 4;
        uVar3 = *puVar13;
        uVar5 = puVar13[1];
        uVar6 = puVar13[2];
        uVar8 = puVar13[3];
        bVar16 = puVar13 != (undefined4 *)0x2cd29504;
        puVar13 = puVar13 + 4;
        *puVar9 = uVar3;
        puVar9[1] = uVar5;
        puVar9[2] = uVar6;
        puVar9[3] = uVar8;
        puVar9 = puVar11;
      } while (bVar16);
      puVar12 = (undefined4 *)0x2cd29824;
      *puVar11 = *puVar13;
      *(undefined4 **)((int)puVar2 + 0x35) = (undefined4 *)((int)puVar2 + 0x111);
      *(undefined1 *)(puVar2 + 0x17) = 0;
      *(undefined1 *)((int)puVar2 + 0x2f) = 0;
      *(undefined2 *)((int)puVar2 + 0x2b) = 0x202;
      *(undefined1 *)((int)puVar2 + 0x2d) = 4;
      *(undefined1 *)(puVar2 + 0x18) = 0;
      *(undefined1 *)((int)puVar2 + 0x31) = 3;
      *(undefined1 *)(puVar2 + 0x19) = 0;
      *(undefined1 *)((int)puVar2 + 0x33) = 0;
      *(undefined1 *)(puVar2 + 0x1a) = 0;
      puVar9 = (undefined4 *)((int)puVar2 + 0x111);
      do {
        puVar13 = puVar9 + 4;
        uVar3 = *puVar12;
        uVar5 = puVar12[1];
        uVar6 = puVar12[2];
        uVar8 = puVar12[3];
        bVar16 = puVar12 != (undefined4 *)0x2cd29834;
        puVar12 = puVar12 + 4;
        *puVar9 = uVar3;
        puVar9[1] = uVar5;
        puVar9[2] = uVar6;
        puVar9[3] = uVar8;
        puVar9 = puVar13;
      } while (bVar16);
    }
LAB_0c4d3c40:
    *puVar13 = *puVar12;
    return puVar2;
  }
  if (uVar7 < 0x110000) {
    if (uVar7 != 0xe0001) {
      if (uVar7 < 0xe0002) {
        if (uVar7 == 0xd0001) {
          puVar2 = (undefined2 *)report_screen_on_count_power_event(0x3f);
          if (puVar2 == (undefined2 *)0x0) {
            return (undefined2 *)0x0;
          }
          puVar12 = (undefined4 *)0x2cd294d0;
          *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0xf);
          *(undefined1 *)((int)puVar2 + 7) = 3;
          *(undefined1 *)(puVar2 + 1) = 1;
          *puVar2 = 0x101;
          *(undefined1 *)((int)puVar2 + 3) = 9;
          *(undefined1 *)(puVar2 + 2) = 0;
          *(undefined1 *)((int)puVar2 + 5) = 0;
          *(undefined1 *)(puVar2 + 3) = 0;
          *(undefined1 *)(puVar2 + 4) = 0;
          *(undefined1 *)((int)puVar2 + 9) = 0;
          *(undefined1 *)(puVar2 + 5) = 0;
          puVar9 = (undefined4 *)((int)puVar2 + 0xf);
          do {
            puVar13 = puVar9 + 4;
            uVar3 = *puVar12;
            uVar5 = puVar12[1];
            uVar6 = puVar12[2];
            uVar8 = puVar12[3];
            bVar16 = puVar12 != (undefined4 *)0x2cd294e0;
            puVar12 = puVar12 + 4;
            *puVar9 = uVar3;
            puVar9[1] = uVar5;
            puVar9[2] = uVar6;
            puVar9[3] = uVar8;
            puVar9 = puVar13;
          } while (bVar16);
          goto LAB_0c4d3c40;
        }
        if (uVar7 < 0xd0002) {
          if (uVar7 == 0xc0000) {
LAB_0c4d5158:
            puVar2 = (undefined2 *)report_screen_on_count_power_event(0x6f);
            if (puVar2 == (undefined2 *)0x0) {
              return (undefined2 *)0x0;
            }
            puVar12 = (undefined4 *)0x2cd29728;
            *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0xf);
            *(undefined1 *)(puVar2 + 1) = 0;
            *(undefined1 *)(puVar2 + 2) = 0;
            *puVar2 = 0x101;
            *(undefined1 *)((int)puVar2 + 3) = 2;
            *(undefined1 *)((int)puVar2 + 5) = 0;
            *(undefined1 *)(puVar2 + 3) = 0;
            *(undefined1 *)((int)puVar2 + 7) = 8;
            *(undefined1 *)(puVar2 + 4) = 0;
            *(undefined1 *)((int)puVar2 + 9) = 0;
            *(undefined1 *)(puVar2 + 5) = 0;
            puVar9 = (undefined4 *)((int)puVar2 + 0xf);
            do {
              uVar3 = *puVar12;
              uVar5 = puVar12[1];
              uVar6 = puVar12[2];
              uVar8 = puVar12[3];
              bVar16 = puVar12 != (undefined4 *)0x2cd29748;
              puVar12 = puVar12 + 4;
              *puVar9 = uVar3;
              puVar9[1] = uVar5;
              puVar9[2] = uVar6;
              puVar9[3] = uVar8;
              puVar9 = puVar9 + 4;
            } while (bVar16);
            puVar12 = (undefined4 *)0x2cd29518;
            puVar9 = (undefined4 *)((int)puVar2 + 0x3f);
            do {
              uVar3 = *puVar12;
              uVar5 = puVar12[1];
              uVar6 = puVar12[2];
              uVar8 = puVar12[3];
              bVar16 = puVar12 != (undefined4 *)0x2cd29538;
              puVar12 = puVar12 + 4;
              *puVar9 = uVar3;
              puVar9[1] = uVar5;
              puVar9[2] = uVar6;
              puVar9[3] = uVar8;
              puVar9 = puVar9 + 4;
            } while (bVar16);
            return puVar2;
          }
          if (uVar7 == 0xd0000) {
            puVar2 = (undefined2 *)FUN_0c4d35e8();
            return puVar2;
          }
        }
        else if (uVar7 == 0xe0000) {
          puVar2 = (undefined2 *)FUN_0c4d35e8();
          return puVar2;
        }
      }
      else {
        if (uVar7 == 0x100000) {
          puVar2 = (undefined2 *)report_screen_on_count_power_event(0x95);
          if (puVar2 == (undefined2 *)0x0) {
            return (undefined2 *)0x0;
          }
          puVar12 = (undefined4 *)0x2cd29728;
          *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0x1d);
          *(undefined1 *)(puVar2 + 1) = 0;
          *(undefined1 *)(puVar2 + 2) = 0;
          *puVar2 = 0x102;
          *(undefined1 *)((int)puVar2 + 3) = 2;
          *(undefined1 *)((int)puVar2 + 5) = 0;
          *(undefined1 *)(puVar2 + 3) = 0;
          *(undefined1 *)((int)puVar2 + 7) = 8;
          *(undefined1 *)(puVar2 + 4) = 0;
          *(undefined1 *)((int)puVar2 + 9) = 0;
          *(undefined1 *)(puVar2 + 5) = 0;
          puVar9 = (undefined4 *)((int)puVar2 + 0x1d);
          do {
            uVar3 = *puVar12;
            uVar5 = puVar12[1];
            uVar6 = puVar12[2];
            uVar8 = puVar12[3];
            bVar16 = puVar12 != (undefined4 *)0x2cd29748;
            puVar12 = puVar12 + 4;
            *puVar9 = uVar3;
            puVar9[1] = uVar5;
            puVar9[2] = uVar6;
            puVar9[3] = uVar8;
            puVar9 = puVar9 + 4;
          } while (bVar16);
          puVar12 = (undefined4 *)0x2cd29398;
          puVar9 = (undefined4 *)((int)puVar2 + 0x4d);
          do {
            uVar3 = *puVar12;
            uVar5 = puVar12[1];
            uVar6 = puVar12[2];
            uVar8 = puVar12[3];
            bVar16 = puVar12 != (undefined4 *)0x2cd293b8;
            puVar12 = puVar12 + 4;
            *puVar9 = uVar3;
            puVar9[1] = uVar5;
            puVar9[2] = uVar6;
            puVar9[3] = uVar8;
            puVar9 = puVar9 + 4;
          } while (bVar16);
          *(undefined1 *)(puVar2 + 9) = 0;
          *(undefined2 *)((int)puVar2 + 0xf) = 0x101;
          *(undefined1 *)((int)puVar2 + 0x11) = 10;
          *(undefined1 *)((int)puVar2 + 0x13) = 0;
          *(undefined1 *)(puVar2 + 10) = 0;
          *(undefined1 *)((int)puVar2 + 0x15) = 2;
          *(undefined1 *)(puVar2 + 0xb) = 0;
          *(undefined1 *)((int)puVar2 + 0x17) = 0;
          *(undefined1 *)(puVar2 + 0xc) = 0;
          *(int *)((int)puVar2 + 0x19) = (int)puVar2 + 0x7d;
          uVar6 = uRam2cd293d4;
          uVar5 = uRam2cd293d0;
          uVar3 = uRam2cd293cc;
          *(undefined4 *)((int)puVar2 + 0x7d) = uRam2cd293c8;
          *(undefined4 *)((int)puVar2 + 0x81) = uVar3;
          *(undefined4 *)((int)puVar2 + 0x85) = uVar5;
          uVar5 = uRam2cd293dc;
          uVar3 = uRam2cd293d8;
          *(undefined4 *)((int)puVar2 + 0x89) = uVar6;
          *(undefined4 *)((int)puVar2 + 0x8d) = uVar3;
          *(undefined4 *)((int)puVar2 + 0x91) = uVar5;
          return puVar2;
        }
        if (uVar7 < 0x100001) {
          if (uVar7 == 0xf0000) goto LAB_0c4d4ef4;
          if (uVar7 == 0xf0006) goto LAB_0c4d3810;
        }
        else if (uVar7 == 0x100001) {
          puVar2 = (undefined2 *)report_screen_on_count_power_event(0x3f);
          if (puVar2 == (undefined2 *)0x0) {
            return (undefined2 *)0x0;
          }
          puVar12 = (undefined4 *)0x2cd294d0;
          *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0xf);
          *(undefined1 *)((int)puVar2 + 7) = 3;
          *(undefined1 *)(puVar2 + 1) = 1;
          *puVar2 = 0x101;
          *(undefined1 *)((int)puVar2 + 3) = 9;
          *(undefined1 *)(puVar2 + 2) = 0;
          *(undefined1 *)((int)puVar2 + 5) = 0;
          *(undefined1 *)(puVar2 + 3) = 0;
          *(undefined1 *)(puVar2 + 4) = 0;
          *(undefined1 *)((int)puVar2 + 9) = 0;
          *(undefined1 *)(puVar2 + 5) = 0;
          puVar9 = (undefined4 *)((int)puVar2 + 0xf);
          do {
            puVar13 = puVar9 + 4;
            uVar3 = *puVar12;
            uVar5 = puVar12[1];
            uVar6 = puVar12[2];
            uVar8 = puVar12[3];
            bVar16 = puVar12 != (undefined4 *)0x2cd294e0;
            puVar12 = puVar12 + 4;
            *puVar9 = uVar3;
            puVar9[1] = uVar5;
            puVar9[2] = uVar6;
            puVar9[3] = uVar8;
            puVar9 = puVar13;
          } while (bVar16);
          goto LAB_0c4d3c40;
        }
      }
LAB_0c4d4d72:
      puVar2 = (undefined2 *)report_screen_on_count_power_event(0x6f);
      if (puVar2 == (undefined2 *)0x0) {
        return (undefined2 *)0x0;
      }
      puVar12 = (undefined4 *)0x2cd29728;
      *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0xf);
      *(undefined1 *)(puVar2 + 1) = 0;
      *(undefined1 *)(puVar2 + 2) = 0;
      *puVar2 = 0x101;
      *(undefined1 *)((int)puVar2 + 3) = 2;
      *(undefined1 *)((int)puVar2 + 5) = 0;
      *(undefined1 *)(puVar2 + 3) = 0;
      *(undefined1 *)((int)puVar2 + 7) = 8;
      *(undefined1 *)(puVar2 + 4) = 0;
      *(undefined1 *)((int)puVar2 + 9) = 0;
      *(undefined1 *)(puVar2 + 5) = 0;
      puVar9 = (undefined4 *)((int)puVar2 + 0xf);
      do {
        uVar3 = *puVar12;
        uVar5 = puVar12[1];
        uVar6 = puVar12[2];
        uVar8 = puVar12[3];
        bVar16 = puVar12 != (undefined4 *)0x2cd29748;
        puVar12 = puVar12 + 4;
        *puVar9 = uVar3;
        puVar9[1] = uVar5;
        puVar9[2] = uVar6;
        puVar9[3] = uVar8;
        puVar9 = puVar9 + 4;
      } while (bVar16);
      puVar12 = (undefined4 *)0x2cd29518;
      puVar9 = (undefined4 *)((int)puVar2 + 0x3f);
      do {
        uVar3 = *puVar12;
        uVar5 = puVar12[1];
        uVar6 = puVar12[2];
        uVar8 = puVar12[3];
        bVar16 = puVar12 != (undefined4 *)0x2cd29538;
        puVar12 = puVar12 + 4;
        *puVar9 = uVar3;
        puVar9[1] = uVar5;
        puVar9[2] = uVar6;
        puVar9[3] = uVar8;
        puVar9 = puVar9 + 4;
      } while (bVar16);
      return puVar2;
    }
    puVar2 = (undefined2 *)report_screen_on_count_power_event(0x3f);
    if (puVar2 == (undefined2 *)0x0) {
      return (undefined2 *)0x0;
    }
    puVar12 = (undefined4 *)0x2cd294d0;
    *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0xf);
    *(undefined1 *)((int)puVar2 + 7) = 3;
    *(undefined1 *)(puVar2 + 1) = 1;
    *puVar2 = 0x101;
    *(undefined1 *)((int)puVar2 + 3) = 9;
    *(undefined1 *)(puVar2 + 2) = 0;
    *(undefined1 *)((int)puVar2 + 5) = 0;
    *(undefined1 *)(puVar2 + 3) = 0;
    *(undefined1 *)(puVar2 + 4) = 0;
    *(undefined1 *)((int)puVar2 + 9) = 0;
    *(undefined1 *)(puVar2 + 5) = 0;
    puVar9 = (undefined4 *)((int)puVar2 + 0xf);
    do {
      puVar13 = puVar9 + 4;
      uVar3 = *puVar12;
      uVar5 = puVar12[1];
      uVar6 = puVar12[2];
      uVar8 = puVar12[3];
      bVar16 = puVar12 != (undefined4 *)0x2cd294e0;
      puVar12 = puVar12 + 4;
      *puVar9 = uVar3;
      puVar9[1] = uVar5;
      puVar9[2] = uVar6;
      puVar9[3] = uVar8;
      puVar9 = puVar13;
    } while (bVar16);
    goto LAB_0c4d3c40;
  }
  switch(uVar7) {
  case 0x110001:
    puVar2 = (undefined2 *)report_screen_on_count_power_event(0xad);
    if (puVar2 == (undefined2 *)0x0) {
      return (undefined2 *)0x0;
    }
    puVar12 = (undefined4 *)0x2cd299ec;
    *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0x1d);
    *(undefined1 *)(puVar2 + 2) = 0;
    *(undefined1 *)((int)puVar2 + 3) = 7;
    *(undefined1 *)((int)puVar2 + 5) = 0;
    *(undefined1 *)(puVar2 + 1) = 1;
    *puVar2 = 0x102;
    *(undefined1 *)(puVar2 + 3) = 0;
    *(undefined1 *)((int)puVar2 + 7) = 7;
    *(undefined1 *)(puVar2 + 4) = 0;
    *(undefined1 *)((int)puVar2 + 9) = 0;
    *(undefined1 *)(puVar2 + 5) = 0;
    puVar9 = (undefined4 *)((int)puVar2 + 0x1d);
    do {
      puVar13 = puVar9;
      uVar3 = *puVar12;
      uVar5 = puVar12[1];
      uVar6 = puVar12[2];
      uVar8 = puVar12[3];
      bVar16 = puVar12 != (undefined4 *)0x2cd29a0c;
      puVar12 = puVar12 + 4;
      *puVar13 = uVar3;
      puVar13[1] = uVar5;
      puVar13[2] = uVar6;
      puVar13[3] = uVar8;
      uVar5 = uRam2cd29a24;
      uVar3 = uRam2cd29a20;
      puVar9 = puVar13 + 4;
    } while (bVar16);
    puVar13[4] = *puVar12;
    puVar13[5] = uVar3;
    puVar13[6] = uVar5;
    *(undefined2 *)((int)puVar2 + 0xf) = 0x101;
    puVar12 = (undefined4 *)0x2cd29650;
    *(undefined1 *)((int)puVar2 + 0x15) = 5;
    uVar8 = uRam2cd29698;
    uVar6 = uRam2cd29694;
    uVar5 = uRam2cd29690;
    uVar3 = uRam2cd2968c;
    *(undefined1 *)((int)puVar2 + 0x11) = 8;
    *(undefined4 *)((int)puVar2 + 0x59) = uVar3;
    *(undefined4 *)((int)puVar2 + 0x5d) = uVar5;
    *(undefined4 **)((int)puVar2 + 0x19) = (undefined4 *)((int)puVar2 + 0x71);
    uVar5 = uRam2cd296a0;
    uVar3 = uRam2cd2969c;
    *(undefined1 *)(puVar2 + 9) = 0;
    *(undefined1 *)((int)puVar2 + 0x13) = 0;
    *(undefined1 *)(puVar2 + 10) = 0;
    *(undefined1 *)(puVar2 + 0xb) = 0;
    *(undefined1 *)((int)puVar2 + 0x17) = 0;
    *(undefined1 *)(puVar2 + 0xc) = 0;
    *(undefined4 *)((int)puVar2 + 0x61) = uVar6;
    *(undefined4 *)((int)puVar2 + 0x65) = uVar8;
    *(undefined4 *)((int)puVar2 + 0x69) = uVar3;
    *(undefined4 *)((int)puVar2 + 0x6d) = uVar5;
    puVar9 = (undefined4 *)((int)puVar2 + 0x71);
    do {
      puVar13 = puVar9 + 4;
      uVar3 = *puVar12;
      uVar5 = puVar12[1];
      uVar6 = puVar12[2];
      uVar8 = puVar12[3];
      bVar16 = puVar12 != (undefined4 *)0x2cd29670;
      puVar12 = puVar12 + 4;
      *puVar9 = uVar3;
      puVar9[1] = uVar5;
      puVar9[2] = uVar6;
      puVar9[3] = uVar8;
      puVar9 = puVar13;
    } while (bVar16);
    break;
  case 0x110002:
    puVar2 = (undefined2 *)report_screen_on_count_power_event(0xf7);
    if (puVar2 == (undefined2 *)0x0) {
      return (undefined2 *)0x0;
    }
    puVar12 = (undefined4 *)0x2cd299ec;
    *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0x2b);
    *(undefined1 *)(puVar2 + 1) = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = 0x103;
    *(undefined1 *)((int)puVar2 + 3) = 1;
    *(undefined1 *)((int)puVar2 + 5) = 0;
    *(undefined1 *)(puVar2 + 3) = 0;
    *(undefined1 *)((int)puVar2 + 7) = 10;
    *(undefined1 *)(puVar2 + 4) = 0;
    *(undefined1 *)((int)puVar2 + 9) = 0;
    *(undefined1 *)(puVar2 + 5) = 0;
    puVar9 = (undefined4 *)((int)puVar2 + 0x2b);
    do {
      puVar13 = puVar9;
      uVar3 = *puVar12;
      uVar5 = puVar12[1];
      uVar6 = puVar12[2];
      uVar8 = puVar12[3];
      bVar16 = puVar12 != (undefined4 *)0x2cd29a0c;
      puVar12 = puVar12 + 4;
      *puVar13 = uVar3;
      puVar13[1] = uVar5;
      puVar13[2] = uVar6;
      puVar13[3] = uVar8;
      uVar5 = uRam2cd29a24;
      uVar3 = uRam2cd29a20;
      puVar9 = puVar13 + 4;
    } while (bVar16);
    puVar11 = (undefined4 *)0x2cd29614;
    puVar13[4] = *puVar12;
    puVar13[5] = uVar3;
    puVar13[6] = uVar5;
    puVar9 = (undefined4 *)((int)puVar2 + 0x67);
    do {
      puVar12 = puVar9;
      uVar3 = *puVar11;
      uVar5 = puVar11[1];
      uVar6 = puVar11[2];
      uVar8 = puVar11[3];
      bVar16 = puVar11 != (undefined4 *)0x2cd29634;
      puVar11 = puVar11 + 4;
      *puVar12 = uVar3;
      puVar12[1] = uVar5;
      puVar12[2] = uVar6;
      puVar12[3] = uVar8;
      uVar3 = uRam2cd29648;
      puVar9 = puVar12 + 4;
    } while (bVar16);
    uVar5 = *puVar11;
    puVar12[6] = uRam2cd2964c;
    puVar12[4] = uVar5;
    puVar12[5] = uVar3;
    *(undefined1 *)((int)puVar2 + 0x11) = 3;
    *(undefined1 *)((int)puVar2 + 0x15) = 2;
    uVar6 = uRam2cd2977c;
    uVar5 = uRam2cd29774;
    uVar3 = uRam2cd29770;
    *(undefined4 *)((int)puVar2 + 0xab) = uRam2cd29778;
    *(undefined1 *)((int)puVar2 + 0x1f) = 8;
    *(undefined4 *)((int)puVar2 + 0xa3) = uVar3;
    *(undefined4 *)((int)puVar2 + 0xa7) = uVar5;
    *(undefined4 *)((int)puVar2 + 0xaf) = uVar6;
    uVar5 = uRam2cd29784;
    uVar3 = uRam2cd29780;
    puVar11 = (undefined4 *)0x2cd29650;
    *(undefined2 *)((int)puVar2 + 0xf) = 0x101;
    *(undefined1 *)(puVar2 + 9) = 0;
    *(undefined1 *)((int)puVar2 + 0x13) = 0;
    *(undefined1 *)(puVar2 + 10) = 0;
    *(undefined1 *)(puVar2 + 0xb) = 0;
    *(undefined1 *)((int)puVar2 + 0x17) = 0;
    *(undefined1 *)(puVar2 + 0xc) = 0;
    *(int *)((int)puVar2 + 0x19) = (int)puVar2 + 0xa3;
    *(undefined4 *)((int)puVar2 + 0xb3) = uVar3;
    *(undefined4 *)((int)puVar2 + 0xb7) = uVar5;
    *(undefined2 *)((int)puVar2 + 0x1d) = 0x101;
    *(undefined1 *)(puVar2 + 0x10) = 0;
    *(undefined1 *)((int)puVar2 + 0x21) = 0;
    *(undefined1 *)(puVar2 + 0x11) = 0;
    *(undefined1 *)((int)puVar2 + 0x23) = 5;
    *(undefined1 *)(puVar2 + 0x12) = 0;
    *(undefined1 *)((int)puVar2 + 0x25) = 0;
    *(undefined1 *)(puVar2 + 0x13) = 0;
    *(undefined4 **)((int)puVar2 + 0x27) = (undefined4 *)((int)puVar2 + 0xbb);
    puVar9 = (undefined4 *)((int)puVar2 + 0xbb);
    do {
      puVar12 = puVar9 + 4;
      uVar3 = *puVar11;
      uVar5 = puVar11[1];
      uVar6 = puVar11[2];
      uVar8 = puVar11[3];
      bVar16 = puVar11 != (undefined4 *)0x2cd29670;
      puVar11 = puVar11 + 4;
      *puVar9 = uVar3;
      puVar9[1] = uVar5;
      puVar9[2] = uVar6;
      puVar9[3] = uVar8;
      puVar9 = puVar12;
    } while (bVar16);
    goto code_r0x0c4d4270;
  case 0x110003:
    puVar2 = (undefined2 *)report_screen_on_count_power_event(0xad);
    if (puVar2 == (undefined2 *)0x0) {
      return (undefined2 *)0x0;
    }
    puVar12 = (undefined4 *)0x2cd299ec;
    *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0x1d);
    *(undefined1 *)(puVar2 + 2) = 0;
    *(undefined1 *)((int)puVar2 + 3) = 7;
    *(undefined1 *)((int)puVar2 + 5) = 0;
    *(undefined1 *)(puVar2 + 1) = 1;
    *puVar2 = 0x102;
    *(undefined1 *)(puVar2 + 3) = 0;
    *(undefined1 *)((int)puVar2 + 7) = 7;
    *(undefined1 *)(puVar2 + 4) = 0;
    *(undefined1 *)((int)puVar2 + 9) = 0;
    *(undefined1 *)(puVar2 + 5) = 0;
    puVar9 = (undefined4 *)((int)puVar2 + 0x1d);
    do {
      puVar13 = puVar9;
      uVar3 = *puVar12;
      uVar5 = puVar12[1];
      uVar6 = puVar12[2];
      uVar8 = puVar12[3];
      bVar16 = puVar12 != (undefined4 *)0x2cd29a0c;
      puVar12 = puVar12 + 4;
      *puVar13 = uVar3;
      puVar13[1] = uVar5;
      puVar13[2] = uVar6;
      puVar13[3] = uVar8;
      uVar5 = uRam2cd29a24;
      uVar3 = uRam2cd29a20;
      puVar9 = puVar13 + 4;
    } while (bVar16);
    puVar13[4] = *puVar12;
    puVar13[5] = uVar3;
    puVar13[6] = uVar5;
    *(undefined2 *)((int)puVar2 + 0xf) = 0x101;
    puVar12 = (undefined4 *)0x2cd29650;
    *(undefined1 *)((int)puVar2 + 0x15) = 5;
    uVar8 = uRam2cd29608;
    uVar6 = uRam2cd29604;
    uVar5 = uRam2cd29600;
    uVar3 = uRam2cd295fc;
    *(undefined1 *)((int)puVar2 + 0x11) = 8;
    *(undefined4 *)((int)puVar2 + 0x59) = uVar3;
    *(undefined4 *)((int)puVar2 + 0x5d) = uVar5;
    *(undefined4 **)((int)puVar2 + 0x19) = (undefined4 *)((int)puVar2 + 0x71);
    uVar5 = uRam2cd29610;
    uVar3 = uRam2cd2960c;
    *(undefined1 *)(puVar2 + 9) = 0;
    *(undefined1 *)((int)puVar2 + 0x13) = 0;
    *(undefined1 *)(puVar2 + 10) = 0;
    *(undefined1 *)(puVar2 + 0xb) = 0;
    *(undefined1 *)((int)puVar2 + 0x17) = 0;
    *(undefined1 *)(puVar2 + 0xc) = 0;
    *(undefined4 *)((int)puVar2 + 0x61) = uVar6;
    *(undefined4 *)((int)puVar2 + 0x65) = uVar8;
    *(undefined4 *)((int)puVar2 + 0x69) = uVar3;
    *(undefined4 *)((int)puVar2 + 0x6d) = uVar5;
    puVar9 = (undefined4 *)((int)puVar2 + 0x71);
    do {
      puVar13 = puVar9 + 4;
      uVar3 = *puVar12;
      uVar5 = puVar12[1];
      uVar6 = puVar12[2];
      uVar8 = puVar12[3];
      bVar16 = puVar12 != (undefined4 *)0x2cd29670;
      puVar12 = puVar12 + 4;
      *puVar9 = uVar3;
      puVar9[1] = uVar5;
      puVar9[2] = uVar6;
      puVar9[3] = uVar8;
      puVar9 = puVar13;
    } while (bVar16);
    break;
  case 0x110004:
    puVar2 = (undefined2 *)report_screen_on_count_power_event(0x141);
    if (puVar2 == (undefined2 *)0x0) {
      return (undefined2 *)0x0;
    }
    puVar12 = (undefined4 *)0x2cd299ec;
    *(undefined4 **)((int)puVar2 + 0xb) = (undefined4 *)((int)puVar2 + 0x39);
    *(undefined1 *)(puVar2 + 1) = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = 0x104;
    *(undefined1 *)((int)puVar2 + 3) = 1;
    *(undefined1 *)((int)puVar2 + 5) = 0;
    *(undefined1 *)(puVar2 + 3) = 0;
    *(undefined1 *)((int)puVar2 + 7) = 10;
    *(undefined1 *)(puVar2 + 4) = 0;
    *(undefined1 *)((int)puVar2 + 9) = 0;
    *(undefined1 *)(puVar2 + 5) = 0;
    puVar9 = (undefined4 *)((int)puVar2 + 0x39);
    do {
      puVar13 = puVar9;
      uVar3 = *puVar12;
      uVar5 = puVar12[1];
      uVar6 = puVar12[2];
      uVar8 = puVar12[3];
      bVar16 = puVar12 != (undefined4 *)0x2cd29a0c;
      puVar12 = puVar12 + 4;
      *puVar13 = uVar3;
      puVar13[1] = uVar5;
      puVar13[2] = uVar6;
      puVar13[3] = uVar8;
      uVar5 = uRam2cd29a24;
      uVar3 = uRam2cd29a20;
      puVar9 = puVar13 + 4;
    } while (bVar16);
    puVar11 = (undefined4 *)0x2cd295c0;
    puVar13[4] = *puVar12;
    puVar13[5] = uVar3;
    puVar13[6] = uVar5;
    puVar9 = (undefined4 *)((int)puVar2 + 0x75);
    do {
      puVar12 = puVar9;
      uVar3 = *puVar11;
      uVar5 = puVar11[1];
      uVar6 = puVar11[2];
      uVar8 = puVar11[3];
      bVar16 = puVar11 != (undefined4 *)0x2cd295e0;
      puVar11 = puVar11 + 4;
      *puVar12 = uVar3;
      puVar12[1] = uVar5;
      puVar12[2] = uVar6;
      puVar12[3] = uVar8;
      uVar5 = uRam2cd295f8;
      uVar3 = uRam2cd295f4;
      puVar9 = puVar12 + 4;
    } while (bVar16);
    puVar13 = (undefined4 *)0x2cd29878;
    puVar12[4] = *puVar11;
    puVar12[5] = uVar3;
    puVar12[6] = uVar5;
    *(undefined2 *)((int)puVar2 + 0xf) = 0x101;
    *(undefined1 *)((int)puVar2 + 0x11) = 3;
    *(undefined1 *)((int)puVar2 + 0x15) = 4;
    *(undefined1 *)(puVar2 + 9) = 0;
    *(undefined1 *)((int)puVar2 + 0x13) = 0;
    *(undefined1 *)(puVar2 + 10) = 0;
    *(undefined1 *)(puVar2 + 0xb) = 0;
    *(undefined1 *)((int)puVar2 + 0x17) = 0;
    *(undefined1 *)(puVar2 + 0xc) = 0;
    *(undefined4 **)((int)puVar2 + 0x19) = (undefined4 *)((int)puVar2 + 0xb1);
    puVar9 = (undefined4 *)((int)puVar2 + 0xb1);
    do {
      uVar3 = *puVar13;
      uVar5 = puVar13[1];
      uVar6 = puVar13[2];
      uVar8 = puVar13[3];
      bVar16 = puVar13 != (undefined4 *)0x2cd29898;
      puVar13 = puVar13 + 4;
      *puVar9 = uVar3;
      puVar9[1] = uVar5;
      puVar9[2] = uVar6;
      puVar9[3] = uVar8;
      puVar9 = puVar9 + 4;
    } while (bVar16);
    puVar12 = (undefined4 *)0x2cd294f4;
    *(undefined4 **)((int)puVar2 + 0x27) = (undefined4 *)((int)puVar2 + 0xe1);
    *(undefined1 *)(puVar2 + 0x10) = 0;
    *(undefined1 *)((int)puVar2 + 0x21) = 0;
    *(undefined2 *)((int)puVar2 + 0x1d) = 0x301;
    *(undefined1 *)((int)puVar2 + 0x1f) = 5;
    *(undefined1 *)(puVar2 + 0x11) = 0;
    *(undefined1 *)((int)puVar2 + 0x23) = 3;
    *(undefined1 *)(puVar2 + 0x12) = 0;
    *(undefined1 *)((int)puVar2 + 0x25) = 0;
    *(undefined1 *)(puVar2 + 0x13) = 0;
    puVar9 = (undefined4 *)((int)puVar2 + 0xe1);
    do {
      puVar13 = puVar9 + 4;
      uVar3 = *puVar12;
      uVar5 = puVar12[1];
      uVar6 = puVar12[2];
      uVar8 = puVar12[3];
      bVar16 = puVar12 != (undefined4 *)0x2cd29504;
      puVar12 = puVar12 + 4;
      *puVar9 = uVar3;
      puVar9[1] = uVar5;
      puVar9[2] = uVar6;
      puVar9[3] = uVar8;
      puVar9 = puVar13;
    } while (bVar16);
    puVar11 = (undefined4 *)0x2cd29650;
    *puVar13 = *puVar12;
    *(undefined4 **)((int)puVar2 + 0x35) = (undefined4 *)((int)puVar2 + 0x105);
    *(undefined1 *)(puVar2 + 0x17) = 0;
    *(undefined1 *)((int)puVar2 + 0x2f) = 0;
    *(undefined2 *)((int)puVar2 + 0x2b) = 0x101;
    *(undefined1 *)((int)puVar2 + 0x2d) = 8;
    *(undefined1 *)(puVar2 + 0x18) = 0;
    *(undefined1 *)((int)puVar2 + 0x31) = 5;
    *(undefined1 *)(puVar2 + 0x19) = 0;
    *(undefined1 *)((int)puVar2 + 0x33) = 0;
    *(undefined1 *)(puVar2 + 0x1a) = 0;
    puVar9 = (undefined4 *)((int)puVar2 + 0x105);
    do {
      puVar12 = puVar9 + 4;
      uVar3 = *puVar11;
      uVar5 = puVar11[1];
      uVar6 = puVar11[2];
      uVar8 = puVar11[3];
      bVar16 = puVar11 != (undefined4 *)0x2cd29670;
      puVar11 = puVar11 + 4;
      *puVar9 = uVar3;
      puVar9[1] = uVar5;
      puVar9[2] = uVar6;
      puVar9[3] = uVar8;
      puVar9 = puVar12;
    } while (bVar16);
code_r0x0c4d4270:
    uVar3 = puVar11[1];
    uVar5 = puVar11[2];
    *puVar12 = *puVar11;
    puVar12[1] = uVar3;
    puVar12[2] = uVar5;
    return puVar2;
  default:
    puVar2 = (undefined2 *)report_screen_on_count_power_event(0xb9);
    if (puVar2 == (undefined2 *)0x0) {
      return (undefined2 *)0x0;
    }
    *(undefined1 *)((int)puVar2 + 7) = 0xb;
    puVar12 = (undefined4 *)0x2cd296a4;
    *(undefined1 *)((int)puVar2 + 3) = 1;
    *(int *)((int)puVar2 + 0xb) = (int)puVar2 + 0x1d;
    *(undefined1 *)(puVar2 + 1) = 0;
    *puVar2 = 0x102;
    *(undefined1 *)(puVar2 + 2) = 0;
    *(undefined1 *)((int)puVar2 + 5) = 0;
    *(undefined1 *)(puVar2 + 3) = 0;
    *(undefined1 *)(puVar2 + 4) = 0;
    *(undefined1 *)((int)puVar2 + 9) = 0;
    *(undefined1 *)(puVar2 + 5) = 0;
    func_0x0c4c8db0((int)puVar2 + 0x1d,0x2cd2944c,0x48);
    puVar9 = (undefined4 *)((int)puVar2 + 0x65);
    do {
      puVar13 = puVar9;
      uVar3 = *puVar12;
      uVar5 = puVar12[1];
      uVar6 = puVar12[2];
      uVar8 = puVar12[3];
      bVar16 = puVar12 != (undefined4 *)0x2cd296c4;
      puVar12 = puVar12 + 4;
      *puVar13 = uVar3;
      puVar13[1] = uVar5;
      puVar13[2] = uVar6;
      puVar13[3] = uVar8;
      uVar5 = uRam2cd296dc;
      uVar3 = uRam2cd296d8;
      puVar9 = puVar13 + 4;
    } while (bVar16);
    puVar13[4] = *puVar12;
    puVar13[5] = uVar3;
    puVar13[6] = uVar5;
    *(undefined2 *)((int)puVar2 + 0xf) = 0x101;
    *(undefined1 *)((int)puVar2 + 0x11) = 6;
    *(undefined1 *)(puVar2 + 9) = 0;
    *(undefined1 *)((int)puVar2 + 0x13) = 0;
    *(undefined1 *)(puVar2 + 10) = 0;
    *(undefined1 *)((int)puVar2 + 0x15) = 2;
    *(undefined1 *)(puVar2 + 0xb) = 0;
    *(undefined1 *)((int)puVar2 + 0x17) = 0;
    *(undefined1 *)(puVar2 + 0xc) = 0;
    *(int *)((int)puVar2 + 0x19) = (int)puVar2 + 0xa1;
    uVar6 = uRam2cd2956c;
    uVar5 = uRam2cd29568;
    uVar3 = uRam2cd29564;
    *(undefined4 *)((int)puVar2 + 0xa1) = uRam2cd29560;
    *(undefined4 *)((int)puVar2 + 0xa5) = uVar3;
    *(undefined4 *)((int)puVar2 + 0xa9) = uVar5;
    uVar5 = uRam2cd29574;
    uVar3 = uRam2cd29570;
    *(undefined4 *)((int)puVar2 + 0xad) = uVar6;
    *(undefined4 *)((int)puVar2 + 0xb1) = uVar3;
    *(undefined4 *)((int)puVar2 + 0xb5) = uVar5;
    return puVar2;
  }
  uVar3 = puVar12[1];
  uVar5 = puVar12[2];
  *puVar13 = *puVar12;
  puVar13[1] = uVar3;
  puVar13[2] = uVar5;
  return puVar2;
}


