// setting_disconnect_headset_2 @ 0xc6f2678  (thumb)

/* WARNING: Possible PIC construction at 0x0c6f2720: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f285a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f28a2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f28e2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6f28a6) */
/* WARNING: Removing unreachable block (ram,0x0c6f305c) */
/* WARNING: Removing unreachable block (ram,0x0c6f28b6) */
/* WARNING: Removing unreachable block (ram,0x0c6f285e) */
/* WARNING: Removing unreachable block (ram,0x0c6f2e58) */
/* WARNING: Removing unreachable block (ram,0x0c6f286e) */
/* WARNING: Removing unreachable block (ram,0x0c6f303c) */
/* WARNING: Removing unreachable block (ram,0x0c6f287c) */
/* WARNING: Removing unreachable block (ram,0x0c6f28e6) */

void setting_disconnect_headset_2(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  char *pcVar12;
  undefined4 *puVar13;
  char *pcVar14;
  undefined1 uVar15;
  char cVar16;
  char cVar17;
  ushort uVar18;
  char cVar19;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_a8;
  undefined4 uStack_68;
  
  iVar4 = FUN_0c6ff37c();
  if (param_3 == 0) {
    iVar8 = FUN_0c700190(param_2);
    if (iVar8 == 3) {
      if (param_2 == 0) goto LAB_0c6f28ea;
      uStack_c0 = FUN_0ca4fa14(0);
      uVar5 = FUN_0ca52f6c(&uStack_c0);
      iVar4 = func_0x0c597210(param_2,0);
      if (iVar4 == 0) goto LAB_0c6f29a6;
      iVar4 = func_0x0c597210(iVar4,0);
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2cc76e60,0x2cc0608c);
        return;
      }
      iVar8 = func_0x0c597210(iVar4,0);
      if (iVar8 == 0) {
        FUN_0ca4ef40(3,0,0x2cc76e88,0x2cc0608c);
        return;
      }
      FUN_0ca4f288(&uStack_b8,0x10,0x2cc76eb0,uVar5);
      puVar10 = &uStack_b8;
      goto SUB_0c595c20;
    }
    if (iVar8 != 2) {
      return;
    }
    iVar8 = func_0x0c597210(param_2,0);
    if (iVar8 == 0) {
LAB_0c6f29a6:
      FUN_0ca4ef40(3,0,0x2cc76e40,0x2cc0608c);
      return;
    }
    uVar9 = iVar4 - 2U & 0xffff;
    if (uVar9 < 100) {
      if (0x13 < uVar9) {
        uVar9 = 0x14;
      }
      uVar5 = FUN_0ca41990(0x2cc76f5c,0x2cc76f40);
      (*(code *)0x1c0756b1)(iVar8,uVar5,uVar9);
      return;
    }
    uVar5 = 0x2cc76f28;
  }
  else {
    if (iVar4 + -1 != param_3) {
      param_3 = param_3 + -1;
      iVar4 = FUN_0c8a2fb0(param_3);
      FUN_0c8a2f68(param_3);
      if (iVar4 == 0) {
        return;
      }
      if (*(char *)(iVar4 + 0x67) == '\0') {
        func_0x0c596e18(&uStack_68,0,0x40);
        FUN_0c5f3980(*(undefined4 *)(iVar4 + 0x30),*(undefined4 *)(iVar4 + 0x34),&uStack_68,0x40);
        uVar5 = FUN_0c6f7e38(0x120,0x20119ec0,*(undefined4 *)(iVar4 + 0x18));
        uVar11 = *(undefined4 *)(iVar4 + 0x10);
        *(undefined4 *)(iVar4 + 0x38) = uVar5;
        uVar5 = *(undefined4 *)(iVar4 + 0x24);
        FUN_0c6fa37c(iVar4);
        FUN_0c6fdb88(param_2,0,uVar5,uVar11);
        *(int *)(param_2 + 0x18) = iVar4;
        func_0x0c5964a8(param_2,0xc6f21c1);
        goto SUB_0c595e50;
      }
      if ((iRam20109ae8 != 0) && (iVar8 = *(int *)(iRam20109ae8 + 4), iVar8 != 0)) {
        (**(code **)(iVar8 + 4))(&uStack_68,iVar8,param_3);
      }
      iVar8 = *(int *)(iVar4 + 0x68);
      if (iVar8 == 0) {
        FUN_0ca4ef40(3,0,0x2cc76f78,0x2cc0608c);
      }
      else {
        bVar3 = uStack_a8._3_1_;
        bVar1 = uStack_68._3_1_;
        bVar2 = uStack_b8._3_1_;
        if (*(char *)(iVar8 + 0x15) == '\x01') {
          puVar7 = *(undefined1 **)(iVar8 + 4);
          if (puVar7 != (undefined1 *)0x0) {
            puVar10 = *(undefined4 **)(puVar7 + 4);
            bVar1 = uStack_c0._3_1_;
            switch(*puVar7) {
            case 1:
              if ((puVar10 == (undefined4 *)0x0) ||
                 (puVar13 = *(undefined4 **)(puVar7 + 8), puVar13 == (undefined4 *)0x0)) {
LAB_0c6f316c:
                FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c);
              }
              else {
                uStack_68 = CONCAT13(uStack_68._3_1_,0xffffff);
                uStack_b8 = CONCAT13(uStack_b8._3_1_,0xbbbbbb);
                uStack_a8 = CONCAT13(uStack_a8._3_1_,0xfa0000);
                uStack_a8 = CONCAT22(uStack_a8._2_2_,0x4238);
                cVar19 = *(char *)(puVar10 + 1);
                iVar8 = uStack_68;
joined_r0x0c6f3160:
                if (cVar19 != '\0') {
                  uStack_a8._3_1_ = (byte)((uint)uStack_a8 >> 0x18);
                  uStack_a8._0_3_ =
                       CONCAT12(*(undefined1 *)((int)puVar10 + 6),
                                CONCAT11(*(undefined1 *)((int)puVar10 + 7),
                                         *(undefined1 *)(puVar10 + 2)));
                }
                uStack_68 = iVar8;
                if (*(char *)(puVar13 + 1) != '\0') {
                  uStack_68._0_2_ =
                       CONCAT11(*(undefined1 *)((int)puVar13 + 7),*(undefined1 *)(puVar13 + 2));
                  uStack_68._3_1_ = (byte)((uint)iVar8 >> 0x18);
                  uStack_68._0_3_ =
                       CONCAT12(*(undefined1 *)((int)puVar13 + 6),(undefined2)uStack_68);
                }
                FUN_0c6fa574(param_2,*(undefined4 *)(iVar4 + 0x20),*puVar10,*puVar13);
              }
              break;
            case 2:
              if ((puVar10 == (undefined4 *)0x0) ||
                 (puVar13 = *(undefined4 **)(puVar7 + 8), puVar13 == (undefined4 *)0x0))
              goto LAB_0c6f316c;
              uStack_b8 = CONCAT13(uStack_b8._3_1_,0xbbbbbb);
              uStack_a8 = CONCAT13(uStack_a8._3_1_,0xffffff);
              uStack_68 = CONCAT13(uStack_68._3_1_,0xffffff);
              if (*(char *)(puVar10 + 1) != '\0') {
                uStack_a8._0_3_ =
                     CONCAT12(*(undefined1 *)((int)puVar10 + 6),
                              CONCAT11(*(undefined1 *)((int)puVar10 + 7),
                                       *(undefined1 *)(puVar10 + 2)));
              }
              if (*(char *)(puVar13 + 1) != '\0') {
                uStack_68._0_2_ =
                     CONCAT11(*(undefined1 *)((int)puVar13 + 7),*(undefined1 *)(puVar13 + 2));
                uStack_68._0_3_ = CONCAT12(*(undefined1 *)((int)puVar13 + 6),(undefined2)uStack_68);
              }
              FUN_0c6fa648(param_2,*(undefined4 *)(iVar4 + 0x20),*puVar10,*puVar13);
              break;
            case 3:
              if ((puVar10 == (undefined4 *)0x0) ||
                 (puVar13 = *(undefined4 **)(puVar7 + 8), puVar13 == (undefined4 *)0x0))
              goto LAB_0c6f316c;
              uStack_c0._0_4_ = (uint)uStack_c0._3_1_ << 0x18;
              uStack_a8 = CONCAT13(uStack_a8._3_1_,0x4d0000);
              uStack_68 = CONCAT13(uStack_68._3_1_,0x277af7);
              uStack_a8 = CONCAT22(uStack_a8._2_2_,0x4d4d);
              if (*(char *)(puVar10 + 1) != '\0') {
                uStack_c0._0_3_ =
                     CONCAT12(*(undefined1 *)((int)puVar10 + 6),
                              CONCAT11(*(undefined1 *)((int)puVar10 + 7),
                                       *(undefined1 *)(puVar10 + 2)));
                uStack_c0._0_4_ = CONCAT13(bVar1,(undefined3)uStack_c0);
              }
              if (*(char *)(puVar13 + 1) != '\0') {
                uStack_a8 = CONCAT31(CONCAT21(uStack_a8._2_2_,*(undefined1 *)((int)puVar13 + 7)),
                                     *(undefined1 *)(puVar13 + 2));
                uStack_a8._0_3_ = CONCAT12(*(undefined1 *)((int)puVar13 + 6),(undefined2)uStack_a8);
                uStack_a8 = CONCAT13(bVar3,(undefined3)uStack_a8);
              }
              iVar8 = *(int *)(puVar7 + 0xc);
              if (iVar8 == 0) {
                if ((puVar7[0x10] != '\0') && (puVar7[0x13] != '\0')) {
                  uVar15 = 0x4d;
                  uVar18 = 0x4d4d;
                  goto LAB_0c6f2bf4;
                }
                uVar18 = 0x4d4d;
                uVar15 = 0x4d;
              }
              else {
                if (*(char *)(iVar8 + 4) == '\0') {
                  uVar18 = 0x4d4d;
                  uVar15 = 0x4d;
                }
                else {
                  uVar15 = *(undefined1 *)(iVar8 + 6);
                  uVar18 = (ushort)((*(ushort *)(iVar8 + 7) & 0xff) << 8) |
                           *(ushort *)(iVar8 + 7) >> 8;
                  uStack_68._0_3_ =
                       CONCAT12(uVar15,CONCAT11(*(undefined1 *)(iVar8 + 7),
                                                *(undefined1 *)(iVar8 + 8)));
                }
                if ((puVar7[0x10] != '\0') && (puVar7[0x13] != '\0')) {
LAB_0c6f2bf4:
                  uStack_68._0_3_ =
                       CONCAT12(puVar7[0x15],
                                (ushort)((*(ushort *)(puVar7 + 0x16) & 0xff) << 8) |
                                *(ushort *)(puVar7 + 0x16) >> 8);
                }
              }
              uStack_b8._0_3_ = CONCAT12(uVar15,uVar18);
              FUN_0c6fac10(param_2,*(undefined4 *)(iVar4 + 0x24),*puVar10,*puVar13);
              break;
            case 4:
              if ((puVar10 == (undefined4 *)0x0) ||
                 (puVar13 = *(undefined4 **)(puVar7 + 8), puVar13 == (undefined4 *)0x0))
              goto LAB_0c6f316c;
              uStack_c0._0_4_ = (uint)uStack_c0._3_1_ << 0x18;
              uStack_b8 = (uint)uStack_b8._3_1_ << 0x18;
              uStack_a8 = (uint)uStack_a8._3_1_ << 0x18;
              uStack_68 = CONCAT13(uStack_68._3_1_,0xffb514);
              if (*(char *)(puVar10 + 1) != '\0') {
                uStack_c0._0_3_ =
                     CONCAT12(*(undefined1 *)((int)puVar10 + 6),
                              CONCAT11(*(undefined1 *)((int)puVar10 + 7),
                                       *(undefined1 *)(puVar10 + 2)));
                uStack_c0._0_4_ = CONCAT13(bVar1,(undefined3)uStack_c0);
              }
              if (*(char *)(puVar13 + 1) != '\0') {
                uStack_b8._0_3_ =
                     CONCAT12(*(undefined1 *)((int)puVar13 + 6),
                              CONCAT11(*(undefined1 *)((int)puVar13 + 7),
                                       *(undefined1 *)(puVar13 + 2)));
                uStack_b8 = CONCAT13(bVar2,(undefined3)uStack_b8);
              }
              iVar8 = *(int *)(puVar7 + 0xc);
              if ((iVar8 != 0) && (*(char *)(iVar8 + 4) != '\0')) {
                uStack_a8._0_3_ =
                     CONCAT12(*(undefined1 *)(iVar8 + 6),
                              CONCAT11(*(undefined1 *)(iVar8 + 7),*(undefined1 *)(iVar8 + 8)));
                uStack_a8 = CONCAT13(bVar3,(undefined3)uStack_a8);
              }
              FUN_0c6fb438(param_2,*(undefined4 *)(iVar4 + 0x24),*puVar10,*puVar13);
              break;
            default:
              if ((puVar10 != (undefined4 *)0x0) &&
                 (puVar13 = *(undefined4 **)(puVar7 + 8), puVar13 != (undefined4 *)0x0)) {
                uStack_a8 = (uint)uStack_a8._3_1_ << 0x18;
                uStack_b8 = CONCAT13(uStack_b8._3_1_,0xffffff);
                uStack_68 = CONCAT13(uStack_68._3_1_,0x666666);
                cVar19 = *(char *)(puVar10 + 1);
                iVar8 = uStack_68;
                goto joined_r0x0c6f3160;
              }
            }
          }
        }
        else if ((*(char *)(iVar8 + 0x15) == '\x02') &&
                (pcVar14 = *(char **)(iVar8 + 8), pcVar14 != (char *)0x0)) {
          cVar19 = *pcVar14;
          if (cVar19 == '\x02') {
            FUN_0c6fc61c(param_2,*(undefined4 *)(iVar4 + 0x24),*(undefined4 *)(iVar4 + 0xc),
                         *(undefined4 *)(pcVar14 + 8));
          }
          else if (cVar19 == '\x03') {
            uStack_b8 = uStack_b8 & 0xff000000;
            if (pcVar14[0xc] != '\0') {
              uStack_b8._0_3_ = CONCAT12(pcVar14[0xe],CONCAT11(pcVar14[0xf],pcVar14[0x10]));
              uStack_b8 = CONCAT13(bVar2,(undefined3)uStack_b8);
            }
            iVar6 = *(int *)(pcVar14 + 8);
            iVar8 = 0x2ccef414;
            if (iVar6 == 0) {
              iVar6 = 0x2ccef414;
            }
            if ((pcVar14[0x44] != '\0') && (iVar8 = *(int *)(pcVar14 + 0x48), iVar8 == 0)) {
              iVar8 = 0x2ccef414;
            }
            if (pcVar14[0x54] == '\0') {
              cVar17 = ' ';
              cVar16 = '.';
              cVar19 = '=';
            }
            else {
              cVar19 = pcVar14[0x56];
              cVar16 = pcVar14[0x57];
              cVar17 = pcVar14[0x58];
            }
            uStack_68._0_2_ = CONCAT11(cVar16,cVar17);
            uStack_68._0_3_ = CONCAT12(cVar19,(undefined2)uStack_68);
            if ((pcVar14[0x44] == '\0') || (pcVar14[0x4c] == '\0')) {
              cVar17 = '\x14';
              cVar16 = -0x4b;
              cVar19 = -1;
            }
            else {
              cVar19 = pcVar14[0x4e];
              cVar16 = pcVar14[0x4f];
              cVar17 = pcVar14[0x50];
            }
            uStack_a8._0_2_ = CONCAT11(cVar16,cVar17);
            uStack_a8 = CONCAT22(CONCAT11(uStack_a8._3_1_,cVar19),(undefined2)uStack_a8);
            FUN_0c6fca28(param_2,*(undefined4 *)(iVar4 + 0x24),iVar6,iVar8);
          }
          else if (cVar19 == '\x01') {
            if ((pcVar14[0x5c] == '\0') || (*(int *)(pcVar14 + 0x60) == 0)) {
              pcVar12 = pcVar14 + 0x28;
            }
            else {
              pcVar12 = pcVar14 + 0x60;
            }
            uStack_68 = (uint)uStack_68._3_1_ << 0x18;
            if (pcVar12[4] != '\0') {
              uStack_68._0_3_ = CONCAT12(pcVar12[6],CONCAT11(pcVar12[7],pcVar12[8]));
              uStack_68 = CONCAT13(bVar1,(undefined3)uStack_68);
            }
            if (pcVar14[0x14] == '\0') {
              uVar5 = 0x2ccef414;
            }
            else {
              uVar5 = *(undefined4 *)(pcVar14 + 0x18);
            }
            FUN_0c6fbfd0(param_2,*(undefined4 *)(iVar4 + 0x24),*(undefined4 *)(pcVar14 + 8),uVar5);
          }
          else {
            if (pcVar14[0x24] == '\0') {
              uVar5 = 0x2ccef414;
            }
            else {
              uVar5 = *(undefined4 *)(pcVar14 + 0x28);
            }
            iVar8 = FUN_0c700190(param_2);
            if (iVar8 == 0x16) {
              FUN_0c6fd03c(param_2,*(undefined4 *)(iVar4 + 0x24),*(undefined4 *)(pcVar14 + 8),uVar5)
              ;
            }
            else {
              FUN_0c5f3980(*(undefined4 *)(iVar4 + 0x30),*(undefined4 *)(iVar4 + 0x34),&uStack_68,
                           0x40);
              FUN_0c6fcd68(param_2,*(undefined4 *)(iVar4 + 0x24),*(undefined4 *)(iVar4 + 0xc),
                           *(undefined4 *)(pcVar14 + 8));
            }
          }
        }
      }
      iVar8 = func_0x0c597210(param_2,0);
      if (iVar8 != 0) {
        iVar6 = FUN_0c7005f4(param_2);
        if (iVar6 < 1) {
          iVar6 = 0x10;
        }
        FUN_0c700604(param_2,iVar8,iVar6);
      }
      *(int *)(param_2 + 0x18) = iVar4;
      func_0x0c5964a8(param_2,0xc6f21c1);
SUB_0c595e50:
      (*(code *)0x2c6c0d)(param_2,0xc6f21c1,7,param_3);
      return;
    }
    if (param_2 == 0) {
LAB_0c6f28ea:
      FUN_0ca4ef40(3,0,0x2cc76a54,0x2cc0608c);
      return;
    }
    iVar4 = func_0x0c597210(param_2,0);
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc767e0,0x2cc0608c);
      return;
    }
    iVar8 = func_0x0c597210(iVar4,0);
    if (iVar8 == 0) {
      FUN_0ca4ef40(3,0,0x2cc76800,0x2cc0608c);
      return;
    }
    uVar5 = 0x2cc767cc;
  }
  puVar10 = (undefined4 *)FUN_0ca41974(uVar5);
SUB_0c595c20:
  (*(code *)0x1c075625)(iVar8,puVar10);
  return;
}


