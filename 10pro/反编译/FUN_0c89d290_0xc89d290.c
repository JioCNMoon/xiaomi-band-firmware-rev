// FUN_0c89d290 @ 0xc89d290  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c89dc8a */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c89d290(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  code *pcVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 uVar24;
  undefined8 uVar25;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = (undefined4 *)FUN_0c894984(param_2);
  iVar2 = FUN_0c894998(param_2);
  if (iVar2 != 0) {
    puVar20 = puVar1 + 2;
    do {
      uVar18 = (undefined4)((ulonglong)in_d2 >> 0x20);
      uVar3 = (undefined4)((ulonglong)in_d0 >> 0x20);
      uVar4 = (undefined4)((ulonglong)in_d1 >> 0x20);
      switch(*puVar1) {
      case 1:
        in_d2 = *(undefined8 *)(puVar1 + 6);
        in_d1 = *(undefined8 *)(puVar1 + 4);
        in_d0 = *(undefined8 *)(puVar1 + 2);
        (**(code **)(*param_1 + 8))
                  ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,
                   (int)((ulonglong)in_d1 >> 0x20),(int)in_d2,(int)((ulonglong)in_d2 >> 0x20),
                   (int)*(undefined8 *)(puVar1 + 8),param_1);
        break;
      case 2:
        uVar21 = *(undefined8 *)(puVar1 + 4);
        uVar22 = *(undefined8 *)(puVar1 + 8);
        uVar9 = puVar1[6];
        uVar14 = puVar1[7];
        uVar17 = (undefined4)uVar22;
        uStack_b8 = (undefined4)*(undefined8 *)(puVar1 + 2);
        uStack_c0 = (undefined4)uVar21;
        if (*(code **)(*param_1 + 0xc) != (code *)&UNK_0c95d115) {
          uVar9 = (undefined4)*(undefined8 *)(puVar1 + 6);
          in_d2 = CONCAT44(uVar18,uVar9);
          (**(code **)(*param_1 + 0xc))(uStack_b8,uVar3,uStack_c0,uVar4,uVar9,uVar18,uVar17,param_1)
          ;
          goto LAB_0c89d3c4;
        }
        iVar16 = param_1[4];
        uVar6 = (*(int *)(iVar16 + 0x14) + *(int *)(iVar16 + 0x10)) - 1;
        puVar15 = (undefined4 *)
                  (*(int *)(*(int *)(iVar16 + 4) + (uVar6 / 0x38) * 4) + (uVar6 % 0x38) * 0x48);
        uStack_b4 = (undefined4)((ulonglong)*(undefined8 *)(puVar1 + 2) >> 0x20);
        uStack_70 = FUN_0c67e40c(uStack_b8,uStack_b4);
        uStack_bc = (undefined4)((ulonglong)uVar21 >> 0x20);
        uStack_6c = FUN_0c67e40c(uStack_c0,uStack_bc);
        uVar21 = fusion_center_subscribe_all(uStack_b8,uStack_b4,uVar9,uVar14);
        FUN_0c67db3c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x3ff00000);
        uStack_68 = FUN_0c67e40c();
        uStack_c4 = (undefined4)((ulonglong)uVar22 >> 0x20);
        uVar21 = fusion_center_subscribe_all(uStack_c0,uStack_bc,uVar17,uStack_c4);
        FUN_0c67db3c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x3ff00000);
        uStack_64 = FUN_0c67e40c();
        uVar18 = *(undefined4 *)(iVar16 + 0x1c);
        uVar3 = func_0x0c4c9138(*(undefined4 *)(iVar16 + 0x24));
        func_0x0c4c8e58();
        uStack_7c = CONCAT22(CONCAT11(uStack_7c._3_1_,*(undefined1 *)((int)puVar15 + 0x3a)),
                             *(undefined2 *)(puVar15 + 0xe));
        func_0x0c4c8758(uVar3,uStack_7c);
        uVar4 = FUN_0c67e49c(puVar15[0x10],puVar15[0x11]);
        func_0x0c4c9080(uVar4,uVar3);
        func_0x0c4c8d68(uVar3,0xff);
        func_0x0c4c83b8(uVar3,0);
        func_0x0c4c9168(uVar18);
        func_0x0c4c8b18(0,uVar18,&uStack_70);
        uVar4 = FUN_0c67e49c(*puVar15,puVar15[1]);
        uStack_60 = CONCAT44(uStack_60._4_4_,uVar4);
        uVar4 = FUN_0c67e49c(puVar15[2],puVar15[3]);
        uStack_60 = CONCAT44(uVar4,(undefined4)uStack_60);
        uVar4 = FUN_0c67e49c(puVar15[8],puVar15[9]);
        uStack_58 = CONCAT44(uStack_58._4_4_,uVar4);
        uVar4 = FUN_0c67e49c(puVar15[4],puVar15[5]);
        uStack_58 = CONCAT44(uVar4,(undefined4)uStack_58);
        uVar4 = FUN_0c67e49c(puVar15[6],puVar15[7]);
        uStack_50 = CONCAT44(uStack_50._4_4_,uVar4);
        uVar4 = FUN_0c67e49c(puVar15[10],puVar15[0xb]);
        uStack_50 = CONCAT44(uVar4,(undefined4)uStack_50);
        uStack_40 = CONCAT44(uStack_40._4_4_,0x3f800000);
        uStack_48 = 0;
        func_0x0c4c8a00(uVar3,&uStack_60);
        func_0x0c4c8b50(uVar3,uVar18);
        func_0x0c4c8a88(uVar3);
        func_0x0c4c8ab0(uVar3);
        break;
      case 3:
        in_d2 = *(undefined8 *)(puVar1 + 6);
        in_d1 = *(undefined8 *)(puVar1 + 4);
        in_d0 = *(undefined8 *)(puVar1 + 2);
        (**(code **)(*param_1 + 0x10))
                  ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,
                   (int)((ulonglong)in_d1 >> 0x20),(int)in_d2,(int)((ulonglong)in_d2 >> 0x20),
                   (int)*(undefined8 *)(puVar1 + 8),param_1);
        break;
      case 0x11:
        pcVar11 = *(code **)(*param_1 + 0x14);
        if (pcVar11 != (code *)&UNK_0c95c671) goto code_r0x0c89dc56;
        func_0x0c4c9168(*(undefined4 *)(param_1[4] + 0x18));
        break;
      case 0x12:
        pcVar11 = *(code **)(*param_1 + 0x18);
        if (pcVar11 != (code *)&UNK_0c95c6f9) goto code_r0x0c89dc56;
        func_0x0c4c7da0(*(undefined4 *)(param_1[4] + 0x18));
        break;
      case 0x13:
        (**(code **)(*param_1 + 0x34))(param_1);
        break;
      case 0x14:
        (**(code **)(*param_1 + 0x30))(param_1);
        break;
      case 0x15:
        pcVar11 = *(code **)(*param_1 + 0x1c);
        uVar4 = puVar1[2];
        uVar18 = puVar1[4];
        uVar9 = puVar1[5];
        if (pcVar11 == _FUN_0c89d9e8) {
          uVar3 = FUN_0c67e49c();
          uStack_60 = CONCAT44(uStack_60._4_4_,uVar3);
          uVar3 = FUN_0c67e49c(uVar18,uVar9);
          uStack_60 = CONCAT44(uVar3,(undefined4)uStack_60);
          func_0x0c4c80c0(*(undefined4 *)(param_1[4] + 0x18),&uStack_60);
        }
        else {
code_r0x0c89dcb8:
          (*pcVar11)(uVar4,uVar3,uVar18,param_1);
        }
        break;
      case 0x16:
        pcVar11 = *(code **)(*param_1 + 0x20);
        uVar4 = puVar1[2];
        uVar18 = puVar1[4];
        uVar9 = puVar1[5];
        if (pcVar11 != (code *)&UNK_0c95c741) goto code_r0x0c89dcb8;
        uVar3 = FUN_0c67e49c();
        uStack_60 = CONCAT44(uStack_60._4_4_,uVar3);
        uVar3 = FUN_0c67e49c(uVar18,uVar9);
        uStack_60 = CONCAT44(uVar3,(undefined4)uStack_60);
        func_0x0c4c9290(*(undefined4 *)(param_1[4] + 0x18),&uStack_60);
        break;
      case 0x17:
        uVar21 = *(undefined8 *)(puVar1 + 4);
        uVar9 = puVar1[8];
        uVar14 = puVar1[9];
        uVar22 = *(undefined8 *)(puVar1 + 6);
        uVar17 = (undefined4)uVar22;
        uStack_b8 = (undefined4)uVar21;
        if (*(code **)(*param_1 + 0x24) != (code *)&UNK_0c95c779) {
          in_d0 = CONCAT44(uVar3,(int)*(undefined8 *)(puVar1 + 2));
          (**(code **)(*param_1 + 0x24))
                    ((int)*(undefined8 *)(puVar1 + 2),uVar3,uStack_b8,uVar4,uVar17,uVar18,
                     (int)*(undefined8 *)(puVar1 + 8),param_1);
          goto LAB_0c89d3c4;
        }
        uStack_70 = FUN_0c67e49c();
        uStack_b4 = (undefined4)((ulonglong)uVar21 >> 0x20);
        uStack_6c = FUN_0c67e49c(uStack_b8,uStack_b4);
        uStack_bc = (undefined4)((ulonglong)uVar22 >> 0x20);
        uVar3 = FUN_0c67e49c(uVar17,uStack_bc);
        uStack_60 = CONCAT44(uStack_60._4_4_,uVar3);
        uVar3 = FUN_0c67e49c(uVar9,uVar14);
        uStack_60 = CONCAT44(uVar3,(undefined4)uStack_60);
        func_0x0c4c9390(*(undefined4 *)(param_1[4] + 0x18),&uStack_70,&uStack_60);
        break;
      case 0x18:
        uVar21 = *(undefined8 *)(puVar1 + 6);
        uVar9 = puVar1[4];
        uVar14 = puVar1[5];
        uVar22 = *(undefined8 *)(puVar1 + 8);
        uVar23 = *(undefined8 *)(puVar1 + 10);
        uVar25 = *(undefined8 *)(puVar1 + 0xc);
        uStack_b8 = (undefined4)uVar21;
        uStack_c0 = (undefined4)uVar22;
        if (*(code **)(*param_1 + 0x28) != (code *)&UNK_0c95c7d5) {
          in_d0 = CONCAT44(uVar3,(int)*(undefined8 *)(puVar1 + 2));
          uVar9 = (undefined4)*(undefined8 *)(puVar1 + 4);
          in_d1 = CONCAT44(uVar4,uVar9);
          (**(code **)(*param_1 + 0x28))
                    ((int)*(undefined8 *)(puVar1 + 2),uVar3,uVar9,uVar4,uStack_b8,uVar18,uStack_c0,
                     param_1);
          goto LAB_0c89d3c4;
        }
        uStack_78 = FUN_0c67e49c();
        uStack_74 = FUN_0c67e49c(uVar9,uVar14);
        uStack_b4 = (undefined4)((ulonglong)uVar21 >> 0x20);
        uStack_70 = FUN_0c67e49c(uStack_b8,uStack_b4);
        uStack_bc = (undefined4)((ulonglong)uVar22 >> 0x20);
        uStack_6c = FUN_0c67e49c(uStack_c0,uStack_bc);
        uStack_c8 = (undefined4)uVar23;
        uStack_c4 = (undefined4)((ulonglong)uVar23 >> 0x20);
        uVar3 = FUN_0c67e49c(uStack_c8,uStack_c4);
        uStack_60 = CONCAT44(uStack_60._4_4_,uVar3);
        uStack_d0 = (undefined4)uVar25;
        uStack_cc = (undefined4)((ulonglong)uVar25 >> 0x20);
        uVar3 = FUN_0c67e49c(uStack_d0,uStack_cc);
        uStack_60 = CONCAT44(uVar3,(undefined4)uStack_60);
        func_0x0c4c92b8(*(undefined4 *)(param_1[4] + 0x18),&uStack_78,&uStack_70,&uStack_60);
        break;
      case 0x19:
        uVar21 = *(undefined8 *)(puVar1 + 4);
        uVar17 = puVar1[2];
        uVar19 = puVar1[3];
        uVar22 = *(undefined8 *)(puVar1 + 8);
        uVar9 = puVar1[6];
        uVar14 = puVar1[7];
        uVar24 = (undefined4)uVar22;
        uStack_b8 = (undefined4)uVar21;
        if (*(code **)(*param_1 + 0x2c) != (code *)&UNK_0c95c681) {
          uVar9 = (undefined4)*(undefined8 *)(puVar1 + 2);
          in_d0 = CONCAT44(uVar3,uVar9);
          uVar14 = (undefined4)*(undefined8 *)(puVar1 + 6);
          in_d2 = CONCAT44(uVar18,uVar14);
          (**(code **)(*param_1 + 0x2c))(uVar9,uVar3,uStack_b8,uVar4,uVar14,uVar18,uVar24,param_1);
          goto LAB_0c89d3c4;
        }
        uVar3 = FUN_0c67e40c(uVar17,uVar19);
        uStack_60 = CONCAT44(uStack_60._4_4_,uVar3);
        uStack_b4 = (undefined4)((ulonglong)uVar21 >> 0x20);
        uVar3 = FUN_0c67e40c(uStack_b8,uStack_b4);
        uStack_60 = CONCAT44(uVar3,(undefined4)uStack_60);
        fusion_center_subscribe_all(uVar17,uVar19,uVar9,uVar14);
        uVar3 = FUN_0c67e40c();
        uStack_bc = (undefined4)((ulonglong)uVar22 >> 0x20);
        uStack_58 = CONCAT44(uStack_58._4_4_,uVar3);
        fusion_center_subscribe_all(uStack_b8,uStack_b4,uVar24,uStack_bc);
        uVar3 = FUN_0c67e40c();
        uStack_58 = CONCAT44(uVar3,(undefined4)uStack_58);
        func_0x0c4c8b18(_FUN_0c89d9d8,*(undefined4 *)(param_1[4] + 0x18),&uStack_60);
        break;
      case 0x21:
        pcVar11 = *(code **)(*param_1 + 0x38);
        if (pcVar11 == (code *)&UNK_0c95bd1d) {
          iVar16 = param_1[4];
          uVar6 = (*(int *)(iVar16 + 0x14) + *(int *)(iVar16 + 0x10)) - 1;
          iVar16 = *(int *)(*(int *)(iVar16 + 4) + (uVar6 / 0x38) * 4) + (uVar6 % 0x38) * 0x48;
          uVar3 = puVar1[3];
          *(undefined4 *)(iVar16 + 0x30) = puVar1[2];
          *(undefined4 *)(iVar16 + 0x34) = uVar3;
        }
        else {
code_r0x0c89dc6e:
          (*pcVar11)(param_1,puVar20);
        }
        break;
      case 0x22:
        pcVar11 = *(code **)(*param_1 + 0x3c);
        if (pcVar11 != (code *)&UNK_0c95bd61) goto code_r0x0c89dc6e;
        iVar16 = param_1[4];
        uVar6 = (*(int *)(iVar16 + 0x14) + *(int *)(iVar16 + 0x10)) - 1;
        iVar16 = *(int *)(*(int *)(iVar16 + 4) + (uVar6 / 0x38) * 4) + (uVar6 % 0x38) * 0x48;
        uVar3 = puVar1[3];
        *(undefined4 *)(iVar16 + 0x38) = puVar1[2];
        *(undefined4 *)(iVar16 + 0x3c) = uVar3;
        break;
      case 0x23:
        pcVar11 = *(code **)(*param_1 + 0x40);
        if (pcVar11 != (code *)&UNK_0c95bda5) goto code_r0x0c89dc6e;
        iVar16 = param_1[4];
        uVar6 = (*(int *)(iVar16 + 0x14) + *(int *)(iVar16 + 0x10)) - 1;
        iVar16 = *(int *)(*(int *)(iVar16 + 4) + (uVar6 / 0x38) * 4) + (uVar6 % 0x38) * 0x48;
        uVar3 = puVar1[3];
        *(undefined4 *)(iVar16 + 0x40) = puVar1[2];
        *(undefined4 *)(iVar16 + 0x44) = uVar3;
        break;
      case 0x31:
        uVar3 = FUN_0c67ddb8(puVar1[4]);
        uVar4 = FUN_0c67ddb8(puVar1[3]);
        in_d1 = *(undefined8 *)(puVar1 + 8);
        in_d0 = *(undefined8 *)(puVar1 + 6);
        (**(code **)(*param_1 + 0x44))
                  ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,
                   (int)((ulonglong)in_d1 >> 0x20),uVar4,uVar18,uVar3,param_1,puVar20);
        break;
      case 0x41:
        pcVar11 = *(code **)(*param_1 + 0x50);
        in_d0 = *(undefined8 *)(puVar1 + 2);
        in_d1 = *(undefined8 *)(puVar1 + 4);
        if (pcVar11 == (code *)&UNK_0c95ca51) {
          iVar16 = param_1[4];
          uVar10 = (*(int *)(iVar16 + 0x14) + *(int *)(iVar16 + 0x10)) - 1;
          uVar6 = uVar10 >> 3;
          uVar7 = uVar6 / 7;
          FUN_0c894790(*(int *)(*(int *)(iVar16 + 4) + uVar7 * 4) + (uVar10 + uVar7 * -0x38) * 0x48,
                       uVar6 * 0x24924925);
        }
        else {
code_r0x0c89dc88:
          (*pcVar11)((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,param_1);
        }
        break;
      case 0x42:
        in_d0 = *(undefined8 *)(puVar1 + 2);
        if (*(code **)(*param_1 + 0x4c) != (code *)&UNK_0c95ca19) {
          (**(code **)(*param_1 + 0x4c))(param_1);
          goto LAB_0c89d3c4;
        }
        iVar16 = param_1[4];
        uVar10 = (*(int *)(iVar16 + 0x14) + *(int *)(iVar16 + 0x10)) - 1;
        uVar6 = uVar10 >> 3;
        uVar7 = uVar6 / 7;
        FUN_0c8944f4((int)in_d0,
                     *(int *)(*(int *)(iVar16 + 4) + uVar7 * 4) + (uVar10 + uVar7 * -0x38) * 0x48,
                     uVar6 * 0x24924925);
        break;
      case 0x43:
        pcVar11 = *(code **)(*param_1 + 0x48);
        in_d0 = *(undefined8 *)(puVar1 + 2);
        in_d1 = *(undefined8 *)(puVar1 + 4);
        if (pcVar11 != (code *)&UNK_0c95c9e1) goto code_r0x0c89dc88;
        iVar16 = param_1[4];
        uVar10 = (*(int *)(iVar16 + 0x14) + *(int *)(iVar16 + 0x10)) - 1;
        uVar6 = uVar10 >> 3;
        uVar7 = uVar6 / 7;
        FUN_0c894678(*(int *)(*(int *)(iVar16 + 4) + uVar7 * 4) + (uVar10 + uVar7 * -0x38) * 0x48,
                     uVar6 * 0x24924925);
        break;
      case 0x44:
        pcVar11 = *(code **)(*param_1 + 0x54);
        in_d0 = *(undefined8 *)(puVar1 + 2);
        in_d1 = *(undefined8 *)(puVar1 + 4);
        in_d2 = *(undefined8 *)(puVar1 + 6);
        if (pcVar11 == (code *)&UNK_0c95ca89) {
          iVar16 = param_1[4];
          uVar6 = (*(int *)(iVar16 + 0x14) + *(int *)(iVar16 + 0x10)) - 1;
          puVar15 = (undefined4 *)
                    (*(int *)(*(int *)(iVar16 + 4) + (uVar6 / 0x38) * 4) + (uVar6 % 0x38) * 0x48);
          uStack_60 = in_d0;
          uStack_58 = in_d1;
          uStack_50 = in_d2;
          uStack_48 = *(undefined8 *)(puVar1 + 8);
          uStack_40 = *(undefined8 *)(puVar1 + 10);
          uStack_38 = *(undefined8 *)(puVar1 + 0xc);
          FUN_0c894388(&uStack_b0,puVar15,&uStack_60);
code_r0x0c89d3b0:
          *puVar15 = uStack_b0;
          puVar15[1] = uStack_ac;
          puVar15[2] = uStack_a8;
          puVar15[3] = uStack_a4;
          puVar15[4] = uStack_a0;
          puVar15[5] = uStack_9c;
          puVar15[6] = uStack_98;
          puVar15[7] = uStack_94;
          puVar15[8] = uStack_90;
          puVar15[9] = uStack_8c;
          puVar15[10] = uStack_88;
          puVar15[0xb] = uStack_84;
          goto LAB_0c89d3c4;
        }
code_r0x0c89dca0:
        (*pcVar11)(param_1);
        break;
      case 0x45:
        pcVar11 = *(code **)(*param_1 + 0x58);
        in_d0 = *(undefined8 *)(puVar1 + 2);
        in_d1 = *(undefined8 *)(puVar1 + 4);
        in_d2 = *(undefined8 *)(puVar1 + 6);
        uVar21 = *(undefined8 *)(puVar1 + 8);
        uVar22 = *(undefined8 *)(puVar1 + 10);
        uVar23 = *(undefined8 *)(puVar1 + 0xc);
        if (pcVar11 != (code *)&UNK_0c95bde9) goto code_r0x0c89dca0;
        iVar16 = param_1[4];
        uVar6 = (*(int *)(iVar16 + 0x14) + *(int *)(iVar16 + 0x10)) - 1;
        puVar13 = (undefined8 *)
                  (*(int *)(*(int *)(iVar16 + 4) + (uVar6 / 0x38) * 4) + (uVar6 % 0x38) * 0x48);
        *puVar13 = in_d0;
        puVar13[1] = in_d1;
        puVar13[2] = in_d2;
        puVar13[3] = uVar21;
        puVar13[4] = uVar22;
        puVar13[5] = uVar23;
        break;
      case 0x46:
        pcVar11 = *(code **)(*param_1 + 0x5c);
        if (pcVar11 == (code *)&UNK_0c95c015) {
          iVar16 = param_1[4];
          uVar10 = (*(int *)(iVar16 + 0x14) + *(int *)(iVar16 + 0x10)) - 1;
          uVar6 = uVar10 >> 3;
          uVar7 = uVar6 / 7;
          puVar15 = (undefined4 *)
                    (*(int *)(*(int *)(iVar16 + 4) + uVar7 * 4) + (uVar10 + uVar7 * -0x38) * 0x48);
          FUN_0c894360(&uStack_b0,uVar6 * 0x24924925);
          goto code_r0x0c89d3b0;
        }
code_r0x0c89dc56:
        (*pcVar11)(param_1);
        break;
      case 0x51:
        (**(code **)(*param_1 + 0x60))(param_1);
        break;
      case 0x52:
        pcVar11 = *(code **)(*param_1 + 100);
        if (pcVar11 != (code *)&UNK_0c95c071) goto code_r0x0c89dc56;
        iVar16 = param_1[4];
        if (1 < *(uint *)(iVar16 + 0x14)) {
          iVar5 = *(int *)(iVar16 + 8);
          iVar8 = *(uint *)(iVar16 + 0x14) - 1;
          *(int *)(iVar16 + 0x14) = iVar8;
          if (*(int *)(iVar16 + 4) == iVar5) {
            iVar12 = 0;
          }
          else {
            iVar12 = (iVar5 - *(int *)(iVar16 + 4) >> 2) * 0x38 + -1;
          }
          if (0x6f < (uint)(iVar12 - (*(int *)(iVar16 + 0x10) + iVar8))) {
            FUN_0c688864(*(undefined4 *)(iVar5 + -4),0xfc0);
            *(int *)(iVar16 + 8) = *(int *)(iVar16 + 8) + -4;
          }
        }
      default:
LAB_0c89d3c4:
      }
      puVar20 = puVar20 + 0xe;
      iVar2 = iVar2 + -1;
      puVar1 = puVar1 + 0xe;
    } while (iVar2 != 0);
  }
  return 0;
}


