//  @ 0xc4d25d4  (thumb)

/* WARNING: Possible PIC construction at 0x0c4d27de: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d2cc8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d2b7a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d2694: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d2eda: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d2b66: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d2e84: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d2d82: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d2d98: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d2de0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d2e50: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d27d2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d2e2a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d2e20: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d2e70: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d2d70: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d2e0c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d2d0a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d27ba: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d266e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d2e94: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d2eee: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d2ea8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d2eba: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d2e60: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4d2eac) */
/* WARNING: Removing unreachable block (ram,0x0c4d2ef2) */
/* WARNING: Removing unreachable block (ram,0x0c4d2e98) */
/* WARNING: Removing unreachable block (ram,0x0c4d2672) */
/* WARNING: Removing unreachable block (ram,0x0c4d27be) */
/* WARNING: Removing unreachable block (ram,0x0c4d2d0e) */
/* WARNING: Removing unreachable block (ram,0x0c4d2e10) */
/* WARNING: Removing unreachable block (ram,0x0c4d2d74) */
/* WARNING: Removing unreachable block (ram,0x0c4d2e74) */
/* WARNING: Removing unreachable block (ram,0x0c4d2e24) */
/* WARNING: Removing unreachable block (ram,0x0c4d2e2e) */
/* WARNING: Removing unreachable block (ram,0x0c4d27d6) */
/* WARNING: Removing unreachable block (ram,0x0c4d2e54) */
/* WARNING: Removing unreachable block (ram,0x0c4d2de4) */
/* WARNING: Removing unreachable block (ram,0x0c4d2d9c) */
/* WARNING: Removing unreachable block (ram,0x0c4d2d86) */
/* WARNING: Removing unreachable block (ram,0x0c4d2e88) */
/* WARNING: Removing unreachable block (ram,0x0c4d2b6a) */
/* WARNING: Removing unreachable block (ram,0x0c4d2ede) */
/* WARNING: Removing unreachable block (ram,0x0c4d2698) */
/* WARNING: Removing unreachable block (ram,0x0c4d2b7e) */
/* WARNING: Removing unreachable block (ram,0x0c4d2ccc) */
/* WARNING: Removing unreachable block (ram,0x0c4d27e2) */
/* WARNING: Removing unreachable block (ram,0x0c4d2e64) */

void FUN_0c4d25d4(int *param_1,ushort *param_2,undefined4 *******param_3,undefined4 ******param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *******pppppppuVar9;
  undefined1 uVar10;
  char cVar11;
  code *pcVar12;
  int unaff_r7;
  int iVar13;
  undefined4 *******pppppppuVar14;
  undefined4 ******ppppppuVar15;
  uint *puVar16;
  undefined *in_lr;
  undefined8 uVar17;
  uint uStack_140;
  uint uStack_13c;
  undefined4 *****pppppuStack_138;
  uint uStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  int iStack_124;
  undefined1 uStack_11b;
  undefined2 uStack_11a;
  undefined4 *****pppppuStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 ****appppuStack_108 [5];
  undefined1 auStack_f4 [32];
  undefined4 ******ppppppuStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 *puStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *****pppppuStack_a8;
  undefined1 auStack_a4 [12];
  undefined1 auStack_98 [116];
  
  puVar16 = &uStack_140;
  iVar13 = *param_1;
  pppppppuVar9 = param_3;
  uVar3 = FUN_0c4c73a8();
  uVar4 = FUN_0c4c7288(param_1);
  switch(uVar4) {
  case 0:
  case 1:
    if (param_3 == (undefined4 *******)0x11) {
      param_4 = (undefined4 ******)(uint)*param_2;
      if (param_4 == (undefined4 ******)0xc) {
        miwear_rcvr_unlock_data(iVar13,60000);
        if ((char)param_2[4] == '\x02') {
          if (*(char *)(iVar13 + 0xf9) == '\0') {
            if ((char)param_2[0xc] == '\x03') {
              cVar11 = '\x04';
code_r0x0c4d2bda:
              *(char *)(iVar13 + 0xf8) = cVar11;
              piVar8 = (int *)FUN_0c4c6ec0();
              if (piVar8 != (int *)0x0) {
                pppppppuVar14 = (undefined4 *******)*piVar8;
                appppuStack_108[0] = (undefined4 *****)0x21;
                uStack_114 = 0;
                pppppuStack_a8 = (undefined4 ******)0x0;
                func_0x0c4349c0(auStack_a4,0,0x7c);
                param_4 = (undefined4 ******)0x80;
                pppppppuVar9 = (undefined4 *******)&pppppuStack_118;
                pppppuStack_118 = (undefined4 *****)CONCAT22(pppppuStack_118._2_2_,0x80);
                iVar5 = func_0x0c0e948c(0x2c7b13a8,&pppppuStack_a8);
                if (iVar5 != 0) {
                  uVar17 = FUN_0c4ca1c8(0x2c7b4a10);
                  param_3 = (undefined4 *******)((ulonglong)uVar17 >> 0x20);
                  if (1 < (uint)uVar17) {
                    uVar3 = 0x2c7b4ad4;
                    in_lr = &UNK_0c4d2ebf;
                    puVar16 = &uStack_140;
                    goto SUB_0c0ec318;
                  }
                  uVar2 = func_0x0c434888(0x2c7b4a50);
                  pppppuStack_118 = (undefined4 *****)CONCAT22(pppppuStack_118._2_2_,uVar2);
                  func_0x0c4349f0(&pppppuStack_a8,0x2c7b4a50,uVar2);
                }
                func_0x0c0e1006(auStack_f4);
                func_0x0c4349f0(((uint)pppppuStack_118 & 0xffff) + (int)&pppppuStack_a8,auStack_f4,6
                               );
                pppppuStack_118 =
                     (undefined4 *****)CONCAT22(pppppuStack_118._2_2_,(short)pppppuStack_118 + 6);
                func_0x0c0e8d54(&uStack_114);
                func_0x0c0e8d90(uStack_114,&pppppuStack_a8,(uint)pppppuStack_118 & 0xffff);
                func_0x0c0e8d9a(uStack_114,&ppppppuStack_d4);
                param_4 = (undefined4 ******)appppuStack_108;
                pppppppuVar9 = pppppppuVar14;
                iVar5 = FUN_0c4ca41c(&ppppppuStack_d4,0x10);
                if (iVar5 == 0) {
                  uVar7 = FUN_0c4ca1c8(0x2c7b4a10);
                  if (2 < uVar7) {
                    func_0x0c0ec318(0x2c7b4b14,pppppppuVar14);
                  }
                }
                else {
                  uVar17 = FUN_0c4ca1c8(0x2c7b4a10);
                  param_3 = (undefined4 *******)((ulonglong)uVar17 >> 0x20);
                  if ((int)uVar17 != 0) {
                    uVar3 = 0x2c7b4b40;
                    in_lr = &UNK_0c4d2ead;
                    puVar16 = &uStack_140;
                    goto SUB_0c0ec318;
                  }
                }
                func_0x0c0669b4(iVar13 + 0x17b,*piVar8);
                ppppppuRam200ee4dc = (undefined4 ******)func_0x0c0eb6d8();
                iVar5 = iVar13 + 0x38;
                iVar13 = 0x200ee4dc;
                func_0x0c0e899c(0,iVar5,piVar8[1] + 2);
                uVar7 = FUN_0c4ca1c8(0x2c7b4a10);
                if (uVar7 < 5) {
                  FUN_0c4c6878(uVar3,0x12,0x11,piVar8);
                  FUN_0c4c6f00(piVar8);
                  FUN_0c4c71e4(param_1,2);
                  return;
                }
                iVar5 = func_0x0c0eb6d8();
                param_3 = (undefined4 *******)0x2c7b3948;
                uVar3 = 0x2c7b4b70;
                pppppppuVar9 = (undefined4 *******)(iVar5 - (int)ppppppuRam200ee4dc);
                in_lr = &UNK_0c4d2ef3;
                param_4 = ppppppuRam200ee4dc;
                puVar16 = &uStack_140;
                goto SUB_0c0ec318;
              }
              break;
            }
          }
          else {
            cVar11 = (char)param_2[0xc];
            if (cVar11 == '\x02') goto code_r0x0c4d2bda;
          }
        }
        iVar5 = FUN_0c4ca1c8(0x2c7b4a10);
        if (iVar5 != 0) {
          param_4 = (undefined4 ******)(uint)(byte)param_2[0xc];
          pppppppuVar9 = (undefined4 *******)(uint)(byte)param_2[4];
          param_3 = (undefined4 *******)(uint)*(byte *)(iVar13 + 0xf9);
          uVar3 = 0x2c7b4a64;
          in_lr = &UNK_0c4d2e65;
SUB_0c0ec318:
          *(undefined4 *******)((int)puVar16 + -4) = param_4;
          *(undefined4 ********)((int)puVar16 + -8) = pppppppuVar9;
          *(undefined4 ********)((int)puVar16 + -0xc) = param_3;
          *(undefined4 *)((int)puVar16 + -0x10) = uVar3;
          *(undefined **)((int)puVar16 + -0x14) = in_lr;
          *(int *)((int)puVar16 + -0x18) = iVar13;
          *(undefined1 **)((int)puVar16 + -0x1c) = (undefined1 *)((int)puVar16 + -0xc);
          func_0x0c06aeb8(6,*(undefined4 *)((int)puVar16 + -0x10));
          return;
        }
        uStack_11b = 3;
        FUN_0c4c6878(uVar3,0x12,3,&uStack_11b);
        uVar10 = 8;
      }
      else {
        if (param_4 != (undefined4 ******)0x3) {
          return;
        }
        iVar5 = FUN_0c4ca1c8(0x2c7b4a10);
        if (iVar5 != 0) {
          param_3 = (undefined4 *******)(uint)(byte)param_2[4];
          uVar3 = 0x2c7b4ba0;
          in_lr = &UNK_0c4d2e99;
          puVar16 = &uStack_140;
          goto SUB_0c0ec318;
        }
        cVar11 = (char)param_2[4];
        if (cVar11 != '\n') goto joined_r0x0c4d26c0;
        uVar10 = 6;
      }
    }
    else {
      param_4 = (undefined4 ******)((int)param_3 - 0x11);
      if ((undefined4 ******)0x8 < param_4) {
        return;
      }
      iVar5 = FUN_0c4ca1c8(0x2c7b4a10);
      if (iVar5 != 0) {
        pppppppuVar9 = (undefined4 *******)0x11;
        uVar3 = 0x2c7b4bd4;
        in_lr = &UNK_0c4d2673;
        puVar16 = &uStack_140;
        goto SUB_0c0ec318;
      }
code_r0x0c4d260e:
      uStack_11b = 8;
      FUN_0c4c6878(uVar3,param_3,3,&uStack_11b);
      uVar10 = 8;
    }
    goto code_r0x0c4d2624;
  case 2:
    if (param_3 != (undefined4 *******)0x12) {
      iVar5 = FUN_0c4ca1c8(0x2c7b4a10);
      if (iVar5 != 0) {
        pppppppuVar9 = (undefined4 *******)0x12;
        uVar3 = 0x2c7b4bd4;
        in_lr = &UNK_0c4d27bf;
        puVar16 = &uStack_140;
        goto SUB_0c0ec318;
      }
      goto code_r0x0c4d260e;
    }
    param_4 = (undefined4 ******)(uint)*param_2;
    if (param_4 == (undefined4 ******)0x12) {
      pppppuStack_a8 = (undefined4 ******)0x0;
      func_0x0c4349c0(auStack_a4,0,0x3c);
      ppppppuStack_d4 = (undefined4 ******)CONCAT31(ppppppuStack_d4._1_3_,0x40);
      miwear_rcvr_unlock_data(iVar13,15000);
      ppppppuRam200ee4dc = (undefined4 ******)func_0x0c0eb6d8();
      ppppppuVar15 = (undefined4 ******)(iVar13 + 0x58);
      pppppppuVar9 = (undefined4 *******)(*(int *)(param_2 + 4) + 2);
      param_4 = ppppppuVar15;
      func_0x0c0e8a48(0,iVar13 + 0x38);
      uVar7 = FUN_0c4ca1c8(0x2c7b4a10);
      if (4 < uVar7) {
        iVar5 = func_0x0c0eb6d8();
        param_3 = (undefined4 *******)0x2c7b3958;
        pppppppuVar9 = (undefined4 *******)(iVar5 - (int)ppppppuRam200ee4dc);
        uVar3 = 0x2c7b4b70;
        in_lr = &UNK_0c4d2d0f;
        puVar16 = &uStack_140;
        goto SUB_0c0ec318;
      }
      uVar7 = FUN_0c4ca1c8(0x2c7b4a10);
      if (4 < uVar7) {
        pppppppuVar9 = (undefined4 *******)0x20;
        func_0x0c0ebcfc(0x2c7b3960,ppppppuVar15);
      }
      param_4 = (undefined4 ******)(uint)*(byte *)(iVar13 + 0xf8);
      if (param_4 == (undefined4 ******)0x2) {
        func_0x0c0e8d2e(&pppppuStack_a8,&ppppppuStack_d4);
        uVar7 = (uint)ppppppuStack_d4 & 0xff;
        if (uVar7 < 0x10) {
          uVar7 = 0x10;
        }
        uVar7 = uVar7 + 0x10 & 0xff;
      }
      else {
        param_4 = (undefined4 ******)0x0;
        uVar7 = 0x20;
        ppppppuStack_d4 = (undefined4 ******)((uint)ppppppuStack_d4 & 0xffffff00);
      }
      uVar7 = func_0x0c0e0a8c(uVar7);
      if (uVar7 == 0) {
        uVar17 = FUN_0c4ca1c8(0x2c7b4a10);
        param_3 = (undefined4 *******)((ulonglong)uVar17 >> 0x20);
        if ((int)uVar17 != 0) {
          uVar3 = 0x2c7b4c0c;
          in_lr = &UNK_0c4d2e11;
          puVar16 = &uStack_140;
          goto SUB_0c0ec318;
        }
      }
      else {
        ppppppuRam200ee4dc = (undefined4 ******)func_0x0c0eb6d8();
        iStack_124 = uVar7 + 0x10;
        func_0x0c4349f0(uVar7,*(int *)(param_2 + 6) + 2);
        func_0x0c4349f0(iStack_124,&pppppuStack_a8,(uint)ppppppuStack_d4 & 0xff);
        param_4 = (undefined4 ******)(((uint)ppppppuStack_d4 & 0xff) + 0x10);
        uStack_140 = uVar7;
        func_0x0c0e8cf4(ppppppuVar15,0x20,uVar7);
        uVar6 = FUN_0c4ca1c8(0x2c7b4a10);
        if (4 < uVar6) {
          iVar5 = func_0x0c0eb6d8();
          param_3 = (undefined4 *******)0x2c7afc58;
          pppppppuVar9 = (undefined4 *******)(iVar5 - (int)ppppppuRam200ee4dc);
          uVar3 = 0x2c7b4b70;
          in_lr = &UNK_0c4d2d75;
          puVar16 = &uStack_140;
          goto SUB_0c0ec318;
        }
        pppppppuVar9 = (undefined4 *******)0x20;
        iVar5 = func_0x0c06674e(uVar7,*(int *)(param_2 + 8) + 2);
        if (iVar5 == 0) {
          func_0x0c4349f0(iVar13 + 0x18,*(int *)(param_2 + 6) + 2,0x10);
          ppppppuRam200ee4dc = (undefined4 ******)func_0x0c0eb6d8();
          iVar5 = iVar13 + 0x28;
          func_0x0c0eb660(iVar5,0x10);
          func_0x0c4349f0(uVar7,iVar5,0x10);
          func_0x0c4349f0(iStack_124,&pppppuStack_a8,(uint)ppppppuStack_d4 & 0xff);
          param_4 = (undefined4 ******)(((uint)ppppppuStack_d4 & 0xff) + 0x10);
          uStack_140 = uVar7;
          func_0x0c0e8cf4(ppppppuVar15,0x20,uVar7);
          uVar6 = FUN_0c4ca1c8(0x2c7b4a10);
          if (4 < uVar6) {
            iVar5 = func_0x0c0eb6d8();
            param_3 = (undefined4 *******)0x2c7afc58;
            pppppppuVar9 = (undefined4 *******)(iVar5 - (int)ppppppuRam200ee4dc);
            uVar3 = 0x2c7b4b70;
            in_lr = &UNK_0c4d2e25;
            puVar16 = &uStack_140;
            goto SUB_0c0ec318;
          }
          piVar8 = (int *)FUN_0c4c6f28();
          if (piVar8 != (int *)0x0) {
            func_0x0c4349f0(*piVar8 + 2,iVar5,0x10);
            func_0x0c4349f0(piVar8[1] + 2,uVar7,0x20);
            func_0x0c0e0aa0(uVar7);
            FUN_0c4c6878(uVar3,0x13,0x13,piVar8);
            FUN_0c4c6f68(piVar8);
            FUN_0c4c71e4(param_1,3);
            return;
          }
          func_0x0c0e0aa0(uVar7);
        }
        else {
          uVar17 = FUN_0c4ca1c8(0x2c7b4a10);
          param_3 = (undefined4 *******)((ulonglong)uVar17 >> 0x20);
          if ((int)uVar17 != 0) {
            uVar3 = 0x2c7b4c40;
            in_lr = &UNK_0c4d2e75;
            puVar16 = &uStack_140;
            goto SUB_0c0ec318;
          }
          uStack_11b = 7;
          FUN_0c4c6878(uVar3,0x13,3,&uStack_11b);
          func_0x0c0e0aa0(uVar7);
        }
      }
    }
    else {
      if (param_4 != (undefined4 ******)0x3) {
        return;
      }
      iVar5 = FUN_0c4ca1c8(0x2c7b4a10);
      if (iVar5 != 0) {
        param_3 = (undefined4 *******)(uint)(byte)param_2[4];
        uVar3 = 0x2c7b4ba0;
        in_lr = &UNK_0c4d2e2f;
        puVar16 = &uStack_140;
        goto SUB_0c0ec318;
      }
      cVar11 = (char)param_2[4];
joined_r0x0c4d26c0:
      if (cVar11 == '\x06') {
        uVar10 = 1;
        goto code_r0x0c4d2624;
      }
    }
    break;
  case 3:
    if (param_3 != (undefined4 *******)0x13) {
      iVar5 = FUN_0c4ca1c8(0x2c7b4a10);
      if (iVar5 != 0) {
        pppppppuVar9 = (undefined4 *******)0x13;
        uVar3 = 0x2c7b4bd4;
        in_lr = &UNK_0c4d27d7;
        puVar16 = &uStack_140;
        goto SUB_0c0ec318;
      }
      goto code_r0x0c4d260e;
    }
    param_4 = (undefined4 ******)(uint)*param_2;
    if (param_4 == (undefined4 ******)0x14) {
      ppppppuStack_d4 = pppppppuRam2c7b4f74;
      uStack_d0 = uRam2c7b4f78;
      uStack_cc = uRam2c7b4f7c;
      puStack_c8 = puRam2c7b4f80;
      uStack_c4 = uRam2c7b4f84;
      uStack_c0 = uRam2c7b4f88;
      uStack_bc = uRam2c7b4f8c;
      uStack_b8 = uRam2c7b4f90;
      uStack_b4 = uRam2c7b4f94;
      uStack_b0 = uRam2c7b4f98;
      uStack_ac = uRam2c7b4f9c;
      pppppppuVar9 = (undefined4 *******)0x7c;
      pppppuStack_a8 = (undefined4 ******)0x0;
      func_0x0c4349c0(auStack_a4,0);
      uStack_11a = 0x80;
      miwear_rcvr_unlock_data(iVar13,15000);
      param_4 = (undefined4 ******)(uint)(byte)param_2[4];
      if (param_4 == (undefined4 ******)0x0) {
        uVar17 = FUN_0c4ca1c8(0x2c7b4a10);
        param_3 = (undefined4 *******)((ulonglong)uVar17 >> 0x20);
        if ((int)uVar17 != 0) {
          uVar3 = 0x2c7b4c74;
          in_lr = &UNK_0c4d2e55;
          puVar16 = &uStack_140;
          goto SUB_0c0ec318;
        }
      }
      else {
        ppppppuRam200ee4dc = (undefined4 ******)func_0x0c0eb6d8();
        func_0x0c4349f0(&pppppuStack_a8,iVar13 + 0x28,0x10);
        func_0x0c4349f0(auStack_98,iVar13 + 0x18,0x10);
        uVar1 = func_0x0c434888(0x2c7b3978);
        param_4 = (undefined4 ******)0x20;
        uStack_13c = (uint)uVar1;
        uStack_134 = 0x40;
        uStack_140 = 0x2c7b3978;
        pppppppuVar9 = (undefined4 *******)&pppppuStack_a8;
        pppppuStack_138 = (undefined4 ******)(iVar13 + 0x78U);
        func_0x0c0e8b98(iVar13 + 0x58,0x20);
        uVar7 = FUN_0c4ca1c8(0x2c7b4a10);
        if (4 < uVar7) {
          iVar5 = func_0x0c0eb6d8();
          param_3 = (undefined4 *******)0x2c7afba8;
          pppppppuVar9 = (undefined4 *******)(iVar5 - (int)ppppppuRam200ee4dc);
          uVar3 = 0x2c7b4b70;
          in_lr = &UNK_0c4d2de5;
          puVar16 = &uStack_140;
          goto SUB_0c0ec318;
        }
        uVar7 = FUN_0c4ca1c8(0x2c7b4a10);
        if (4 < uVar7) {
          pppppppuVar9 = (undefined4 *******)0x10;
          func_0x0c0ebcfc(0x2c7b446c,(undefined4 ******)(iVar13 + 0x78U));
        }
        uVar7 = FUN_0c4ca1c8(0x2c7b4a10);
        if (4 < uVar7) {
          pppppppuVar9 = (undefined4 *******)0x10;
          func_0x0c0ebcfc(0x2c7b448c,iVar13 + 0x88);
        }
        uVar7 = FUN_0c4ca1c8(0x2c7b4a10);
        if (4 < uVar7) {
          pppppppuVar9 = (undefined4 *******)0x10;
          func_0x0c0ebcfc(0x2c7b39a8,iVar13 + 0xa0);
        }
        uVar7 = FUN_0c4ca1c8(0x2c7b4a10);
        if (4 < uVar7) {
          func_0x0c0ec318(0x2c7b4cac,*(undefined4 *)(iVar13 + 0x98));
        }
        uVar7 = FUN_0c4ca1c8(0x2c7b4a10);
        if (4 < uVar7) {
          param_3 = *(undefined4 ********)(iVar13 + 0x9c);
          uVar3 = 0x2c7b4ce8;
          in_lr = &UNK_0c4d2d9d;
          puVar16 = &uStack_140;
          goto SUB_0c0ec318;
        }
        ppppppuRam200ee4dc = (undefined4 ******)func_0x0c0eb6d8();
        func_0x0c4349c0(&pppppuStack_a8,0,0x80);
        iVar5 = func_0x0c0e948c(0x2c7b13a8,&pppppuStack_a8,&uStack_11a);
        ppppppuStack_d4 = (undefined4 *******)0x2c7b4a50;
        if (iVar5 == 0) {
          ppppppuStack_d4 = &pppppuStack_a8;
        }
        iVar5 = func_0x0c0e7820(auStack_f4,0x1f);
        if (iVar5 != 0) {
          func_0x0c0669b4(auStack_f4,0x2c7b0a88);
        }
        param_4 = (undefined4 ******)0x0;
        uStack_d0 = CONCAT22(uStack_d0._2_2_,2);
        pppppppuVar9 = &ppppppuStack_d4;
        uStack_c4 = uStack_c4 & 0xffffff00;
        uStack_bc = uStack_bc & 0xffffff00;
        pppppuStack_118 = (undefined4 ******)0x0;
        puStack_c8 = auStack_f4;
        iVar5 = func_0x0c513950(&pppppuStack_118,0x2c7c5b90);
        if (iVar5 != 0) {
          piVar8 = (int *)local_bind_fsm_timeout_handler();
          if (piVar8 == (int *)0x0) {
            uVar17 = FUN_0c4ca1c8(0x2c7b4a10);
            param_3 = (undefined4 *******)((ulonglong)uVar17 >> 0x20);
            if ((int)uVar17 != 0) {
              uVar3 = 0x2c7b4d60;
              in_lr = &UNK_0c4d2e89;
              puVar16 = &uStack_140;
              goto SUB_0c0ec318;
            }
          }
          else {
            func_0x0c5131a8(appppuStack_108,*piVar8 + 2,pppppuStack_118);
            func_0x0c5138d0(appppuStack_108,0x2c7c5b90,&ppppppuStack_d4);
            ppppppuRam200ee4dc = (undefined4 ******)func_0x0c0eb6d8();
            uStack_114 = uRam2c7b3f94;
            uStack_110 = uRam2c7b3f98;
            uStack_10c = uRam2c7b3f9c;
            uStack_13c = *piVar8 + 2;
            pppppuStack_138 = pppppuStack_118;
            iStack_130 = (int)pppppuStack_118 + uStack_13c;
            uStack_140 = 9;
            uStack_12c = 4;
            uStack_134 = uStack_13c;
            param_3 = (undefined4 *******)func_0x0c0e9514(iVar13 + 0x88,&uStack_114,0xc,0x2c7b3db0);
            pppppppuVar9 = (undefined4 *******)*piVar8;
            param_4 = (undefined4 ******)(pppppuStack_118 + 1);
            *(short *)pppppppuVar9 = (short)param_4;
            uVar7 = FUN_0c4ca1c8(0x2c7b4a10);
            if (4 < uVar7) {
              iVar5 = func_0x0c0eb6d8();
              param_3 = (undefined4 *******)0x2c7b4d98;
              pppppppuVar9 = (undefined4 *******)(iVar5 - (int)ppppppuRam200ee4dc);
              uVar3 = 0x2c7b4b70;
              in_lr = &UNK_0c4d2b6b;
              puVar16 = &uStack_140;
              goto SUB_0c0ec318;
            }
            if (param_3 == (undefined4 *******)0x0) {
              FUN_0c4c6878(uVar3,0x19,0x1d,piVar8);
              FUN_0c4c6fbc(piVar8);
              FUN_0c4c71e4(param_1,4);
              return;
            }
            iVar5 = FUN_0c4ca1c8(0x2c7b4a10);
            if (iVar5 != 0) {
              uVar3 = 0x2c7b4da8;
              in_lr = &UNK_0c4d2edf;
              puVar16 = &uStack_140;
              goto SUB_0c0ec318;
            }
            uStack_11b = 3;
            FUN_0c4c6878(uVar3,0x19,3,&uStack_11b);
          }
          break;
        }
        uVar17 = FUN_0c4ca1c8(0x2c7b4a10);
        param_3 = (undefined4 *******)((ulonglong)uVar17 >> 0x20);
        if ((int)uVar17 != 0) {
          uVar3 = 0x2c7b4d24;
          in_lr = &UNK_0c4d2d87;
          puVar16 = &uStack_140;
          goto SUB_0c0ec318;
        }
      }
      uStack_11b = 100;
      FUN_0c4c6878(uVar3,0x19,3,&uStack_11b);
    }
    else {
      if (param_4 != (undefined4 ******)0x3) {
        return;
      }
      iVar5 = FUN_0c4ca1c8(0x2c7b4a10);
      if (iVar5 != 0) {
        param_3 = (undefined4 *******)(uint)(byte)param_2[4];
        uVar3 = 0x2c7b4ba0;
        in_lr = &UNK_0c4d2699;
        puVar16 = &uStack_140;
        goto SUB_0c0ec318;
      }
    }
    break;
  case 4:
    if (param_3 != (undefined4 *******)0x19) {
      iVar5 = FUN_0c4ca1c8(0x2c7b4a10);
      if (iVar5 != 0) {
        pppppppuVar9 = (undefined4 *******)0x19;
        uVar3 = 0x2c7b4bd4;
        in_lr = &UNK_0c4d27e3;
        puVar16 = &uStack_140;
        goto SUB_0c0ec318;
      }
      goto code_r0x0c4d260e;
    }
    if (*param_2 != 3) {
      return;
    }
    param_4 = (undefined4 ******)(uint)(byte)param_2[4];
    if (param_4 == (undefined4 ******)0x0) {
      pppppuStack_138 = (undefined4 *****)(iVar13 + 0xa0);
      param_4 = *(undefined4 *******)(iVar13 + 0x1bc);
      pppppppuVar9 = (undefined4 *******)(uint)*(byte *)(iVar13 + 0x1bb);
      uStack_13c = iVar13 + 0x17b;
      uStack_140 = (uint)*(ushort *)(iVar13 + 0x1c0);
      iVar5 = func_0x0c4d3694(param_1 + 2,iVar13 + 0x19c);
      if (iVar5 == 0) {
        func_0x0c4349f0(iVar13 + 0xb8,iVar13 + 0x78,0x10);
        pppppppuVar9 = (undefined4 *******)0x10;
        func_0x0c4349f0(iVar13 + 200,iVar13 + 0x88);
        *(undefined4 *)(iVar13 + 0xdc) = *(undefined4 *)(iVar13 + 0x9c);
        param_4 = *(undefined4 *******)(iVar13 + 0x98);
        *(undefined4 *******)(iVar13 + 0xd8) = param_4;
        FUN_0c4c9e1c(param_1 + 0x1f,iVar13 + 0xb8);
        FUN_0c4c732c(param_1,1);
        iVar13 = *param_1;
        pcVar12 = *(code **)(iVar13 + 0x218);
        if (pcVar12 != (code *)0x0) {
          *(undefined1 *)(iVar13 + 0x1c4) = 3;
          uVar3 = FUN_0c4c73a8(param_1);
          (*pcVar12)(uVar3,iVar13 + 0x1c4);
        }
        FUN_0c4c72bc(param_1);
        FUN_0c4c7188(param_1,0);
        uVar17 = FUN_0c4ca1c8(0x2c7b4a10);
        param_3 = (undefined4 *******)((ulonglong)uVar17 >> 0x20);
        if ((uint)uVar17 < 3) {
          return;
        }
        uVar3 = 0x2c7b4e1c;
        iVar13 = unaff_r7;
        puVar16 = (uint *)register0x00000054;
        goto SUB_0c0ec318;
      }
      uVar17 = FUN_0c4ca1c8(0x2c7b4a10);
      param_3 = (undefined4 *******)((ulonglong)uVar17 >> 0x20);
      if (2 < (uint)uVar17) {
        uVar3 = 0x2c7b4e48;
        in_lr = &UNK_0c4d2ccd;
        puVar16 = &uStack_140;
        goto SUB_0c0ec318;
      }
    }
    else {
      uVar17 = FUN_0c4ca1c8(0x2c7b4a10);
      param_3 = (undefined4 *******)((ulonglong)uVar17 >> 0x20);
      if ((int)uVar17 != 0) {
        uVar3 = 0x2c7b4de8;
        in_lr = &UNK_0c4d2b7f;
        puVar16 = &uStack_140;
        goto SUB_0c0ec318;
      }
    }
    break;
  default:
    goto LAB_0c4d2648;
  }
  uVar10 = 8;
code_r0x0c4d2624:
  *(undefined1 *)(iVar13 + 0x1c8) = uVar10;
  iVar13 = *param_1;
  pcVar12 = *(code **)(iVar13 + 0x218);
  if (pcVar12 != (code *)0x0) {
    *(undefined1 *)(iVar13 + 0x1c4) = 4;
    uVar3 = FUN_0c4c73a8(param_1);
    (*pcVar12)(uVar3,iVar13 + 0x1c4);
  }
  FUN_0c4c72bc(param_1);
LAB_0c4d2648:
  return;
}


