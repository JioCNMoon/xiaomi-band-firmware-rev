//  @ 0xc4c85fc  (thumb)

/* WARNING: Possible PIC construction at 0x0c4c8730: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c85c8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c840e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c844e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c8550: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c85d2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c8548: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c87c4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c87ea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c8204: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c8216: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c828a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c824e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c82e6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c8280: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c87b8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c86bc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4c87bc) */
/* WARNING: Removing unreachable block (ram,0x0c4c8284) */
/* WARNING: Removing unreachable block (ram,0x0c4c82ea) */
/* WARNING: Removing unreachable block (ram,0x0c4c8252) */
/* WARNING: Removing unreachable block (ram,0x0c4c828e) */
/* WARNING: Removing unreachable block (ram,0x0c4c821a) */
/* WARNING: Removing unreachable block (ram,0x0c4c8208) */
/* WARNING: Removing unreachable block (ram,0x0c4c87ee) */
/* WARNING: Removing unreachable block (ram,0x0c4c87c8) */
/* WARNING: Removing unreachable block (ram,0x0c4c854c) */
/* WARNING: Removing unreachable block (ram,0x0c4c85d6) */
/* WARNING: Removing unreachable block (ram,0x0c4c8554) */
/* WARNING: Removing unreachable block (ram,0x0c4c8452) */
/* WARNING: Removing unreachable block (ram,0x0c4c8412) */
/* WARNING: Removing unreachable block (ram,0x0c4c85cc) */
/* WARNING: Removing unreachable block (ram,0x0c4c8734) */
/* WARNING: Removing unreachable block (ram,0x0c4c86c0) */
/* WARNING: Removing unreachable block (ram,0x0c4c8258) */
/* WARNING: Removing unreachable block (ram,0x0c4c829e) */
/* WARNING: Removing unreachable block (ram,0x0c4c8270) */
/* WARNING: Removing unreachable block (ram,0x0c4c8276) */
/* WARNING: Removing unreachable block (ram,0x0c4c84bc) */
/* WARNING: Removing unreachable block (ram,0x0c4c849e) */
/* WARNING: Removing unreachable block (ram,0x0c4c84a6) */
/* WARNING: Removing unreachable block (ram,0x0c4c8576) */
/* WARNING: Removing unreachable block (ram,0x0c4c85ce) */

uint FUN_0c4c85fc(int *param_1,undefined4 param_2,uint param_3,int *param_4)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  int *unaff_r7;
  undefined4 in_lr;
  undefined8 uVar12;
  undefined1 auStack_40 [4];
  undefined4 *puStack_3c;
  undefined *puStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  uint *puStack_20;
  code *pcStack_1c;
  
  uVar12 = func_0x0c4ca1c8(0x2c7affb0);
  puVar9 = (uint *)((ulonglong)uVar12 >> 0x20);
  if ((uint)uVar12 < 4) {
    if (param_1 == (int *)0x0) {
      uVar12 = func_0x0c4ca1c8(0x2c7affb0);
      puVar9 = (uint *)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 == 0) {
        return 0;
      }
      uVar3 = 0x2c7b02d4;
      goto SUB_0c0ec318;
    }
    puVar9 = (uint *)param_1[4];
    if (puVar9 == (uint *)0x0) {
      uVar12 = func_0x0c4ca1c8(0x2c7affb0);
      puVar9 = (uint *)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 == 0) {
        return 0;
      }
      uVar3 = 0x2c7b0308;
      goto SUB_0c0ec318;
    }
    param_4 = (int *)(uint)*(byte *)(param_1 + 2);
    if (param_4 == (int *)0x2) {
      uVar12 = func_0x0c4ca1c8(0x2c7affb0);
      puVar9 = (uint *)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 == 0) {
        return 0;
      }
      uVar3 = 0x2c7b033c;
      goto SUB_0c0ec318;
    }
    param_4 = (int *)puVar9[7];
    if (param_4 == (int *)0x0) {
      uVar12 = func_0x0c4ca1c8(0x2c7affb0);
      puVar9 = (uint *)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 != 0) {
        uVar3 = 0x2c7b0364;
        in_lr = 0xc4c87bd;
        register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
        goto SUB_0c0ec318;
      }
      *(undefined1 *)(param_1 + 2) = 0;
    }
    else {
      uVar6 = (uint)*(byte *)(param_4 + 2);
      if (uVar6 < 2) {
        uVar1 = *(ushort *)((int)puVar9 + 0xe);
        iVar10 = 4;
      }
      else {
        if (uVar6 == 4) {
          iVar10 = 4;
        }
        else if (uVar6 - 2 < 2) {
          iVar10 = 6;
        }
        else {
          iVar10 = 0;
        }
        uVar1 = *(ushort *)((int)puVar9 + 0xe);
      }
      param_3 = (uint)uVar1;
      iVar4 = iVar10;
      if (param_3 == 1) {
        iVar4 = param_4[4] + param_4[6] + iVar10;
      }
      if ((ushort)puVar9[3] == param_3) {
        iVar4 = iVar4 + 4;
      }
      uVar6 = param_4[8] + iVar4;
      if (0xfff < uVar6) {
        uVar6 = 0x1000;
      }
      puVar11 = (uint *)(uVar6 - iVar4);
      uVar6 = func_0x0c0e0a8c(uVar6 + 0xc);
      puVar9[8] = uVar6;
      if (uVar6 == 0) {
        uVar6 = func_0x0c4ca1c8(0x2c7affb0);
        if (3 < uVar6) {
          uVar3 = 0x2c7afff8;
          in_lr = 0xc4c8285;
          register0x00000054 = (BADSPACEBASE *)&uStack_28;
          goto SUB_0c0ec318;
        }
        if (puVar9 == (uint *)0x0) {
          uVar12 = func_0x0c4ca1c8(0x2c7affb0);
          puVar9 = (uint *)((ulonglong)uVar12 >> 0x20);
          if ((int)uVar12 == 0) {
            return 0;
          }
          uVar3 = 0x2c7b0024;
          goto SUB_0c0ec318;
        }
        param_3 = puVar9[2];
        *(undefined1 *)(param_3 + 8) = 0;
        if (-1 < (int)*puVar9) {
          func_0x0c0ec4b4();
          *puVar9 = 0xffffffff;
        }
        param_4 = (int *)puVar9[7];
        if ((param_4 == (int *)0x0) || (param_4 = (int *)param_4[9], param_4 == (int *)0x0)) {
          uVar12 = func_0x0c4ca1c8(0x2c7affb0);
          if (3 < (uint)uVar12) {
            uVar3 = 0x2c7b00d8;
            in_lr = 0xc4c8253;
            puVar9 = (uint *)((ulonglong)uVar12 >> 0x20);
            register0x00000054 = (BADSPACEBASE *)&uStack_28;
            goto SUB_0c0ec318;
          }
        }
        else {
          uVar6 = func_0x0c4ca1c8(0x2c7affb0);
          if (3 < uVar6) {
            uVar3 = 0x2c7b00a4;
            in_lr = 0xc4c828f;
            puVar9 = (uint *)0xffffffff;
            register0x00000054 = (BADSPACEBASE *)&uStack_28;
            goto SUB_0c0ec318;
          }
          uVar6 = puVar9[7];
          uStack_28 = 0xffffffff;
          (**(code **)(uVar6 + 0x24))
                    (*(undefined2 *)(*(int *)puVar9[2] + 0xe),*(undefined1 *)(uVar6 + 8),
                     *(undefined4 *)(uVar6 + 0xc),*(undefined4 *)(uVar6 + 0x10));
          *(undefined4 *)(puVar9[7] + 0x24) = 0;
        }
        puVar11 = (uint *)puVar9[7];
        if (puVar11 == (uint *)0x0) {
          if (puVar9[8] != 0) {
            func_0x0c0e0aa0();
            puVar9[8] = 0;
          }
          FUN_0c4c8018(puVar9);
          *(undefined4 *)(puVar9[2] + 0x10) = 0;
        }
        else if ((uint *)puVar11[3] == (uint *)0x0) {
          if (puVar11[5] != 0) {
            func_0x0c0e0aa0();
            puVar11 = (uint *)puVar9[7];
          }
          puVar9 = puVar11;
          in_lr = 0xc4c821b;
          register0x00000054 = (BADSPACEBASE *)&uStack_28;
        }
        else {
          in_lr = 0xc4c8209;
          puVar9 = (uint *)puVar11[3];
          register0x00000054 = (BADSPACEBASE *)&uStack_28;
        }
        goto SUB_0c0e0aa0;
      }
      *(int *)(uVar6 + 4) = iVar10;
      *(undefined4 *)(puVar9[8] + 8) = 0;
      *(uint **)puVar9[8] = puVar9;
      uVar7 = puVar9[8];
      uVar6 = (uint)*(byte *)(puVar9[7] + 8);
      if ((uVar6 < 2) || (uVar6 == 4)) {
        *(short *)(uVar7 + 0xc) = (short)puVar9[3];
        *(undefined2 *)(uVar7 + 0xe) = *(undefined2 *)((int)puVar9 + 0xe);
        uVar7 = puVar9[8];
      }
      else if (uVar6 - 2 < 2) {
        *(undefined1 *)(uVar7 + 0xc) = 0;
        if (*(char *)(puVar9[7] + 8) == '\x02') {
          uVar5 = 0x81;
        }
        else {
          uVar5 = 0x82;
        }
        *(undefined1 *)(uVar7 + 0xd) = uVar5;
        *(short *)(uVar7 + 0xe) = (short)puVar9[3];
        *(undefined2 *)(uVar7 + 0x10) = *(undefined2 *)((int)puVar9 + 0xe);
        uVar7 = puVar9[8];
      }
      param_3 = (uint)*(ushort *)((int)puVar9 + 0xe);
      iVar10 = *(int *)(uVar7 + 4);
      piVar8 = (int *)(uVar7 + 0xc);
      param_4 = piVar8;
      if (param_3 == 1) {
        uVar6 = func_0x0c4ca1c8(0x2c7affb0);
        if (4 < uVar6) {
          param_4 = (int *)puVar9[7];
          uVar3 = 0x2c7b0398;
          in_lr = 0xc4c87ef;
          puVar9 = (uint *)param_4[4];
          register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
          goto SUB_0c0ec318;
        }
        param_3 = *(uint *)(puVar9[7] + 0x10);
        if (param_3 != 0) {
          func_0x0c4349f0((int)piVar8 + *(int *)(puVar9[8] + 8) + iVar10,
                          *(undefined4 *)(puVar9[7] + 0xc));
          param_3 = puVar9[8];
          *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + *(int *)(puVar9[7] + 0x10);
        }
        uVar6 = func_0x0c4ca1c8(0x2c7affb0);
        if (4 < uVar6) {
          param_4 = (int *)puVar9[7];
          uVar3 = 0x2c7b03b8;
          in_lr = 0xc4c87c9;
          puVar9 = (uint *)param_4[6];
          register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
          goto SUB_0c0ec318;
        }
        param_4 = (int *)puVar9[7];
        param_3 = param_4[6];
        if (param_3 != 0) {
          func_0x0c4349f0((int)piVar8 + *(int *)(puVar9[8] + 8) + iVar10,param_4[5]);
          param_3 = puVar9[8];
          param_4 = (int *)(*(int *)(param_3 + 8) + *(int *)(puVar9[7] + 0x18));
          *(int **)(param_3 + 8) = param_4;
        }
      }
      if (puVar11 != (uint *)0x0) {
        uVar6 = func_0x0c4ca1c8(0x2c7affb0);
        if (uVar6 < 4) {
          uStack_28 = *puVar9;
          iStack_24 = (int)piVar8 + *(int *)(puVar9[8] + 8) + iVar10;
          pcStack_1c = (code *)0xc548471;
          puStack_20 = puVar11;
          if (uStack_28 == 0x3f3f3f3f) {
            func_0x0c06b56e(0x200a095c);
            for (iVar10 = iRam200a093c; iVar10 != 0x200a0938; iVar10 = *(int *)(iVar10 + 4)) {
              if (*(int *)(iVar10 + 0xc) == 0x3f3f3f3f) {
                func_0x0c03cc28(0x200a095c);
                puVar9 = (uint *)(*(int *)(iVar10 + 0x20) - *(int *)(iVar10 + 0x24));
                if (puStack_20 <= puVar9) {
                  puVar9 = puStack_20;
                }
                func_0x0c4349f0(iStack_24,*(int *)(iVar10 + 0x1c) + *(int *)(iVar10 + 0x24),puVar9);
                *(int *)(iVar10 + 0x24) = *(int *)(iVar10 + 0x24) + (int)puVar9;
                if (pcStack_1c == (code *)0x0) {
                  return 0;
                }
                (*pcStack_1c)(uStack_28,puVar9);
                return 0;
              }
            }
            func_0x0c03cc28(0x200a095c);
          }
          else {
            puVar2 = (undefined4 *)FUN_0c071170(0x10);
            if (puVar2 != (undefined4 *)0x0) {
              func_0x0c4349f0(puVar2,&uStack_28,0x10);
              iVar10 = iRam200ba4d8;
              iStack_30 = puVar2[1];
              uStack_2c = puVar2[2];
              uRam200bb03c = *puVar2;
              uRam200baf84 = 6;
              uRam200bafa0 = 3;
              uRam200bafac = 0;
              uRam200bafb0 = 0;
              uRam200bafb4 = 0;
              uRam200bb038 = 0;
              puRam200bafa8 = &UNK_0c167b95;
              iRam200bafa4 = iRam200ba4d8;
              uRam200bb048 = 1;
              uRam200bb04c = 0x200bb084;
              puRam200baf80 = puVar2;
              func_0x0c4349f0(0x200bb084,&iStack_30,8);
              uRam200bb050 = 0xffffffff;
              uRam200bb054 = 0xffffffff;
              *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + 1;
              puStack_38 = &UNK_0c11b9c1;
              func_0x0c096d40(iVar10,0x200bb070,1,&UNK_0c11cea1);
            }
          }
          return 0;
        }
        param_3 = *puVar9;
        uVar3 = 0x2c7b03dc;
        in_lr = 0xc4c8735;
        puVar9 = puVar11;
        register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
        goto SUB_0c0ec318;
      }
      puVar9 = (uint *)*puVar9;
      uVar6 = func_0x0c4ca1c8(0x2c7affb0);
      if (3 < uVar6) {
        uVar3 = 0x2c7b01a4;
        in_lr = 0xc4c854d;
        param_3 = 0;
        register0x00000054 = (BADSPACEBASE *)auStack_40;
        goto SUB_0c0ec318;
      }
      iVar10 = FUN_0c4c80b4(puVar9);
      if (iVar10 == 0) {
        uVar12 = func_0x0c4ca1c8(0x2c7affb0);
        puVar9 = (uint *)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 == 0) {
          return 0;
        }
        uVar3 = 0x2c7b01d0;
        goto SUB_0c0ec318;
      }
      param_1 = *(int **)(iVar10 + 8);
      if (param_1 == (int *)0x0) {
        uVar12 = func_0x0c4ca1c8(0x2c7affb0);
        puVar9 = (uint *)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 == 0) {
          return 0;
        }
        uVar3 = 0x2c7b01f4;
        goto SUB_0c0ec318;
      }
      uVar12 = func_0x0c4ca1c8(0x2c7affb0);
      if (2 < (uint)uVar12) {
        uVar3 = 0x2c7b0238;
        in_lr = 0xc4c8555;
        puVar9 = (uint *)((ulonglong)uVar12 >> 0x20);
        unaff_r7 = param_1;
        register0x00000054 = (BADSPACEBASE *)auStack_40;
        goto SUB_0c0ec318;
      }
      iVar4 = *(int *)(iVar10 + 0x20);
      if (iVar4 != 0) {
        iVar4 = iVar4 + 0xc + *(int *)(iVar4 + 4);
        *(undefined4 *)(*(int *)(iVar10 + 0x1c) + 0x20) =
             *(undefined4 *)(*(int *)(iVar10 + 0x1c) + 0x20);
        uStack_34 = func_0x0c4c9888(iVar4,*(undefined4 *)(*(int *)(iVar10 + 0x20) + 8),
                                    *(undefined4 *)(iVar10 + 0x14));
        *(uint *)(iVar10 + 0x14) = uStack_34;
        if (*(short *)(iVar10 + 0xe) == *(short *)(iVar10 + 0xc)) {
          uStack_34 = ~uStack_34;
          puStack_3c = &uStack_34;
          func_0x0c4349f0(*(int *)(*(int *)(iVar10 + 0x20) + 8) + iVar4,puStack_3c,4);
          *(int *)(*(int *)(iVar10 + 0x20) + 8) = *(int *)(*(int *)(iVar10 + 0x20) + 8) + 4;
          puVar2 = puStack_3c;
        }
        else {
          puVar2 = &uStack_34;
        }
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        uVar6 = (uint)*(byte *)(*(int *)(iVar10 + 0x1c) + 8);
        if (uVar6 < 5) {
          uVar5 = *(undefined1 *)(uVar6 + 0x2c7b08f4);
        }
        else {
          uVar5 = 2;
        }
        uStack_34 = (uint)CONCAT11(2,uVar5);
        iVar4 = *(int *)(iVar10 + 0x20);
        iStack_30 = iVar4 + 0xc;
        puStack_20 = (uint *)0xc548949;
        uStack_2c = CONCAT22(uStack_2c._2_2_,
                             (short)*(undefined4 *)(iVar4 + 4) + (short)*(undefined4 *)(iVar4 + 8));
        pcStack_1c = (code *)iVar10;
        uVar6 = func_0x0c4cc844(*param_1);
        return uVar6;
      }
      uVar12 = func_0x0c4ca1c8(0x2c7affb0);
      if ((int)uVar12 != 0) {
        uVar3 = 0x2c7b0288;
        in_lr = 0xc4c85cd;
        puVar9 = (uint *)((ulonglong)uVar12 >> 0x20);
        unaff_r7 = param_1;
        register0x00000054 = (BADSPACEBASE *)auStack_40;
        goto SUB_0c0ec318;
      }
      unlock_timeout_handler(iVar10,0xffffffff);
      *(undefined1 *)(param_1 + 2) = 0;
    }
    param_4 = (int *)0x0;
    if (param_1 != (int *)0x0) {
      func_0x0c0ec354(param_1[1]);
      piVar8 = (int *)((int *)param_1[3])[1];
      if ((int *)param_1[3] != piVar8) {
        iVar10 = *piVar8;
        *(int *)piVar8[1] = iVar10;
        *(int *)(iVar10 + 4) = piVar8[1];
        *piVar8 = 0;
        piVar8[1] = 0;
        func_0x0c0ec37c(param_1[1]);
        uVar6 = (uint)*(byte *)(piVar8 + 2);
        if ((uVar6 < 2) || (uVar6 == 4)) {
          uVar7 = 0xffc;
        }
        else {
          uVar7 = 0xffa;
          if (1 < uVar6 - 2) {
            uVar7 = 0x1000;
          }
        }
        uVar6 = piVar8[7] + piVar8[4] + 4 + piVar8[6];
        param_4 = (int *)(uVar6 / uVar7);
        if (uVar6 != uVar7 * (int)param_4) {
          param_4 = (int *)((int)param_4 + 1);
        }
        puVar9 = (uint *)func_0x0c0e0aaa(1,0x24);
        if (puVar9 == (uint *)0x0) {
          return 0;
        }
        unaff_r7 = param_4;
        if (puVar9 == puRam200ee41c) {
          func_0x0c0e0aaa(1,0x24);
          in_lr = 0xc4c8453;
          register0x00000054 = (BADSPACEBASE *)&puStack_20;
SUB_0c0e0aa0:
          *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
          *(int **)((int)register0x00000054 + -8) = unaff_r7;
          uVar6 = func_0x0c070790(puVar9);
          return uVar6;
        }
        *(undefined2 *)((int)puVar9 + 0xe) = 1;
        puVar9[5] = 0xffffffff;
        *(undefined2 *)(puVar9 + 4) = 1;
        puVar9[2] = (uint)param_1;
        puVar9[7] = (uint)piVar8;
        *(short *)(puVar9 + 3) = (short)param_4;
        puRam200ee41c = puVar9;
        uVar6 = func_0x0c0eb6d8();
        puVar9[6] = uVar6;
        uVar6 = func_0x0c4ca1c8(0x2c7affb0);
        if (uVar6 < 4) {
          if (puVar9[7] != 0) {
            FUN_0c4c80f4();
          }
          uVar6 = FUN_0c4c7f58();
          *puVar9 = 0xffffffff;
          puVar9[1] = uVar6;
          FUN_0c4c7f7c(puVar9);
          param_1[4] = (int)puVar9;
          *(undefined1 *)(param_1 + 2) = 1;
          puStack_20 = (uint *)0xc548a79;
          uVar6 = func_0x0c0ec588((char)piVar8[2],piVar8[3],piVar8[4],puVar9[1]);
          return uVar6;
        }
        param_3 = piVar8[7];
        uVar3 = 0x2c7b0164;
        puStack_20 = puVar9;
        in_lr = 0xc4c8413;
        puVar9 = (uint *)0x2c7b092c;
        register0x00000054 = (BADSPACEBASE *)&puStack_20;
        goto SUB_0c0ec318;
      }
      func_0x0c0ec37c(param_1[1]);
      param_4 = (int *)0x0;
      param_3 = 0;
      func_0x0c4ce900(*(undefined2 *)(*param_1 + 0xe),0x2c7b0120);
    }
    uVar6 = func_0x0c4ca1c8(0x2c7affb0);
    if (uVar6 < 4) {
      return uVar6;
    }
    uVar3 = 0x2c7b0130;
    puVar9 = (uint *)0x2c7b092c;
  }
  else {
    uVar3 = 0x2c7b02b0;
    in_lr = 0xc4c86c1;
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
  }
SUB_0c0ec318:
  *(int **)((int)register0x00000054 + -4) = param_4;
  *(uint *)((int)register0x00000054 + -8) = param_3;
  *(uint **)((int)register0x00000054 + -0xc) = puVar9;
  *(undefined4 *)((int)register0x00000054 + -0x10) = uVar3;
  *(undefined4 *)((int)register0x00000054 + -0x14) = in_lr;
  *(int **)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined1 **)((int)register0x00000054 + -0x1c) = (undefined1 *)((int)register0x00000054 + -0xc)
  ;
  uVar6 = func_0x0c06aeb8(6,*(undefined4 *)((int)register0x00000054 + -0x10));
  return uVar6;
}


