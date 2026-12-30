// FUN_0c61a524 @ 0xc61a524  (thumb)

void FUN_0c61a524(int param_1,undefined4 param_2,uint param_3)

{
  code *pcVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *unaff_r5;
  uint *puVar14;
  uint *puVar15;
  int unaff_r8;
  uint *puVar16;
  undefined4 uVar17;
  int unaff_r9;
  int iVar18;
  uint *unaff_r10;
  undefined4 uVar19;
  int unaff_r11;
  int iVar20;
  int iVar21;
  bool bVar22;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  uint *puStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  byte bStack_64;
  undefined1 uStack_63;
  undefined1 uStack_62;
  undefined1 uStack_61;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  byte bStack_54;
  char cStack_53;
  undefined1 uStack_52;
  undefined1 uStack_51;
  uint uStack_48;
  undefined4 uStack_44;
  uint *puStack_40;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  int iStack_38;
  undefined4 uStack_34;
  
  puVar14 = *(uint **)(param_1 + 4);
  FUN_0c61ce04(*(undefined4 *)(param_1 + 0x34));
  if (*(int *)(param_1 + 0x10) == 0x3b) goto LAB_0c61ae34;
  puVar15 = puVar14;
  switch(*(int *)(param_1 + 0x10)) {
  case 0x102:
    uVar19 = *(undefined4 *)(param_1 + 4);
    FUN_0c618728(param_1);
    uVar5 = FUN_0c61d670(*(undefined4 *)(param_1 + 0x34),0x2cb2d668,5);
    uVar17 = FUN_0c60d7b0(*(undefined4 *)(param_1 + 0x30));
    iVar18 = *(int *)(param_1 + 0x44);
    iVar20 = *(int *)(iVar18 + 0x10);
    iVar4 = FUN_0c618770(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(iVar18 + 0xc),iVar20,
                         iVar18 + 0x14,0x10,0x7fff,0x2cc051e4);
    iVar11 = iVar20 * 0x10;
    *(int *)(iVar18 + 0xc) = iVar4;
    *(undefined4 *)(iVar4 + iVar11) = uVar5;
    *(undefined4 *)(*(int *)(iVar18 + 0xc) + iVar11 + 8) = uVar19;
    *(undefined1 *)(*(int *)(iVar18 + 0xc) + iVar11 + 0xc) =
         *(undefined1 *)(*(int *)(param_1 + 0x30) + 0x32);
    *(undefined1 *)(*(int *)(iVar18 + 0xc) + iVar11 + 0xd) = 0;
    *(undefined4 *)(*(int *)(iVar18 + 0xc) + iVar11 + 4) = uVar17;
    *(int *)(iVar18 + 0x10) = iVar20 + 1;
    goto LAB_0c61a636;
  case 0x103:
    FUN_0c618728(param_1);
    FUN_0c61b7cc(param_1);
    if (*(int *)(param_1 + 0x10) == 0x106) goto LAB_0c61ae34;
    if (puVar14 == *(uint **)(param_1 + 4)) {
LAB_0c61b2a8:
      FUN_0c619dec(param_1,0x106);
      goto code_r0x0c61b2b2;
    }
    uVar17 = *(undefined4 *)(param_1 + 0x34);
    unaff_r5 = (int *)FUN_0c616d18(param_1,0x106);
    uVar5 = 0x103;
    goto LAB_0c61ac0a;
  default:
    unaff_r5 = *(int **)(param_1 + 0x30);
    FUN_0c61c220(param_1,&puStack_40);
    if ((*(int *)(param_1 + 0x10) == 0x3d) || (*(int *)(param_1 + 0x10) == 0x2c)) {
      uStack_48 = 0;
      FUN_0c61c3f0(param_1,&uStack_48,1);
    }
    else {
      if ((char)puStack_40 != '\x12') {
        do {
          FUN_0c61865c(param_1,0x2cb3db10);
code_r0x0c61b6e6:
          iStack_84 = FUN_0c619dec(param_1,0x10c);
code_r0x0c61b6f0:
          if (param_3 != 0) {
            FUN_0c60e6d4(iStack_84,unaff_r10);
          }
          cVar10 = *(char *)(iStack_84 + 0x34);
          if ((int)unaff_r5 < 1) {
LAB_0c61b5aa:
            *(char *)(iStack_84 + 0x34) = cVar10 + (char)unaff_r5;
          }
          else {
LAB_0c61a7cc:
            FUN_0c60daa0(iStack_84,cVar10,unaff_r5);
code_r0x0c61a7d6:
            FUN_0c60dd2c(iStack_84,unaff_r5);
          }
          iVar18 = *(int *)(param_1 + 0x30);
          uVar8 = (uint)*(byte *)(iVar18 + 0x32);
          iVar4 = *(int *)(iVar18 + 0x28);
          iVar21 = uVar8 - 1;
          iVar11 = *(int *)(iVar18 + 8);
          iVar20 = (iVar21 + iVar4) * 0x18;
          do {
            if (iVar21 == -1) {
              iVar20 = 0;
              goto LAB_0c61a81c;
            }
            iVar21 = iVar21 + -1;
            iVar12 = **(int **)(iVar11 + 0x44) + iVar20;
            iVar20 = iVar20 + -0x18;
          } while (*(char *)(iVar12 + 9) == '\x03');
          iVar20 = *(byte *)(iVar12 + 10) + 1;
LAB_0c61a81c:
          iVar21 = iVar20 + 4;
          while( true ) {
            *(char *)(iVar18 + 0x32) = (char)uVar8 + '\x01';
            iVar4 = **(int **)(iVar11 + 0x44) + (iVar4 + uVar8) * 0x18;
            *(char *)(iVar4 + 10) = (char)iVar20;
            uVar3 = FUN_0c619c00(param_1,iVar18,*(undefined4 *)(iVar4 + 0x10));
            iVar20 = iVar20 + 1;
            *(undefined2 *)(iVar4 + 0xc) = uVar3;
            if (iVar20 == iVar21) break;
            uVar8 = (uint)*(byte *)(iVar18 + 0x32);
            iVar11 = *(int *)(iVar18 + 8);
            iVar4 = *(int *)(iVar18 + 0x28);
          }
          piVar13 = *(int **)(uStack_74 + 0xc);
          bVar2 = *(byte *)(piVar13 + 3);
          while (*(byte *)(uStack_74 + 0x32) < bVar2) {
            piVar13 = (int *)*piVar13;
            bVar2 = *(byte *)(piVar13 + 3);
          }
          *(undefined1 *)((int)piVar13 + 0xd) = 1;
          *(undefined1 *)(uStack_74 + 0x36) = 1;
          FUN_0c60dd00(uStack_74,3);
          unaff_r5 = *(int **)(param_1 + 0x30);
          unaff_r10 = (uint *)(iStack_80 + -4);
          param_3 = *(uint *)(param_1 + 0x10);
          puVar15 = puStack_78;
          if (param_3 == 0x103) goto code_r0x0c61a8a8;
LAB_0c61b6d4:
          puStack_78 = puVar15;
          FUN_0c619dec(param_1,0x103);
        } while( true );
      }
      *(uint *)(*(int *)(*unaff_r5 + 0x34) + iStack_38 * 4) =
           *(uint *)(*(int *)(*unaff_r5 + 0x34) + iStack_38 * 4) & 0xffffff | 0x1000000;
    }
    goto LAB_0c61a636;
  case 0x108:
    unaff_r8 = *(int *)(param_1 + 0x30);
    uStack_62 = 1;
    bStack_64 = *(byte *)(unaff_r8 + 0x32);
    iVar4 = *(int *)(*(int *)(unaff_r8 + 8) + 0x44);
    uStack_68 = *(undefined4 *)(iVar4 + 0x10);
    uStack_6c = *(undefined4 *)(iVar4 + 0x1c);
    uStack_63 = 0;
    uVar8 = *(uint *)(unaff_r8 + 0xc);
    if ((uVar8 != 0) && (uVar8 = (uint)*(byte *)(uVar8 + 0xf), uVar8 != 0)) {
      uVar8 = 1;
    }
    uStack_61 = (undefined1)uVar8;
    uStack_70 = *(undefined4 *)(unaff_r8 + 0xc);
    *(undefined4 **)(unaff_r8 + 0xc) = &uStack_70;
    FUN_0c618728(param_1);
    iVar4 = *(int *)(param_1 + 0x10);
    puStack_78 = unaff_r10;
    if (iVar4 == 0x124) {
      unaff_r5 = *(int **)(param_1 + 0x18);
      FUN_0c618728(param_1);
      puStack_78 = *(uint **)(param_1 + 0x10);
      if (puStack_78 == (uint *)0x3d) {
        unaff_r9 = *(int *)(param_1 + 0x30);
        uStack_74 = (uint)*(byte *)(unaff_r9 + 0x34);
        uVar5 = FUN_0c618668(param_1,0x2cc052a0,0xb);
        FUN_0c619d80(param_1,uVar5);
        uVar5 = FUN_0c618668(param_1,0x2cc052a0,0xb);
        FUN_0c619d80(param_1,uVar5);
        uVar5 = FUN_0c618668(param_1,0x2cc052a0,0xb);
        FUN_0c619d80(param_1,uVar5);
        FUN_0c619d80(param_1,unaff_r5);
        iVar4 = *(int *)(param_1 + 0x10);
        if (iVar4 == 0x3d) {
          puStack_78 = &uStack_48;
          FUN_0c618728(param_1);
          FUN_0c61bab4(param_1,puStack_78,0);
          FUN_0c60e6d4(*(undefined4 *)(param_1 + 0x30),puStack_78);
          iVar4 = *(int *)(param_1 + 0x10);
          if (iVar4 == 0x2c) {
            FUN_0c618728(param_1);
            FUN_0c61bab4(param_1,puStack_78,0);
            FUN_0c60e6d4(*(undefined4 *)(param_1 + 0x30),puStack_78);
            if (*(int *)(param_1 + 0x10) == 0x2c) {
              FUN_0c618728(param_1);
              FUN_0c61bab4(param_1,puStack_78,0);
              FUN_0c60e6d4(*(undefined4 *)(param_1 + 0x30),puStack_78);
            }
            else {
              FUN_0c60dd60(unaff_r9,*(undefined1 *)(unaff_r9 + 0x34),1,0);
              FUN_0c60dd2c(unaff_r9,1);
            }
            iVar18 = *(int *)(param_1 + 0x30);
            uVar8 = (uint)*(byte *)(iVar18 + 0x32);
            iVar4 = *(int *)(iVar18 + 0x28);
            iVar21 = uVar8 - 1;
            iVar11 = *(int *)(iVar18 + 8);
            iVar20 = (iVar21 + iVar4) * 0x18;
            do {
              if (iVar21 == -1) {
                iVar20 = 0;
                goto code_r0x0c61b0da;
              }
              iVar21 = iVar21 + -1;
              iVar12 = **(int **)(iVar11 + 0x44) + iVar20;
              iVar20 = iVar20 + -0x18;
            } while (*(char *)(iVar12 + 9) == '\x03');
            iVar20 = *(byte *)(iVar12 + 10) + 1;
code_r0x0c61b0da:
            iVar21 = iVar20 + 3;
            while( true ) {
              *(char *)(iVar18 + 0x32) = (char)uVar8 + '\x01';
              iVar4 = **(int **)(iVar11 + 0x44) + (iVar4 + uVar8) * 0x18;
              *(char *)(iVar4 + 10) = (char)iVar20;
              uVar3 = FUN_0c619c00(param_1,iVar18,*(undefined4 *)(iVar4 + 0x10));
              iVar20 = iVar20 + 1;
              *(undefined2 *)(iVar4 + 0xc) = uVar3;
              if (iVar20 == iVar21) break;
              uVar8 = (uint)*(byte *)(iVar18 + 0x32);
              iVar11 = *(int *)(iVar18 + 8);
              iVar4 = *(int *)(iVar18 + 0x28);
            }
            param_3 = *(uint *)(param_1 + 0x10);
            unaff_r5 = *(int **)(param_1 + 0x30);
            unaff_r10 = puStack_78;
            if (param_3 != 0x103) goto LAB_0c61b6d4;
            FUN_0c618728(param_1);
            iVar4 = FUN_0c60dc14(unaff_r5,0x4a,uStack_74,0);
            uStack_3a = 0;
            uStack_3c = *(undefined1 *)((int)unaff_r5 + 0x32);
            puStack_40 = *(uint **)(*(int *)(unaff_r5[2] + 0x44) + 0x10);
            uStack_44 = *(undefined4 *)(*(int *)(unaff_r5[2] + 0x44) + 0x1c);
            uStack_3b = 0;
            uVar8 = unaff_r5[3];
            if ((uVar8 != 0) && (uVar8 = (uint)*(byte *)(uVar8 + 0xf), uVar8 != 0)) {
              uVar8 = 1;
            }
            uStack_39 = (undefined1)uVar8;
            uStack_48 = unaff_r5[3];
            unaff_r5[3] = (int)puStack_78;
            FUN_0c61a008(param_1);
            FUN_0c60dd2c(unaff_r5,1);
            FUN_0c61b7cc(param_1);
            FUN_0c61a21c(unaff_r5);
            iVar11 = FUN_0c60d98c(unaff_r5);
            iVar11 = iVar11 - (iVar4 + 1);
            if (iVar11 < 0x20000) {
              *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar4 * 4) =
                   *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar4 * 4) & 0x7fff | iVar11 * 0x8000;
              iVar11 = FUN_0c60dc14(unaff_r5,0x49,uStack_74,0);
              iVar4 = iVar11 - iVar4;
              if (iVar4 < 0x20000) {
                *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar11 * 4) =
                     *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar11 * 4) & 0x7fff | iVar4 * 0x8000;
                FUN_0c611170(unaff_r5,puVar14);
                goto LAB_0c61b1f4;
              }
            }
            goto LAB_0c61b420;
          }
          FUN_0c619dec(param_1,0x2c);
        }
        FUN_0c619dec(param_1,puStack_78);
      }
      else if ((puStack_78 == (uint *)0x10c) || (puStack_78 == (uint *)0x2c)) {
        uStack_74 = *(uint *)(param_1 + 0x30);
        puVar16 = (uint *)(uint)*(byte *)(uStack_74 + 0x34);
        uVar5 = FUN_0c618668(param_1,0x2cc052a0,0xb);
        FUN_0c619d80(param_1,uVar5);
        uVar5 = FUN_0c618668(param_1,0x2cc052a0,0xb);
        FUN_0c619d80(param_1,uVar5);
        uVar5 = FUN_0c618668(param_1,0x2cc052a0,0xb);
        FUN_0c619d80(param_1,uVar5);
        param_3 = 0xb;
        uVar5 = FUN_0c618668(param_1,0x2cc052a0);
        FUN_0c619d80(param_1,uVar5);
        FUN_0c619d80(param_1,unaff_r5);
        iVar4 = *(int *)(param_1 + 0x10);
        if (iVar4 == 0x2c) {
          iStack_80 = 5;
          do {
            FUN_0c618728(param_1);
            if (*(int *)(param_1 + 0x10) != 0x124) goto LAB_0c61b6bc;
            unaff_r5 = *(int **)(param_1 + 0x18);
            FUN_0c618728(param_1);
            FUN_0c619d80(param_1,unaff_r5);
            iVar4 = *(int *)(param_1 + 0x10);
            iStack_80 = iStack_80 + 1;
          } while (iVar4 == 0x2c);
        }
        else {
          param_3 = 5;
          iStack_80 = 5;
        }
        unaff_r10 = puStack_78;
        puStack_78 = puVar16;
        if (iVar4 != 0x10c) goto code_r0x0c61b6e6;
        FUN_0c618728(param_1);
        unaff_r10 = &uStack_48;
        uStack_7c = *(undefined4 *)(param_1 + 4);
        FUN_0c61bab4(param_1,unaff_r10,0);
        if (*(int *)(param_1 + 0x10) == 0x2c) {
          iVar4 = 1;
          do {
            FUN_0c618728(param_1);
            FUN_0c60e6d4(*(undefined4 *)(param_1 + 0x30),unaff_r10);
            FUN_0c61bab4(param_1,unaff_r10,0);
            iVar4 = iVar4 + 1;
          } while (*(int *)(param_1 + 0x10) == 0x2c);
          param_3 = uStack_48 & 0xff;
          iStack_84 = *(int *)(param_1 + 0x30);
          unaff_r5 = (int *)(4 - iVar4);
          if (1 < param_3 - 0x12) goto code_r0x0c61b6f0;
          FUN_0c60e3fc(iStack_84,unaff_r10,5U - iVar4 & ~((int)(5U - iVar4) >> 0x1f));
          if (0 < (int)unaff_r5) goto code_r0x0c61a7d6;
          cVar10 = *(char *)(iStack_84 + 0x34);
          goto LAB_0c61b5aa;
        }
        iStack_84 = *(int *)(param_1 + 0x30);
        if ((uStack_48 & 0xff) - 0x12 < 2) {
          unaff_r5 = (int *)0x3;
          FUN_0c60e3fc(iStack_84,unaff_r10,4);
          goto code_r0x0c61a7d6;
        }
        if ((uStack_48 & 0xff) == 0) {
          unaff_r5 = (int *)0x3;
          cVar10 = *(char *)(iStack_84 + 0x34);
          goto LAB_0c61a7cc;
        }
        FUN_0c60e6d4(iStack_84,unaff_r10);
        unaff_r5 = (int *)0x3;
        cVar10 = *(char *)(iStack_84 + 0x34);
        goto LAB_0c61a7cc;
      }
      FUN_0c61865c(param_1,0x2cc052ac);
LAB_0c61b724:
      FUN_0c619dec(param_1,0x3e);
LAB_0c61b72c:
      FUN_0c60d6a4(param_1,0x2cc052dc);
LAB_0c61b734:
      iVar11 = unaff_r9;
      uVar5 = FUN_0c619a44(*(undefined4 *)(param_1 + 0x34),0x2cc052c4);
      iVar18 = FUN_0c60d6a4(param_1,uVar5);
      param_1 = 0x4e0e68e3;
      *(undefined2 *)((int)unaff_r5 + iVar11) = 0x68e3;
      *(undefined2 *)(iVar4 * 2) = 0x68e3;
      *(undefined2 *)(iVar18 + iVar4) = 0x68e3;
LAB_0c61b760:
      iVar11 = *(int *)(param_1 + 0x30);
      iVar4 = unaff_r9 - iVar4;
      if ((uStack_48 & 0xff) - 0x12 < 2) {
        FUN_0c60e3fc(iVar11,puStack_78,iVar4 + 1U & ~((int)(iVar4 + 1U) >> 0x1f));
        if (0 < iVar4) goto LAB_0c61aca6;
LAB_0c61b512:
        *(char *)(iVar11 + 0x34) = *(char *)(iVar11 + 0x34) + (char)iVar4;
      }
      else {
        if ((uStack_48 & 0xff) != 0) {
          FUN_0c60e6d4(iVar11,puStack_78);
        }
        uVar6 = *(undefined1 *)(iVar11 + 0x34);
        if (iVar4 < 1) goto LAB_0c61b512;
LAB_0c61ac9e:
        FUN_0c60daa0(iVar11,uVar6,iVar4);
LAB_0c61aca6:
        FUN_0c60dd2c(iVar11,iVar4);
      }
      FUN_0c619cb4(param_1,unaff_r9);
LAB_0c61acb6:
      if (unaff_r11 != -1) {
        iVar4 = *(int *)(param_1 + 0x30);
        piVar13 = *(int **)(iVar4 + 0xc);
        bVar2 = *(byte *)(piVar13 + 3);
        while (unaff_r11 + 1 < (int)(uint)bVar2) {
          piVar13 = (int *)*piVar13;
          bVar2 = *(byte *)(piVar13 + 3);
        }
        *(undefined1 *)((int)piVar13 + 0xd) = 1;
        *(undefined1 *)(iVar4 + 0x36) = 1;
        *(undefined1 *)(*(int *)(iVar4 + 0xc) + 0xf) = 1;
        do {
          bVar22 = unaff_r11 == 0;
          unaff_r11 = unaff_r11 + -1;
          if (bVar22) {
            iVar11 = 0;
            goto LAB_0c61ad04;
          }
          iVar11 = **(int **)(*(int *)(iVar4 + 8) + 0x44) +
                   (*(int *)(iVar4 + 0x28) + unaff_r11) * 0x18;
        } while (*(char *)(iVar11 + 9) == '\x03');
        iVar11 = *(byte *)(iVar11 + 10) + 1;
LAB_0c61ad04:
        FUN_0c60db1c(iVar4,0x37,iVar11,0,0,0);
      }
      goto LAB_0c61a636;
    }
    break;
  case 0x109:
    FUN_0c618728(param_1);
    puStack_78 = unaff_r10;
    if (*(int *)(param_1 + 0x10) == 0x124) {
      puVar16 = *(uint **)(param_1 + 0x18);
      FUN_0c618728(param_1);
      uVar5 = *(undefined4 *)(param_1 + 0x30);
      FUN_0c619e88(uVar5,puVar16,&iStack_60,1);
      if ((char)iStack_60 == '\0') {
        FUN_0c619e88(uVar5,*(undefined4 *)(param_1 + 0x4c),&iStack_60,1);
        iStack_38 = -1;
        uStack_34 = 0xffffffff;
        uStack_48 = CONCAT31(uStack_48._1_3_,7);
        puStack_40 = puVar16;
        FUN_0c60fe8c(uVar5,&iStack_60,&uStack_48);
      }
      iVar4 = *(int *)(param_1 + 0x10);
      puStack_78 = unaff_r10;
      while (iVar4 == 0x2e) {
        unaff_r5 = *(int **)(param_1 + 0x30);
        FUN_0c60efd4(unaff_r5,&iStack_60);
        FUN_0c618728(param_1);
        puStack_78 = puVar14;
        if (*(int *)(param_1 + 0x10) != 0x124) goto LAB_0c61b6bc;
        puVar15 = *(uint **)(param_1 + 0x18);
        FUN_0c618728(param_1);
        iStack_38 = -1;
        uStack_34 = 0xffffffff;
        uStack_48 = CONCAT31(uStack_48._1_3_,7);
        puStack_40 = puVar15;
        FUN_0c60fe8c(unaff_r5,&iStack_60,&uStack_48);
        iVar4 = *(int *)(param_1 + 0x10);
      }
      if (iVar4 == 0x3a) {
        unaff_r5 = *(int **)(param_1 + 0x30);
        FUN_0c60efd4(unaff_r5,&iStack_60);
        FUN_0c618728(param_1);
        puVar15 = puVar14;
        if (*(int *)(param_1 + 0x10) != 0x124) break;
        puVar15 = *(uint **)(param_1 + 0x18);
        FUN_0c618728(param_1);
        iStack_38 = -1;
        uStack_34 = 0xffffffff;
        uStack_48 = CONCAT31(uStack_48._1_3_,7);
        puStack_40 = puVar15;
        FUN_0c60fe8c(unaff_r5,&iStack_60,&uStack_48);
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      FUN_0c61b83c(param_1,&uStack_48,uVar5,puVar14);
      FUN_0c60f640(*(undefined4 *)(param_1 + 0x30),&iStack_60,&uStack_48);
      FUN_0c611170(*(undefined4 *)(param_1 + 0x30),puVar14);
      goto LAB_0c61a636;
    }
    break;
  case 0x10a:
    FUN_0c618728(param_1);
    unaff_r5 = *(int **)(param_1 + 0x30);
    iVar4 = *(int *)(param_1 + 4);
    puStack_78 = unaff_r10;
    if (*(int *)(param_1 + 0x10) == 0x124) {
      unaff_r8 = *(int *)(param_1 + 0x18);
      FUN_0c618728(param_1);
      iVar11 = *(int *)(*(int *)(param_1 + 0x44) + 0x1c);
      iVar18 = *(int *)(*(int *)(param_1 + 0x30) + 0x2c);
      if (iVar18 < iVar11) {
        piVar13 = (int *)(*(int *)(*(int *)(param_1 + 0x44) + 0x18) + iVar18 * 0x10);
        do {
          if (*piVar13 == unaff_r8) {
            uVar8 = (uint)*(byte *)(piVar13 + 3);
            goto code_r0x0c61aab2;
          }
          iVar18 = iVar18 + 1;
          piVar13 = piVar13 + 4;
        } while (iVar11 != iVar18);
      }
      goto code_r0x0c61b428;
    }
    break;
  case 0x10b:
    unaff_r10 = &uStack_48;
    uStack_48 = 0xffffffff;
    unaff_r8 = *(int *)(param_1 + 0x30);
    FUN_0c61c650(param_1,unaff_r10);
    iVar4 = *(int *)(param_1 + 0x10);
    while (iVar4 == 0x105) {
      FUN_0c61c650(param_1,unaff_r10);
      iVar4 = *(int *)(param_1 + 0x10);
    }
    if (iVar4 == 0x104) {
      FUN_0c618728(param_1);
      FUN_0c61b7cc(param_1);
      iVar4 = *(int *)(param_1 + 0x10);
    }
    if (iVar4 == 0x106) {
      FUN_0c618728(param_1);
      FUN_0c60d9ac(unaff_r8,uStack_48);
      goto LAB_0c61a636;
    }
    if (puVar14 == *(uint **)(param_1 + 4)) goto LAB_0c61b2a8;
    uVar17 = *(undefined4 *)(param_1 + 0x34);
    unaff_r5 = (int *)FUN_0c616d18(param_1,0x106);
    uVar5 = 0x10b;
    goto LAB_0c61ac0a;
  case 0x10d:
    goto code_r0x0c61ac26;
  case 0x111:
    iVar11 = *(int *)(param_1 + 0x30);
    unaff_r8 = FUN_0c60d98c(iVar11);
    uStack_62 = 1;
    bStack_64 = *(byte *)(iVar11 + 0x32);
    iVar4 = *(int *)(*(int *)(iVar11 + 8) + 0x44);
    uStack_68 = *(undefined4 *)(iVar4 + 0x10);
    uStack_6c = *(undefined4 *)(iVar4 + 0x1c);
    uStack_63 = 0;
    uVar8 = *(uint *)(iVar11 + 0xc);
    if ((uVar8 != 0) && (uVar8 = (uint)*(byte *)(uVar8 + 0xf), uVar8 != 0)) {
      uVar8 = 1;
    }
    uStack_61 = (undefined1)uVar8;
    uStack_70 = *(undefined4 *)(iVar11 + 0xc);
    *(undefined4 **)(iVar11 + 0xc) = &uStack_70;
    uStack_52 = 0;
    iVar4 = *(int *)(*(int *)(iVar11 + 8) + 0x44);
    uStack_58 = *(undefined4 *)(iVar4 + 0x10);
    uStack_5c = *(undefined4 *)(iVar4 + 0x1c);
    cStack_53 = '\0';
    uVar8 = *(uint *)(iVar11 + 0xc);
    if ((uVar8 != 0) && (uVar8 = (uint)*(byte *)(uVar8 + 0xf), uVar8 != 0)) {
      uVar8 = 1;
    }
    uStack_51 = (undefined1)uVar8;
    iStack_60 = *(int *)(iVar11 + 0xc);
    *(int **)(iVar11 + 0xc) = &iStack_60;
    bStack_54 = bStack_64;
    FUN_0c618728(param_1);
    do {
      iVar4 = *(int *)(param_1 + 0x10);
      if (iVar4 - 0x104U < 0x1e) {
        if ((int)((0x20020007U >> (iVar4 - 0x104U & 0xff)) << 0x1f) < 0) goto code_r0x0c61abe8;
        if (iVar4 == 0x112) goto code_r0x0c61b33a;
      }
      FUN_0c61a524(param_1);
    } while( true );
  case 0x112:
    FUN_0c618728(param_1);
    unaff_r5 = *(int **)(param_1 + 0x30);
    uVar8 = (uint)*(byte *)((int)unaff_r5 + 0x32);
    do {
      uVar8 = uVar8 - 1;
      if (uVar8 == 0xffffffff) {
        puVar15 = (uint *)0x0;
        goto code_r0x0c61ae08;
      }
      iVar4 = **(int **)(unaff_r5[2] + 0x44) + (unaff_r5[10] + uVar8) * 0x18;
    } while (*(char *)(iVar4 + 9) == '\x03');
    puVar15 = (uint *)(*(byte *)(iVar4 + 10) + 1);
code_r0x0c61ae08:
    uVar8 = *(int *)(param_1 + 0x10) - 0x104;
    if (0x1d < uVar8) {
      if (*(int *)(param_1 + 0x10) == 0x3b) goto code_r0x0c61ae1e;
code_r0x0c61b48a:
      puStack_78 = &uStack_48;
      FUN_0c61bab4(param_1,puStack_78,0);
      if (*(int *)(param_1 + 0x10) == 0x2c) {
        iVar4 = 1;
        do {
          FUN_0c618728(param_1);
          FUN_0c60e6d4(*(undefined4 *)(param_1 + 0x30),puStack_78);
          FUN_0c61bab4(param_1,puStack_78,0);
          iVar4 = iVar4 + 1;
        } while (*(int *)(param_1 + 0x10) == 0x2c);
        if (1 < (uStack_48 & 0xff) - 0x12) {
          FUN_0c60e6d4(unaff_r5,puStack_78);
          goto LAB_0c61ae22;
        }
        goto code_r0x0c61b6c6;
      }
      if (1 < (uStack_48 & 0xff) - 0x12) {
        puVar15 = (uint *)FUN_0c60e950(unaff_r5,puStack_78);
        iVar4 = 1;
        goto LAB_0c61ae22;
      }
      FUN_0c60e3fc(unaff_r5,puStack_78,0xffffffff);
      if (((char)uStack_48 == '\x12') && (*(char *)(unaff_r5[3] + 0xf) == '\0')) {
        *(uint *)(*(int *)(*unaff_r5 + 0x34) + (int)puStack_40 * 4) =
             *(uint *)(*(int *)(*unaff_r5 + 0x34) + (int)puStack_40 * 4) & 0xffffff80 | 0x45;
      }
      goto LAB_0c61b666;
    }
    if (-1 < (int)((0x20020007U >> (uVar8 & 0xff)) << 0x1f)) goto code_r0x0c61b48a;
code_r0x0c61ae1e:
    iVar4 = 0;
    goto LAB_0c61ae22;
  case 0x116:
    unaff_r5 = *(int **)(param_1 + 0x30);
    FUN_0c618728(param_1);
    unaff_r8 = FUN_0c60d98c(unaff_r5);
    unaff_r10 = &uStack_48;
    FUN_0c61bab4(param_1,unaff_r10,0);
    uVar6 = (undefined1)uStack_48;
    bVar22 = (uStack_48 & 0xff) == 1;
    if (bVar22) {
      uVar6 = 3;
    }
    if (bVar22) {
      uStack_48 = CONCAT31(uStack_48._1_3_,uVar6);
    }
    FUN_0c60f948(*(undefined4 *)(param_1 + 0x30),unaff_r10);
    uVar5 = uStack_34;
    uStack_52 = 1;
    bStack_54 = *(byte *)((int)unaff_r5 + 0x32);
    uStack_58 = *(undefined4 *)(*(int *)(unaff_r5[2] + 0x44) + 0x10);
    uStack_5c = *(undefined4 *)(*(int *)(unaff_r5[2] + 0x44) + 0x1c);
    cStack_53 = '\0';
    uVar8 = unaff_r5[3];
    if ((uVar8 != 0) && (uVar8 = (uint)*(byte *)(uVar8 + 0xf), uVar8 != 0)) {
      uVar8 = 1;
    }
    uStack_51 = (undefined1)uVar8;
    iStack_60 = unaff_r5[3];
    unaff_r5[3] = (int)&iStack_60;
    param_3 = *(uint *)(param_1 + 0x10);
    puVar15 = puStack_78;
    if (param_3 != 0x103) goto LAB_0c61b6d4;
    FUN_0c618728(param_1);
    FUN_0c61b7cc(param_1);
    uVar17 = FUN_0c60d7b0(unaff_r5);
    FUN_0c60d9a0(unaff_r5,uVar17,unaff_r8);
    if (*(int *)(param_1 + 0x10) == 0x106) {
      FUN_0c618728(param_1);
      FUN_0c61a21c(unaff_r5);
      FUN_0c60d9ac(unaff_r5,uVar5);
      goto LAB_0c61a636;
    }
    if (puVar14 == *(uint **)(param_1 + 4)) goto LAB_0c61b2a8;
    uVar17 = *(undefined4 *)(param_1 + 0x34);
    unaff_r5 = (int *)FUN_0c616d18(param_1,0x106);
    uVar5 = 0x116;
LAB_0c61ac0a:
    uVar5 = FUN_0c616d18(param_1,uVar5);
    uVar5 = FUN_0c619a44(uVar17,0x2cc05278,unaff_r5,uVar5,puVar14);
    FUN_0c61865c(param_1,uVar5);
code_r0x0c61ac26:
    FUN_0c618728(param_1);
    puStack_78 = unaff_r10;
    if (*(int *)(param_1 + 0x10) == 0x109) {
      FUN_0c618728(param_1);
      puVar15 = *(uint **)(param_1 + 0x30);
      unaff_r5 = (int *)(uint)*(byte *)((int)puVar15 + 0x32);
      if (*(int *)(param_1 + 0x10) == 0x124) {
        uVar5 = *(undefined4 *)(param_1 + 0x18);
        FUN_0c618728(param_1);
        FUN_0c619d80(param_1,uVar5);
        FUN_0c61a008(param_1);
        FUN_0c61b83c(param_1,&uStack_48,0,*(undefined4 *)(param_1 + 4));
        iVar4 = **(int **)(puVar15[2] + 0x44) + (puVar15[10] + (int)unaff_r5) * 0x18;
        if (*(char *)(iVar4 + 9) == '\x03') {
          uRam00000004 = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc61b7c8);
          (*pcVar1)();
        }
        *(uint *)(*(int *)(*puVar15 + 0x48) + *(short *)(iVar4 + 0xc) * 0xc + 4) = puVar15[4];
        goto LAB_0c61a636;
      }
    }
    else {
      puVar14 = *(uint **)(param_1 + 0x30);
      puVar15 = puVar14;
      if (*(int *)(param_1 + 0x10) == 0x124) {
        iVar11 = 0;
        unaff_r11 = -1;
        puStack_78 = (uint *)0x2cc95514;
        do {
          uVar5 = *(undefined4 *)(param_1 + 0x18);
          FUN_0c618728(param_1);
          unaff_r5 = (int *)FUN_0c619d80(param_1,uVar5);
          if (*(int *)(param_1 + 0x10) == 0x3c) {
            FUN_0c618728(param_1);
            puVar15 = puVar14;
            if (*(int *)(param_1 + 0x10) != 0x124) break;
            iVar18 = *(int *)(param_1 + 0x18);
            FUN_0c618728(param_1);
            iVar4 = *(int *)(param_1 + 0x10);
            unaff_r9 = iVar18 + 0x10;
            if (iVar4 != 0x3e) goto LAB_0c61b724;
            FUN_0c618728(param_1);
            iVar18 = func_0x0c4c9518(unaff_r9,puStack_78);
            if (iVar18 == 0) {
              uVar6 = 1;
              goto LAB_0c61ac6a;
            }
            iVar18 = func_0x0c4c9518(unaff_r9,0x2cc08884);
            if (iVar18 != 0) goto LAB_0c61b734;
            iVar4 = **(int **)(puVar14[2] + 0x44) + (puVar14[10] + (int)unaff_r5) * 0x18;
            *(undefined1 *)(iVar4 + 9) = 2;
            if (unaff_r11 != -1) goto LAB_0c61b72c;
            unaff_r11 = (uint)*(byte *)((int)puVar14 + 0x32) + iVar11;
          }
          else {
            uVar6 = 0;
LAB_0c61ac6a:
            *(undefined1 *)
             (**(int **)(puVar14[2] + 0x44) + (puVar14[10] + (int)unaff_r5) * 0x18 + 9) = uVar6;
          }
          unaff_r9 = iVar11 + 1;
          if (*(int *)(param_1 + 0x10) != 0x2c) {
            if (*(int *)(param_1 + 0x10) == 0x3d) {
              puStack_78 = &uStack_48;
              FUN_0c618728(param_1);
              FUN_0c61bab4(param_1,puStack_78,0);
              iVar4 = 1;
              if (*(int *)(param_1 + 0x10) == 0x2c) {
                iVar4 = 1;
                do {
                  FUN_0c618728(param_1);
                  FUN_0c60e6d4(*(undefined4 *)(param_1 + 0x30),puStack_78);
                  FUN_0c61bab4(param_1,puStack_78,0);
                  iVar4 = iVar4 + 1;
                } while (*(int *)(param_1 + 0x10) == 0x2c);
              }
              iVar18 = **(int **)(puVar14[2] + 0x44) + ((int)unaff_r5 + puVar14[10]) * 0x18;
              if (unaff_r9 != iVar4) goto LAB_0c61b760;
              if ((*(char *)(iVar18 + 9) != '\x01') ||
                 (iVar4 = FUN_0c60d6b0(puVar14,puStack_78,iVar18), iVar4 == 0)) {
                iVar11 = *(int *)(param_1 + 0x30);
                if ((uStack_48 & 0xff) - 0x12 < 2) {
                  FUN_0c60e3fc(iVar11,puStack_78,1);
                }
                else if ((uStack_48 & 0xff) != 0) {
                  FUN_0c60e6d4(iVar11,puStack_78);
                }
                iVar4 = 0;
                goto LAB_0c61b512;
              }
              *(undefined1 *)(iVar18 + 9) = 3;
              FUN_0c619cb4(param_1,iVar11);
              *(char *)((int)puVar14 + 0x32) = *(char *)((int)puVar14 + 0x32) + '\x01';
              goto LAB_0c61acb6;
            }
            iVar11 = *(int *)(param_1 + 0x30);
            uStack_48 = uStack_48 & 0xffffff00;
            uVar6 = *(undefined1 *)(iVar11 + 0x34);
            iVar4 = unaff_r9;
            goto LAB_0c61ac9e;
          }
LAB_0c61aeba:
          iVar11 = unaff_r9;
          FUN_0c618728(param_1);
          puVar15 = puVar14;
        } while (*(int *)(param_1 + 0x10) == 0x124);
      }
    }
    break;
  case 0x120:
    FUN_0c618728(param_1);
    puStack_78 = unaff_r10;
    if (*(int *)(param_1 + 0x10) == 0x124) {
      unaff_r5 = *(int **)(param_1 + 0x18);
      FUN_0c618728(param_1);
      if (*(int *)(param_1 + 0x10) == 0x120) {
        FUN_0c618728(param_1);
        while ((iVar4 = *(int *)(param_1 + 0x10), iVar4 == 0x3b || (iVar4 == 0x120))) {
          FUN_0c61a524(param_1);
        }
        iVar11 = *(int *)(*(int *)(param_1 + 0x44) + 0x1c);
        iVar18 = *(int *)(*(int *)(param_1 + 0x30) + 0x2c);
        if (iVar18 < iVar11) {
          puVar9 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x44) + 0x18) + iVar18 * 0x10);
          do {
            if (unaff_r5 == (int *)*puVar9) {
              uVar5 = FUN_0c619a44(*(undefined4 *)(param_1 + 0x34),0x2cc0530c,unaff_r5 + 4,puVar9[2]
                                  );
              FUN_0c60d6a4(param_1,uVar5);
              puStack_78 = unaff_r10;
              goto LAB_0c61aeba;
            }
            iVar18 = iVar18 + 1;
            puVar9 = puVar9 + 4;
          } while (iVar11 != iVar18);
        }
        if (iVar4 < 0x107) {
          bVar22 = 0x103 < iVar4;
        }
        else {
          bVar22 = iVar4 == 0x121;
        }
        FUN_0c61a06c(param_1,unaff_r5,puVar14,bVar22);
        goto LAB_0c61a636;
      }
code_r0x0c61b2b2:
      uVar5 = 0x120;
      goto code_r0x0c61b2b8;
    }
  }
LAB_0c61b6bc:
  FUN_0c619dec(param_1,0x124);
code_r0x0c61b6c6:
  FUN_0c60e3fc(unaff_r5,puStack_78,0xffffffff);
LAB_0c61b666:
  iVar4 = -1;
LAB_0c61ae22:
  FUN_0c60d894(unaff_r5,puVar15,iVar4);
  if (*(int *)(param_1 + 0x10) == 0x3b) {
LAB_0c61ae34:
    FUN_0c618728(param_1);
  }
LAB_0c61a636:
  iVar4 = *(int *)(param_1 + 0x30);
  uVar8 = (uint)*(byte *)(iVar4 + 0x32);
  do {
    uVar8 = uVar8 - 1;
    if (uVar8 == 0xffffffff) {
      cVar10 = '\0';
      goto LAB_0c61a662;
    }
    iVar11 = **(int **)(*(int *)(iVar4 + 8) + 0x44) + (*(int *)(iVar4 + 0x28) + uVar8) * 0x18;
  } while (*(char *)(iVar11 + 9) == '\x03');
  cVar10 = *(char *)(iVar11 + 10) + '\x01';
LAB_0c61a662:
  *(char *)(iVar4 + 0x34) = cVar10;
  *(int *)(*(int *)(param_1 + 0x34) + 0x60) = *(int *)(*(int *)(param_1 + 0x34) + 0x60) + 1;
  return;
code_r0x0c61b33a:
  FUN_0c61a524(param_1);
  iVar4 = *(int *)(param_1 + 0x10);
code_r0x0c61abe8:
  uVar5 = 0x115;
  if (iVar4 == 0x115) {
    FUN_0c618728(param_1);
    FUN_0c61bab4(param_1,&uStack_48,0);
    if ((uStack_48 & 0xff) == 1) {
      uStack_48 = CONCAT31(uStack_48._1_3_,3);
    }
    FUN_0c60f948(*(undefined4 *)(param_1 + 0x30),&uStack_48);
    FUN_0c61a21c(iVar11);
    uVar5 = uStack_34;
    if (cStack_53 != '\0') {
      uVar17 = FUN_0c60d7b0(iVar11);
      FUN_0c60d9ac(iVar11,uStack_34);
      uVar8 = (uint)bStack_54;
      do {
        uVar8 = uVar8 - 1;
        if (uVar8 == 0xffffffff) {
          iVar4 = 0;
          goto code_r0x0c61b272;
        }
        iVar4 = **(int **)(*(int *)(iVar11 + 8) + 0x44) + (*(int *)(iVar11 + 0x28) + uVar8) * 0x18;
      } while (*(char *)(iVar4 + 9) == '\x03');
      iVar4 = *(byte *)(iVar4 + 10) + 1;
code_r0x0c61b272:
      FUN_0c60db1c(iVar11,0x36,iVar4,0,0,0);
      uVar5 = FUN_0c60d7b0(iVar11);
      FUN_0c60d9ac(iVar11,uVar17);
    }
    FUN_0c60d9a0(iVar11,uVar5,unaff_r8);
    FUN_0c61a21c(iVar11);
    goto LAB_0c61a636;
  }
  if (puVar14 != *(uint **)(param_1 + 4)) {
    uVar17 = *(undefined4 *)(param_1 + 0x34);
    unaff_r5 = (int *)FUN_0c616d18(param_1);
    uVar5 = 0x111;
    goto LAB_0c61ac0a;
  }
code_r0x0c61b2b8:
  FUN_0c619dec(param_1,uVar5);
LAB_0c61b2bc:
  FUN_0c618728(param_1);
  FUN_0c61a21c(unaff_r8);
  goto LAB_0c61a636;
  while (iVar4 = **(int **)(unaff_r5[2] + 0x44) + (unaff_r5[10] + uVar8) * 0x18,
        *(char *)(iVar4 + 9) == '\x03') {
code_r0x0c61aab2:
    uVar8 = uVar8 - 1;
    if (uVar8 == 0xffffffff) {
      uVar8 = 0;
      goto code_r0x0c61aab8;
    }
  }
  uVar8 = *(byte *)(iVar4 + 10) + 1;
code_r0x0c61aab8:
  uVar7 = (uint)*(byte *)((int)unaff_r5 + 0x32);
  do {
    uVar7 = uVar7 - 1;
    if (uVar7 == 0xffffffff) goto code_r0x0c61aae0;
    iVar4 = **(int **)(unaff_r5[2] + 0x44) + (unaff_r5[10] + uVar7) * 0x18;
  } while (*(char *)(iVar4 + 9) == '\x03');
  if (uVar8 <= *(byte *)(iVar4 + 10)) {
    FUN_0c60db1c(unaff_r5,0x36,uVar8,0,0,0);
  }
code_r0x0c61aae0:
  uVar5 = FUN_0c60d7b0(unaff_r5);
  FUN_0c60d9a0(unaff_r5,uVar5,piVar13[1]);
  goto LAB_0c61a636;
code_r0x0c61a8a8:
  FUN_0c618728(param_1);
  iVar4 = FUN_0c60dc14(unaff_r5,0x4b,puStack_78,0);
  uStack_52 = 0;
  bStack_54 = *(byte *)((int)unaff_r5 + 0x32);
  uStack_58 = *(undefined4 *)(*(int *)(unaff_r5[2] + 0x44) + 0x10);
  uStack_5c = *(undefined4 *)(*(int *)(unaff_r5[2] + 0x44) + 0x1c);
  cStack_53 = '\0';
  uVar8 = unaff_r5[3];
  if ((uVar8 != 0) && (uVar8 = (uint)*(byte *)(uVar8 + 0xf), uVar8 != 0)) {
    uVar8 = 1;
  }
  uStack_51 = (undefined1)uVar8;
  iStack_60 = unaff_r5[3];
  unaff_r5[3] = (int)&iStack_60;
  FUN_0c619cb4(param_1,unaff_r10);
  FUN_0c60dd2c(unaff_r5,unaff_r10);
  FUN_0c61b7cc(param_1);
  FUN_0c61a21c(unaff_r5);
  iVar11 = FUN_0c60d98c(unaff_r5);
  iVar11 = iVar11 - (iVar4 + 1);
  if (iVar11 < 0x20000) {
    *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar4 * 4) =
         *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar4 * 4) & 0x7fff | iVar11 * 0x8000;
    FUN_0c60db1c(unaff_r5,0x4c,puStack_78,0,unaff_r10,0);
    FUN_0c611170(unaff_r5,uStack_7c);
    iVar11 = FUN_0c60dc14(unaff_r5,0x4d,puStack_78,0);
    iVar4 = iVar11 - iVar4;
    if (iVar4 < 0x20000) {
      *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar11 * 4) =
           *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar11 * 4) & 0x7fff | iVar4 * 0x8000;
      FUN_0c611170(unaff_r5,uStack_7c);
LAB_0c61b1f4:
      if (*(int *)(param_1 + 0x10) != 0x106) {
        if (puVar14 == *(uint **)(param_1 + 4)) goto LAB_0c61b2a8;
        uVar17 = *(undefined4 *)(param_1 + 0x34);
        unaff_r5 = (int *)FUN_0c616d18(param_1,0x106);
        uVar5 = 0x108;
        unaff_r10 = puStack_78;
        goto LAB_0c61ac0a;
      }
      goto LAB_0c61b2bc;
    }
  }
LAB_0c61b420:
  FUN_0c61865c(unaff_r5[2],0x2cc04c2c);
code_r0x0c61b428:
  uVar5 = FUN_0c60d7b0(unaff_r5);
  iVar20 = *(int *)(param_1 + 0x44);
  iVar21 = *(int *)(iVar20 + 0x10);
  iVar11 = FUN_0c618770(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(iVar20 + 0xc),iVar21,
                        iVar20 + 0x14,0x10,0x7fff,0x2cc051e4);
  iVar18 = iVar21 * 0x10;
  *(int *)(iVar20 + 0xc) = iVar11;
  *(int *)(iVar11 + iVar18) = unaff_r8;
  *(int *)(*(int *)(iVar20 + 0xc) + iVar18 + 8) = iVar4;
  *(undefined1 *)(*(int *)(iVar20 + 0xc) + iVar18 + 0xc) =
       *(undefined1 *)(*(int *)(param_1 + 0x30) + 0x32);
  *(undefined1 *)(*(int *)(iVar20 + 0xc) + iVar18 + 0xd) = 0;
  *(undefined4 *)(*(int *)(iVar20 + 0xc) + iVar18 + 4) = uVar5;
  *(int *)(iVar20 + 0x10) = iVar21 + 1;
  goto LAB_0c61a636;
}


