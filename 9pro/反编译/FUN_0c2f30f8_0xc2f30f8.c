//  @ 0xc2f30f8  (thumb)

void FUN_0c2f30f8(int param_1)

{
  uint *puVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *unaff_r4;
  int iVar8;
  int *piVar9;
  int unaff_r5;
  int iVar10;
  int *unaff_r7;
  int unaff_r8;
  int *piVar11;
  char in_ZR;
  undefined8 uVar12;
  
  do {
    uVar2 = (undefined1)param_1;
    if (in_ZR == '\0') {
      uVar2 = 1;
    }
    *(undefined1 *)((int)unaff_r4 + 0x97) = uVar2;
    do {
      iVar4 = func_0x0c083584(unaff_r8,0x2c6ee50b);
      if (iVar4 != 0) {
        uVar3 = func_0x0c065b16(*(undefined4 *)(iVar4 + 0x10));
        *(undefined2 *)(unaff_r4 + 0x2e) = uVar3;
      }
      iVar4 = func_0x0c083584(unaff_r8,0x2c6ee51d);
      if (iVar4 != 0) {
        iVar4 = func_0x0c065b16(*(undefined4 *)(iVar4 + 0x10));
        if (iVar4 != 0) {
          iVar4 = 1;
        }
        *(char *)((int)unaff_r4 + 0x96) = (char)iVar4;
      }
      iVar4 = func_0x0c083584(unaff_r8,0x2c6ee52d);
      if (iVar4 != 0) {
        iVar4 = func_0x0c065b16(*(undefined4 *)(iVar4 + 0x10));
      }
      unaff_r4[0x2f] = iVar4;
      iVar4 = func_0x0c083584(unaff_r8,0x2c6ee53a);
      if (iVar4 == 0) {
LAB_0c2f2ff4:
        func_0x0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c6efe5a);
LAB_0c2f2dc4:
        func_0x0c0834a4();
        while (unaff_r7[7] != *(int *)(unaff_r5 + 0x74)) {
          iVar4 = func_0x0c28b4ce(unaff_r7[7]);
          if (*(int *)(iVar4 + 0xa4) != 0) {
            func_0x0c070790();
            *(undefined4 *)(iVar4 + 0xa4) = 0;
          }
          func_0x0c070790(iVar4);
        }
        iVar4 = -1;
LAB_0c2f3336:
        func_0x0c070790(unaff_r7[5]);
        if (iVar4 != 0) {
          *(undefined4 *)(unaff_r5 + 0x40) = 0;
        }
        iVar4 = iRam200cacd0;
        iVar6 = func_0x0c3b4f74(iRam200cacd0,0x200ca6d0);
        if ((iVar6 == 0) && (*(int *)(iVar4 + 0x40) == 1)) {
          uVar5 = 0x2c6ee5f3;
        }
        else {
          func_0x0c06b0e8(6,0x2c6ee632,0x2c69dc67,0x2c6efd65);
          *(undefined4 *)(iVar4 + 0x40) = 0;
          func_0x0c068350(iVar4,0x40,0x2c64bb12,0x200ca6d0);
          func_0x0c46dfc0(uRam200cea40,iVar4,iRam200cacd0 + 0x70);
          unaff_r7[8] = 0;
          func_0x0c4349c0(unaff_r7 + 9,0,0xfc);
          piVar9 = *(int **)(iRam200cacd0 + 0x74);
          piVar11 = (int *)(*(int **)(iRam200cacd0 + 0x74))[1];
          while (piVar9 != (int *)(iRam200cacd0 + 0x70)) {
            func_0x0c068350(unaff_r7 + 8,0x100,0x2c6c4c33,
                            *(undefined4 *)((uint)*(byte *)(piVar9 + 0x22) * 4 + 0x200cec9c));
            iVar6 = func_0x0c06e7a6(unaff_r7 + 8,0);
            if ((iVar6 != 0) && (*(byte *)(piVar9 + 0x22) < 3)) {
              func_0x0c4349c0(unaff_r7 + 8,0,0x100);
              func_0x0c068350(unaff_r7 + 8,0x100,0x2c77db45,
                              *(undefined4 *)((uint)*(byte *)(piVar9 + 0x22) * 4 + 0x200ce85c));
              iVar6 = func_0x0c434888(unaff_r7 + 8);
              if (iVar6 != 0) {
                func_0x0c3b4314(unaff_r7 + 8);
                func_0x0c06b0e8(6,0x2c6ee66f,0x2c69dc67,0x2c6efcc5);
              }
              iVar6 = *piVar9;
              *(int *)piVar9[1] = iVar6;
              *(int *)(iVar6 + 4) = piVar9[1];
              *piVar9 = 0;
              piVar9[1] = 0;
              func_0x0c3d2c8c(piVar9);
            }
            piVar9 = piVar11;
            piVar11 = (int *)piVar11[1];
          }
          func_0x0c4600fc(uRam200cec9c,0);
          func_0x0c4600fc(uRam200ceca0,1);
          func_0x0c4600fc(uRam200ceca4,2);
          func_0x0c3da4d8(0);
          func_0x0c3da4d8(1);
          iVar6 = iRam200cacd0;
          *(undefined4 *)(iVar4 + 0x40) = 1;
          func_0x0c46dfc0(uRam200cea40,iVar4,iVar6 + 0x70);
          uVar5 = 0x2c6ee6a4;
        }
        func_0x0c06b0e8(6,uVar5,0x2c69dc67,0x2c6efd65);
        iVar4 = iRam200cacd0;
        iVar6 = iRam200cacd0 + 0x70;
        unaff_r7[8] = 0;
        func_0x0c4349c0(unaff_r7 + 9,0,0x3c);
        for (iVar4 = *(int *)(iVar4 + 0x74); iVar6 != iVar4; iVar4 = *(int *)(iVar4 + 4)) {
          if (*(int *)(iVar4 + 0xbc) != 0) {
            func_0x0c4349f0(unaff_r7 + 8,iVar4 + 8,0x40);
          }
        }
        if ((char)unaff_r7[8] != '\0') {
          func_0x0c3d2c60(unaff_r7 + 8,1);
        }
        iVar4 = iRam200cacd0;
        iVar8 = *(int *)(iRam200cacd0 + 0x74);
        iVar10 = iRam200cacd0 + 0x70;
        iVar6 = iVar8;
        if (iVar10 == iVar8) {
LAB_0c2f33b2:
          iVar6 = 0;
        }
        else {
          while ((*(char *)(iVar6 + 0x88) == '\x02' || (*(char *)(iVar6 + 0x90) == '\0'))) {
            piVar9 = (int *)(iVar6 + 4);
            iVar6 = *piVar9;
            if (iVar10 == *piVar9) goto LAB_0c2f33b2;
          }
        }
        *(int *)(iRam200cacd0 + 0x44) = iVar6;
        iVar6 = iVar8;
        if (iVar10 == iVar8) {
LAB_0c2f33d0:
          iVar6 = 0;
        }
        else {
          while ((*(char *)(iVar6 + 0x88) != '\x02' || (*(char *)(iVar6 + 0x90) == '\0'))) {
            piVar9 = (int *)(iVar6 + 4);
            iVar6 = *piVar9;
            if (*piVar9 == iVar10) goto LAB_0c2f33d0;
          }
        }
        *(int *)(iVar4 + 0x48) = iVar6;
        for (; iVar8 != iVar10; iVar8 = *(int *)(iVar8 + 4)) {
          iVar4 = func_0x0c3d5d80(iVar8 + 8);
          if (iVar4 != 0) {
            *(int *)(iVar8 + 0xc0) = iVar4;
          }
        }
        func_0x0c3de0b4(&UNK_0c453079);
        func_0x0c1f2ae0(uRam200c8d8c);
        iVar4 = func_0x0c06e7a6(0x2c6ee6cd,0);
        if (iVar4 < 0) {
          func_0x0c06b0e8(3,0x2c68ad5d,0x2c6e919f,0x2c6efadf);
          func_0x0c3b6c90(0x2c6ee6cd);
          iVar4 = func_0x0c41d874(0x2c6a1f78,0);
          if (iVar4 == 0) {
            uRam200d124c = 1;
          }
          if (cRam200bd30c != '\0') {
            uRam200d124c = 2;
            uRam200d1250 = func_0x0c06b470(0);
          }
          func_0x0c06b0e8(6,0x2c6ee6e4,0x2c6e919f,0x2c6efb29);
          func_0x0c3b7478(0x2c6e927d,0x2c6e9274,0x200d124c,8);
        }
        else {
          func_0x0c3b7514(0x2c6e927d,0x2c6e9274,0x200d124c,8);
        }
        func_0x0c3b4534(8,&UNK_0c367d81,0);
        func_0x0c3e9fd8(2,2,&UNK_0c3696c1,0);
        func_0x0c3e9fd8(2,1,&UNK_0c369755,0);
        func_0x0c3e9fd8(2,6,&UNK_0c369dcd,0);
        func_0x0c3e9fd8(2,0x50,&UNK_0c3699cd,0);
        func_0x0c3e9fd8(2,0,&UNK_0c369b15);
        func_0x0c3e9fd8(2,0x3f,&UNK_0c367b7d,0);
        func_0x0c3e9fd8(8,0x1d,&UNK_0c369635,0);
        func_0x0c3e9fd8(0xb,4,&UNK_0c369b8d,0);
        func_0x0c3e9fd8(0xd,0,&UNK_0c369c0d);
        func_0x0c3e9fd8(0xd,1,&UNK_0c34a76d,0);
        func_0x0c3e9fd8(0xd,4,&UNK_0c367c61,0);
        func_0x0c434594(5,&UNK_0c369e75);
        func_0x0c3e9fd8(2,0x15,&UNK_0c369869,0);
        func_0x0c3e9fd8(2,9,&UNK_0c369931,0);
        func_0x0c09993c(uRam200c8d8c,0x200c8ad8);
        func_0x0c099a74(0x200c8ad8,&UNK_0c2693f5);
        if (iRam200d2808 == 0) {
          iRam200d2808 = 1;
          iVar4 = func_0x0c3e9fd8(8,0,&UNK_0c26b015);
          if (iVar4 == 0) {
            func_0x0c06b0e8(3,0x2c68a91d,0x2c685446,0x2c6efb61);
          }
        }
        func_0x0c1f1f64();
        func_0x0c1f1f64();
        func_0x0c06b0e8(6,0x2c6859a0,0x2c6ee6fe,0x2c6efdcc);
        func_0x0c486028(uRam200ba44e);
        func_0x0c486028(uRam200ba45e);
        func_0x0c06b0e8(6,0x2c685a1a,0x2c6ee6fe,0x2c6efdcc);
        func_0x0c06b0e8(6,0x2c6ee70c,0x2c6ee6fe,0x2c6efdcc);
        func_0x0c06b0e8(6,0x2c6ee768,0x2c6ee6fe,0x2c6efdcc);
        func_0x0c3b4534(0x2e,&UNK_0c272235,0);
        func_0x0c3e9fd8(0x11,6,&UNK_0c439ef5,0);
        func_0x0c3e9fd8(0x11,7,&UNK_0c439ef5,0);
        func_0x0c3dbca6(0x2c64afbc,&UNK_0c43a579,0);
        uVar5 = uRam200c8d8c;
        func_0x0c06b0e8(6,0x2c6ee7dd,0x2c69f2e0,0x2c6efc15);
        unaff_r7[10] = 0;
        unaff_r7[0xb] = 0;
        unaff_r7[8] = 5;
        unaff_r7[9] = 4;
        iVar4 = func_0x0c3002bc(0x2c6ee802,0x407,0x1b6,unaff_r7 + 8);
        if (iVar4 < 0) {
          uVar5 = 0x2c6ee81a;
        }
        else {
          iVar6 = func_0x0c092900(uVar5,0x200d2e8c,iVar4);
          if (iVar6 == 0) {
            iVar6 = func_0x0c0930c0(0x200d2e8c,1,&UNK_0c4641a9);
            if (iVar6 != 0) {
              func_0x0c083370(iVar4);
              func_0x0c06b0e8(3,0x2c6ee84e,0x2c69f2e0,0x2c6efc15);
            }
            func_0x0c09993c(uRam200c8d8c,0x200cb6d0);
            func_0x0c09993c(uRam200c8d8c,0x200d2798);
            goto LAB_0c2f37c8;
          }
          func_0x0c083370(iVar4);
          uVar5 = 0x2c6ee831;
        }
        func_0x0c06b0e8(3,uVar5,0x2c69f2e0,0x2c6efc15);
LAB_0c2f37c8:
        if (cRam200cada0 != '\0') {
          func_0x0c3e9fd8(2,0x50,&UNK_0c4624cd,0);
          func_0x0c434594(0xd,&UNK_0c461fa9);
          func_0x0c3dbca6(0x2c64afbc,&UNK_0c45e101,0);
          func_0x0c3b4534(10,&UNK_0c462569,0);
          puVar1 = puRam200d27f0;
          if (puRam200d27f0 == (uint *)0x0) {
            func_0x0c06b0e8(3,0x2c6ee877,0x2c6ee86c,0x2c6efd0f);
          }
          else {
            if (puRam200d27f0[1] != 0 || puRam200d27f0[1] < (uint)(5 < *puRam200d27f0)) {
              func_0x0c3b5b28();
            }
            unaff_r7[0xc] = 0;
            unaff_r7[0xd] = 0;
            unaff_r7[8] = 0x5460;
            unaff_r7[9] = 0;
            unaff_r7[0xb] = (int)&UNK_0c462499;
            unaff_r7[10] = (int)puVar1;
            *(undefined1 *)(unaff_r7 + 0xc) = 1;
            uVar12 = func_0x0c3b59ec(unaff_r7 + 8);
            uVar7 = (uint)((ulonglong)uVar12 >> 0x20);
            if (uVar7 == 0 && (5 < (uint)uVar12) <= uVar7) {
              func_0x0c06b0e8(3,0x2c6ee89b,0x2c6ee86c,0x2c6efc8d);
            }
            *(undefined8 *)puVar1 = uVar12;
          }
        }
        func_0x0c09993c(uRam200c8d8c,0x200d11b0);
        iVar4 = func_0x0c2e6c48();
        if (iVar4 != 0) {
          uRam200d1638 = func_0x0c3b4534(0x2201,&UNK_0c3681e5,0);
          uRam200d1778 = func_0x0c3b4534(0x11,&UNK_0c36856d,0);
        }
        return;
      }
      uVar5 = func_0x0c065b16(*(undefined4 *)(iVar4 + 0x10));
      unaff_r4[0x26] = uVar5;
      iVar4 = func_0x0c083584(unaff_r8,0x2c6ee551);
      if (iVar4 == 0) goto LAB_0c2f2ff4;
      iVar6 = func_0x0c0834f0();
      unaff_r4[0x28] = iVar6;
      if (iVar6 != 0) {
        iVar8 = func_0x0c07110c(iVar6,4);
        unaff_r4[0x29] = iVar8;
        if (iVar8 == 0) goto LAB_0c2f2ff4;
        iVar8 = 0;
        do {
          iVar10 = func_0x0c083504(iVar4,iVar8);
          if (iVar10 == 0) goto LAB_0c2f2ff4;
          uVar5 = func_0x0c065b16(*(undefined4 *)(iVar10 + 0x10));
          *(undefined4 *)(unaff_r4[0x29] + iVar8 * 4) = uVar5;
          iVar8 = iVar8 + 1;
        } while (iVar6 != iVar8);
      }
      iVar4 = func_0x0c083584(unaff_r8,0x2c6ee578);
      if (iVar4 == 0) goto LAB_0c2f2ff4;
      iVar6 = func_0x0c0834f0();
      unaff_r4[0x2a] = iVar6;
      if (iVar6 != 0) {
        iVar8 = func_0x0c07110c(iVar6,4);
        unaff_r4[0x2b] = iVar8;
        if (iVar8 == 0) goto LAB_0c2f2ff4;
        iVar8 = 0;
        do {
          iVar10 = func_0x0c083504(iVar4,iVar8);
          if (iVar10 == 0) goto LAB_0c2f2ff4;
          uVar5 = func_0x0c065b16(*(undefined4 *)(iVar10 + 0x10));
          *(undefined4 *)(unaff_r4[0x2b] + iVar8 * 4) = uVar5;
          iVar8 = iVar8 + 1;
        } while (iVar6 != iVar8);
      }
      iVar4 = func_0x0c083584(unaff_r8,0x2c6ee55d);
      if (iVar4 == 0) goto LAB_0c2f2ff4;
      iVar6 = func_0x0c0834f0();
      unaff_r7[3] = iVar6;
      if (0 < iVar6) {
        iVar6 = func_0x0c07110c(iVar6,0x41);
        unaff_r4[0x27] = iVar6;
        if (iVar6 != 0) {
          iVar6 = 0;
          do {
            iVar10 = unaff_r4[0x27] + iVar6 * 0x41;
            uVar5 = func_0x0c083504(iVar4,iVar6);
            iVar8 = func_0x0c083584(uVar5,0x2c661ff0);
            if (iVar8 == 0) goto LAB_0c2f2ff4;
            func_0x0c068350(iVar10,0x40);
            iVar8 = func_0x0c083584(uVar5,0x2c6240ea);
            if (iVar8 == 0) {
              uVar5 = 0x2c6ee5c1;
              goto LAB_0c2f2e28;
            }
            uVar2 = func_0x0c065b16(*(undefined4 *)(iVar8 + 0x10));
            iVar8 = unaff_r7[3];
            iVar6 = iVar6 + 1;
            *(undefined1 *)(iVar10 + 0x40) = uVar2;
          } while (iVar8 != iVar6);
          goto LAB_0c2f331c;
        }
        uVar5 = 0x2c6ee58a;
LAB_0c2f2e28:
        func_0x0c06b0e8(3,uVar5,0x2c69dc67,0x2c6efe5a);
        goto LAB_0c2f2dc4;
      }
LAB_0c2f331c:
      unaff_r7[6] = unaff_r7[6] + 1;
      if (unaff_r7[1] == unaff_r7[6]) {
        func_0x0c0834a4();
        iVar4 = 0;
        goto LAB_0c2f3336;
      }
      unaff_r4 = (undefined4 *)func_0x0c07110c(1,0xc4);
      if (unaff_r4 == (undefined4 *)0x0) goto LAB_0c2f2ff4;
      iVar4 = unaff_r7[6];
      *unaff_r4 = *(undefined4 *)(unaff_r5 + 0x70);
      unaff_r4[1] = unaff_r7[7];
      *(undefined4 **)(*(int *)(unaff_r5 + 0x70) + 4) = unaff_r4;
      *(undefined4 **)(unaff_r5 + 0x70) = unaff_r4;
      unaff_r8 = func_0x0c083504(unaff_r7[4],iVar4);
      if ((unaff_r8 == 0) || (iVar4 = func_0x0c083584(unaff_r8,0x2c6b2cb2), iVar4 == 0))
      goto LAB_0c2f2ff4;
      func_0x0c068350(unaff_r4 + 2,0x40);
      iVar4 = func_0x0c083584(unaff_r8,0x2c661ff0);
      if (iVar4 == 0) goto LAB_0c2f2ff4;
      func_0x0c068350(unaff_r4 + 0x12,0x40);
      iVar4 = func_0x0c083584(unaff_r8,0x2c6ee442);
      unaff_r7[3] = iVar4;
      if (iVar4 != 0) {
        iVar4 = func_0x0c0834f0();
        unaff_r7[2] = iVar4;
        if (0 < iVar4) {
          iVar4 = func_0x0c07110c(iVar4,8);
          if (iVar4 == 0) {
            uVar5 = 0x2c6ee453;
            goto LAB_0c2f2e28;
          }
          iVar6 = 0;
          piVar9 = (int *)(iVar4 + 4);
          do {
            iVar8 = func_0x0c083504(unaff_r7[3],iVar6);
            if (iVar8 == 0) {
              uVar5 = 0x2c6ee480;
              goto LAB_0c2f2e28;
            }
            *unaff_r7 = iVar8;
            iVar8 = func_0x0c083584(iVar8,0x2c79d653);
            uVar2 = func_0x0c065b16(*(undefined4 *)(iVar8 + 0x10));
            iVar8 = *unaff_r7;
            *(undefined1 *)(piVar9 + -1) = uVar2;
            iVar8 = func_0x0c083584(iVar8,0x2c6ee447);
            uVar5 = *(undefined4 *)(iVar8 + 0x10);
            *unaff_r7 = iVar8;
            iVar8 = func_0x0c434888(uVar5);
            iVar8 = func_0x0c07110c(1,iVar8 + 1);
            if (iVar8 == 0) {
              uVar5 = 0x2c6ee4b2;
              goto LAB_0c2f2e28;
            }
            *unaff_r7 = iVar8;
            func_0x0c068300();
            iVar6 = iVar6 + 1;
            *piVar9 = *unaff_r7;
            piVar9 = piVar9 + 2;
          } while (unaff_r7[2] != iVar6);
          unaff_r4[0x2c] = unaff_r7[2];
          unaff_r4[0x2d] = iVar4;
        }
      }
      iVar4 = func_0x0c083584(unaff_r8,0x2c6584c1);
      if (iVar4 == 0) goto LAB_0c2f2ff4;
      uVar5 = func_0x0c065b16(*(undefined4 *)(iVar4 + 0x10));
      unaff_r4[0x23] = uVar5;
      iVar4 = func_0x0c083584(unaff_r8,0x2c6240ea);
      if (iVar4 == 0) goto LAB_0c2f2ff4;
      uVar2 = func_0x0c065b16(*(undefined4 *)(iVar4 + 0x10));
      *(undefined1 *)(unaff_r4 + 0x22) = uVar2;
      iVar4 = func_0x0c083584(unaff_r8,0x2c69dccd);
      if (iVar4 == 0) goto LAB_0c2f2ff4;
      iVar4 = func_0x0c065b16(*(undefined4 *)(iVar4 + 0x10));
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      *(char *)(unaff_r4 + 0x24) = (char)iVar4;
      iVar4 = func_0x0c083584(unaff_r8,0x2c6ee4d5);
      if (iVar4 == 0) goto LAB_0c2f2ff4;
      iVar4 = func_0x0c065b16(*(undefined4 *)(iVar4 + 0x10));
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      *(char *)((int)unaff_r4 + 0x91) = (char)iVar4;
      iVar4 = func_0x0c083584(unaff_r8,0x2c75d342);
      if (iVar4 == 0) goto LAB_0c2f2ff4;
      iVar4 = func_0x0c065b16(*(undefined4 *)(iVar4 + 0x10));
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      *(char *)((int)unaff_r4 + 0x92) = (char)iVar4;
      iVar4 = func_0x0c083584(unaff_r8,0x2c6ee4df);
      if (iVar4 == 0) goto LAB_0c2f2ff4;
      iVar4 = func_0x0c065b16(*(undefined4 *)(iVar4 + 0x10));
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      *(char *)((int)unaff_r4 + 0x93) = (char)iVar4;
      iVar4 = func_0x0c083584(unaff_r8,0x2c6ee4ed);
      if (iVar4 == 0) goto LAB_0c2f2ff4;
      iVar4 = func_0x0c065b16(*(undefined4 *)(iVar4 + 0x10));
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      *(char *)(unaff_r4 + 0x25) = (char)iVar4;
      iVar4 = func_0x0c083584(unaff_r8,0x2c6ee4f9);
      if (iVar4 == 0) goto LAB_0c2f2ff4;
      iVar4 = func_0x0c065b16(*(undefined4 *)(iVar4 + 0x10));
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      *(char *)((int)unaff_r4 + 0x95) = (char)iVar4;
      iVar4 = func_0x0c083584(unaff_r8,0x2c639de7);
    } while (iVar4 == 0);
    param_1 = func_0x0c065b16(*(undefined4 *)(iVar4 + 0x10));
    in_ZR = param_1 == 0;
  } while( true );
}


