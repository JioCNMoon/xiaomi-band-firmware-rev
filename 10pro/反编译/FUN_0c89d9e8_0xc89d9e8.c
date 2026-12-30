// FUN_0c89d9e8 @ 0xc89d9e8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c89dc8a */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c89d9e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  code *pcVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 *unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  undefined4 *unaff_r11;
  undefined8 *puVar16;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  *unaff_r7 = param_1;
  unaff_r7[1] = param_4;
  puVar16 = (undefined8 *)(unaff_r7 + 2);
code_r0x0c89d9ec:
  (**(code **)(*unaff_r9 + 0x30))();
  puVar12 = unaff_r11;
joined_r0x0c89da02:
  unaff_r8 = unaff_r8 + -1;
  if (unaff_r8 == 0) {
    return 0;
  }
  unaff_r11 = puVar12 + 0xe;
  uVar5 = (undefined4)((ulonglong)in_d2 >> 0x20);
  uVar1 = (undefined4)((ulonglong)in_d0 >> 0x20);
  switch(*puVar12) {
  case 1:
    in_d2 = *(undefined8 *)(puVar12 + 6);
    in_d1 = *(undefined8 *)(puVar12 + 4);
    in_d0 = *(undefined8 *)(puVar12 + 2);
    (**(code **)(*unaff_r9 + 8))
              ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,(int)((ulonglong)in_d1 >> 0x20)
               ,(int)in_d2,(int)((ulonglong)in_d2 >> 0x20),(int)*(undefined8 *)(puVar12 + 8));
    puVar12 = unaff_r11;
    goto joined_r0x0c89da02;
  case 2:
    *(undefined8 *)(unaff_r7 + 8) = *(undefined8 *)(puVar12 + 2);
    *(undefined8 *)(unaff_r7 + 6) = *(undefined8 *)(puVar12 + 4);
    uVar17 = *(undefined8 *)(puVar12 + 8);
    pcVar9 = *(code **)(*unaff_r9 + 0xc);
    *(undefined8 *)(unaff_r7 + 4) = uVar17;
    uVar1 = puVar12[7];
    if (pcVar9 == (code *)&UNK_0c95d115) {
      iVar2 = unaff_r9[4];
      uVar3 = (*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 0x10)) - 1;
      iVar13 = *(int *)(iVar2 + 4);
      *(undefined4 *)puVar16 = puVar12[6];
      unaff_r7[3] = uVar1;
      puVar12 = (undefined4 *)(*(int *)(iVar13 + (uVar3 / 0x38) * 4) + (uVar3 % 0x38) * 0x48);
      uVar1 = FUN_0c67e40c(unaff_r7[8],unaff_r7[9]);
      unaff_r7[0x1a] = uVar1;
      uVar1 = FUN_0c67e40c(unaff_r7[6],unaff_r7[7]);
      unaff_r7[0x1b] = uVar1;
      uVar17 = fusion_center_subscribe_all
                         (unaff_r7[8],unaff_r7[9],*(undefined4 *)puVar16,unaff_r7[3]);
      FUN_0c67db3c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3ff00000);
      uVar1 = FUN_0c67e40c();
      unaff_r7[0x1c] = uVar1;
      uVar17 = fusion_center_subscribe_all(unaff_r7[6],unaff_r7[7],unaff_r7[4],unaff_r7[5]);
      FUN_0c67db3c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3ff00000);
      uVar1 = FUN_0c67e40c();
      unaff_r7[0x1d] = uVar1;
      uVar8 = *(undefined4 *)(iVar2 + 0x1c);
      uVar1 = func_0x0c4c9138(*(undefined4 *)(iVar2 + 0x24));
      func_0x0c4c8e58();
      *(undefined1 *)((int)unaff_r7 + 0x5e) = *(undefined1 *)((int)puVar12 + 0x3a);
      *(undefined2 *)(unaff_r7 + 0x17) = *(undefined2 *)(puVar12 + 0xe);
      func_0x0c4c8758(uVar1,unaff_r7[0x17]);
      uVar5 = FUN_0c67e49c(puVar12[0x10],puVar12[0x11]);
      func_0x0c4c9080(uVar5,uVar1);
      func_0x0c4c8d68(uVar1,0xff);
      func_0x0c4c83b8(uVar1,0);
      func_0x0c4c9168(uVar8);
      func_0x0c4c8b18(0,uVar8,unaff_r7 + 0x1a);
      uVar5 = FUN_0c67e49c(*puVar12,puVar12[1]);
      unaff_r7[0x1e] = uVar5;
      uVar5 = FUN_0c67e49c(puVar12[2],puVar12[3]);
      unaff_r7[0x1f] = uVar5;
      uVar5 = FUN_0c67e49c(puVar12[8],puVar12[9]);
      unaff_r7[0x20] = uVar5;
      uVar5 = FUN_0c67e49c(puVar12[4],puVar12[5]);
      unaff_r7[0x21] = uVar5;
      uVar5 = FUN_0c67e49c(puVar12[6],puVar12[7]);
      unaff_r7[0x22] = uVar5;
      uVar5 = FUN_0c67e49c(puVar12[10],puVar12[0xb]);
      unaff_r7[0x23] = uVar5;
      unaff_r7[0x26] = 0x3f800000;
      unaff_r7[0x24] = 0;
      unaff_r7[0x25] = 0;
      func_0x0c4c8a00(uVar1,unaff_r7 + 0x1e);
      func_0x0c4c8b50(uVar1,uVar8);
      func_0x0c4c8a88(uVar1);
      func_0x0c4c8ab0(uVar1);
      puVar12 = unaff_r11;
      goto joined_r0x0c89da02;
    }
    in_d1 = *(undefined8 *)(unaff_r7 + 6);
    in_d0 = *(undefined8 *)(unaff_r7 + 8);
    uVar1 = (undefined4)*(undefined8 *)(puVar12 + 6);
    in_d2 = CONCAT44(uVar5,uVar1);
    (*pcVar9)((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,(int)((ulonglong)in_d1 >> 0x20),
              uVar1,uVar5,(int)uVar17);
    break;
  case 3:
    in_d2 = *(undefined8 *)(puVar12 + 6);
    in_d1 = *(undefined8 *)(puVar12 + 4);
    in_d0 = *(undefined8 *)(puVar12 + 2);
    (**(code **)(*unaff_r9 + 0x10))
              ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,(int)((ulonglong)in_d1 >> 0x20)
               ,(int)in_d2,(int)((ulonglong)in_d2 >> 0x20),(int)*(undefined8 *)(puVar12 + 8));
    puVar12 = unaff_r11;
    goto joined_r0x0c89da02;
  case 0x11:
    pcVar9 = *(code **)(*unaff_r9 + 0x14);
    if (pcVar9 != (code *)&UNK_0c95c671) goto LAB_0c89dc56;
    func_0x0c4c9168(*(undefined4 *)(unaff_r9[4] + 0x18));
    puVar12 = unaff_r11;
    goto joined_r0x0c89da02;
  case 0x12:
    pcVar9 = *(code **)(*unaff_r9 + 0x18);
    if (pcVar9 != (code *)&UNK_0c95c6f9) goto LAB_0c89dc56;
    func_0x0c4c7da0(*(undefined4 *)(unaff_r9[4] + 0x18));
    puVar12 = unaff_r11;
    goto joined_r0x0c89da02;
  case 0x13:
    (**(code **)(*unaff_r9 + 0x34))();
    puVar12 = unaff_r11;
    goto joined_r0x0c89da02;
  case 0x14:
    goto code_r0x0c89d9ec;
  case 0x15:
    pcVar9 = *(code **)(*unaff_r9 + 0x1c);
    uVar5 = puVar12[2];
    uVar8 = puVar12[4];
    uVar14 = puVar12[5];
    if (pcVar9 != _FUN_0c89d9e8) goto LAB_0c89dcb8;
    uVar1 = FUN_0c67e49c();
    unaff_r7[0x1e] = uVar1;
    uVar1 = FUN_0c67e49c(uVar8,uVar14);
    iVar13 = unaff_r9[4];
    unaff_r7[0x1f] = uVar1;
    func_0x0c4c80c0(*(undefined4 *)(iVar13 + 0x18),unaff_r7 + 0x1e);
    puVar12 = unaff_r11;
    goto joined_r0x0c89da02;
  case 0x16:
    pcVar9 = *(code **)(*unaff_r9 + 0x20);
    uVar5 = puVar12[2];
    uVar8 = puVar12[4];
    uVar14 = puVar12[5];
    if (pcVar9 == (code *)&UNK_0c95c741) {
      uVar1 = FUN_0c67e49c();
      unaff_r7[0x1e] = uVar1;
      uVar1 = FUN_0c67e49c(uVar8,uVar14);
      iVar13 = unaff_r9[4];
      unaff_r7[0x1f] = uVar1;
      func_0x0c4c9290(*(undefined4 *)(iVar13 + 0x18),unaff_r7 + 0x1e);
      puVar12 = unaff_r11;
    }
    else {
LAB_0c89dcb8:
      (*pcVar9)(uVar5,uVar1,uVar8);
      puVar12 = unaff_r11;
    }
    goto joined_r0x0c89da02;
  case 0x17:
    uVar17 = *(undefined8 *)(puVar12 + 2);
    uVar8 = puVar12[8];
    uVar14 = puVar12[9];
    uVar18 = *(undefined8 *)(puVar12 + 8);
    *(undefined8 *)(unaff_r7 + 8) = *(undefined8 *)(puVar12 + 4);
    uVar19 = *(undefined8 *)(puVar12 + 6);
    pcVar9 = *(code **)(*unaff_r9 + 0x24);
    *(undefined8 *)(unaff_r7 + 6) = uVar19;
    if (pcVar9 == (code *)&UNK_0c95c779) {
      uVar1 = FUN_0c67e49c();
      unaff_r7[0x1a] = uVar1;
      uVar1 = FUN_0c67e49c(unaff_r7[8],unaff_r7[9]);
      unaff_r7[0x1b] = uVar1;
      uVar1 = FUN_0c67e49c(unaff_r7[6],unaff_r7[7]);
      unaff_r7[0x1e] = uVar1;
      uVar1 = FUN_0c67e49c(uVar8,uVar14);
      iVar13 = unaff_r9[4];
      unaff_r7[0x1f] = uVar1;
      func_0x0c4c9390(*(undefined4 *)(iVar13 + 0x18),unaff_r7 + 0x1a,unaff_r7 + 0x1e);
      puVar12 = unaff_r11;
      goto joined_r0x0c89da02;
    }
    in_d1 = *(undefined8 *)(unaff_r7 + 8);
    in_d0 = CONCAT44(uVar1,(int)uVar17);
    (*pcVar9)((int)uVar17,uVar1,(int)in_d1,(int)((ulonglong)in_d1 >> 0x20),(int)uVar19,uVar5,
              (int)uVar18);
    break;
  case 0x18:
    uVar17 = *(undefined8 *)(puVar12 + 2);
    uVar5 = puVar12[4];
    uVar8 = puVar12[5];
    uVar18 = *(undefined8 *)(puVar12 + 4);
    *(undefined8 *)(unaff_r7 + 8) = *(undefined8 *)(puVar12 + 6);
    *(undefined8 *)(unaff_r7 + 6) = *(undefined8 *)(puVar12 + 8);
    *(undefined8 *)(unaff_r7 + 4) = *(undefined8 *)(puVar12 + 10);
    pcVar9 = *(code **)(*unaff_r9 + 0x28);
    *puVar16 = *(undefined8 *)(puVar12 + 0xc);
    if (pcVar9 == (code *)&UNK_0c95c7d5) {
      uVar1 = FUN_0c67e49c();
      unaff_r7[0x18] = uVar1;
      uVar1 = FUN_0c67e49c(uVar5,uVar8);
      unaff_r7[0x19] = uVar1;
      uVar1 = FUN_0c67e49c(unaff_r7[8],unaff_r7[9]);
      unaff_r7[0x1a] = uVar1;
      uVar1 = FUN_0c67e49c(unaff_r7[6],unaff_r7[7]);
      unaff_r7[0x1b] = uVar1;
      uVar1 = FUN_0c67e49c(unaff_r7[4],unaff_r7[5]);
      unaff_r7[0x1e] = uVar1;
      uVar1 = FUN_0c67e49c(*(undefined4 *)puVar16,unaff_r7[3]);
      iVar13 = unaff_r9[4];
      unaff_r7[0x1f] = uVar1;
      func_0x0c4c92b8(*(undefined4 *)(iVar13 + 0x18),unaff_r7 + 0x18,unaff_r7 + 0x1a,unaff_r7 + 0x1e
                     );
      puVar12 = unaff_r11;
      goto joined_r0x0c89da02;
    }
    in_d2 = *(undefined8 *)(unaff_r7 + 8);
    in_d0 = CONCAT44(uVar1,(int)uVar17);
    uVar8 = (undefined4)((ulonglong)in_d1 >> 0x20);
    uVar5 = (undefined4)uVar18;
    in_d1 = CONCAT44(uVar8,uVar5);
    (*pcVar9)((int)uVar17,uVar1,uVar5,uVar8,(int)in_d2,(int)((ulonglong)in_d2 >> 0x20),
              (int)*(undefined8 *)(unaff_r7 + 6));
    break;
  case 0x19:
    uVar14 = puVar12[2];
    uVar15 = puVar12[3];
    uVar17 = *(undefined8 *)(puVar12 + 2);
    *(undefined8 *)(unaff_r7 + 8) = *(undefined8 *)(puVar12 + 4);
    uVar18 = *(undefined8 *)(puVar12 + 8);
    pcVar9 = *(code **)(*unaff_r9 + 0x2c);
    *(undefined8 *)(unaff_r7 + 6) = uVar18;
    uVar8 = puVar12[7];
    if (pcVar9 == (code *)&UNK_0c95c681) {
      unaff_r7[4] = puVar12[6];
      unaff_r7[5] = uVar8;
      uVar1 = FUN_0c67e40c(uVar14,uVar15);
      unaff_r7[0x1e] = uVar1;
      uVar1 = FUN_0c67e40c(unaff_r7[8],unaff_r7[9]);
      unaff_r7[0x1f] = uVar1;
      fusion_center_subscribe_all(uVar14,uVar15,unaff_r7[4],unaff_r7[5]);
      uVar1 = FUN_0c67e40c();
      unaff_r7[0x20] = uVar1;
      fusion_center_subscribe_all(unaff_r7[8],unaff_r7[9],unaff_r7[6],unaff_r7[7]);
      uVar5 = FUN_0c67e40c();
      uVar1 = _FUN_0c89d9d8;
      iVar13 = unaff_r9[4];
      unaff_r7[0x21] = uVar5;
      func_0x0c4c8b18(uVar1,*(undefined4 *)(iVar13 + 0x18),unaff_r7 + 0x1e);
      puVar12 = unaff_r11;
      goto joined_r0x0c89da02;
    }
    in_d1 = *(undefined8 *)(unaff_r7 + 8);
    uVar8 = (undefined4)uVar17;
    in_d0 = CONCAT44(uVar1,uVar8);
    uVar14 = (undefined4)*(undefined8 *)(puVar12 + 6);
    in_d2 = CONCAT44(uVar5,uVar14);
    (*pcVar9)(uVar8,uVar1,(int)in_d1,(int)((ulonglong)in_d1 >> 0x20),uVar14,uVar5,(int)uVar18);
    break;
  case 0x21:
    pcVar9 = *(code **)(*unaff_r9 + 0x38);
    if (pcVar9 != (code *)&UNK_0c95bd1d) goto code_r0x0c89dc6e;
    iVar13 = unaff_r9[4];
    uVar3 = (*(int *)(iVar13 + 0x14) + *(int *)(iVar13 + 0x10)) - 1;
    iVar13 = *(int *)(*(int *)(iVar13 + 4) + (uVar3 / 0x38) * 4) + (uVar3 % 0x38) * 0x48;
    uVar1 = puVar12[3];
    *(undefined4 *)(iVar13 + 0x30) = puVar12[2];
    *(undefined4 *)(iVar13 + 0x34) = uVar1;
    puVar12 = unaff_r11;
    goto joined_r0x0c89da02;
  case 0x22:
    pcVar9 = *(code **)(*unaff_r9 + 0x3c);
    if (pcVar9 != (code *)&UNK_0c95bd61) goto code_r0x0c89dc6e;
    iVar13 = unaff_r9[4];
    uVar3 = (*(int *)(iVar13 + 0x14) + *(int *)(iVar13 + 0x10)) - 1;
    iVar13 = *(int *)(*(int *)(iVar13 + 4) + (uVar3 / 0x38) * 4) + (uVar3 % 0x38) * 0x48;
    uVar1 = puVar12[3];
    *(undefined4 *)(iVar13 + 0x38) = puVar12[2];
    *(undefined4 *)(iVar13 + 0x3c) = uVar1;
    puVar12 = unaff_r11;
    goto joined_r0x0c89da02;
  case 0x23:
    pcVar9 = *(code **)(*unaff_r9 + 0x40);
    if (pcVar9 == (code *)&UNK_0c95bda5) {
      iVar13 = unaff_r9[4];
      uVar3 = (*(int *)(iVar13 + 0x14) + *(int *)(iVar13 + 0x10)) - 1;
      iVar13 = *(int *)(*(int *)(iVar13 + 4) + (uVar3 / 0x38) * 4) + (uVar3 % 0x38) * 0x48;
      uVar1 = puVar12[3];
      *(undefined4 *)(iVar13 + 0x40) = puVar12[2];
      *(undefined4 *)(iVar13 + 0x44) = uVar1;
      puVar12 = unaff_r11;
    }
    else {
code_r0x0c89dc6e:
      (*pcVar9)();
      puVar12 = unaff_r11;
    }
    goto joined_r0x0c89da02;
  case 0x31:
    uVar1 = FUN_0c67ddb8(puVar12[4]);
    uVar8 = FUN_0c67ddb8(puVar12[3]);
    in_d1 = *(undefined8 *)(puVar12 + 8);
    in_d0 = *(undefined8 *)(puVar12 + 6);
    (**(code **)(*unaff_r9 + 0x44))
              ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,(int)((ulonglong)in_d1 >> 0x20)
               ,uVar8,uVar5,uVar1);
    puVar12 = unaff_r11;
    goto joined_r0x0c89da02;
  case 0x41:
    pcVar9 = *(code **)(*unaff_r9 + 0x50);
    in_d0 = *(undefined8 *)(puVar12 + 2);
    in_d1 = *(undefined8 *)(puVar12 + 4);
    if (pcVar9 != (code *)&UNK_0c95ca51) goto LAB_0c89dc88;
    iVar13 = unaff_r9[4];
    uVar7 = (*(int *)(iVar13 + 0x14) + *(int *)(iVar13 + 0x10)) - 1;
    uVar3 = uVar7 >> 3;
    uVar4 = uVar3 / 7;
    FUN_0c894790(*(int *)(*(int *)(iVar13 + 4) + uVar4 * 4) + (uVar7 + uVar4 * -0x38) * 0x48,
                 uVar3 * 0x24924925);
    puVar12 = unaff_r11;
    goto joined_r0x0c89da02;
  case 0x42:
    in_d0 = *(undefined8 *)(puVar12 + 2);
    if (*(code **)(*unaff_r9 + 0x4c) == (code *)&UNK_0c95ca19) {
      iVar13 = unaff_r9[4];
      uVar7 = (*(int *)(iVar13 + 0x14) + *(int *)(iVar13 + 0x10)) - 1;
      uVar3 = uVar7 >> 3;
      uVar4 = uVar3 / 7;
      FUN_0c8944f4((int)in_d0,
                   *(int *)(*(int *)(iVar13 + 4) + uVar4 * 4) + (uVar7 + uVar4 * -0x38) * 0x48,
                   uVar3 * 0x24924925);
      puVar12 = unaff_r11;
      goto joined_r0x0c89da02;
    }
    (**(code **)(*unaff_r9 + 0x4c))();
    break;
  case 0x43:
    pcVar9 = *(code **)(*unaff_r9 + 0x48);
    in_d0 = *(undefined8 *)(puVar12 + 2);
    in_d1 = *(undefined8 *)(puVar12 + 4);
    if (pcVar9 == (code *)&UNK_0c95c9e1) {
      iVar13 = unaff_r9[4];
      uVar7 = (*(int *)(iVar13 + 0x14) + *(int *)(iVar13 + 0x10)) - 1;
      uVar3 = uVar7 >> 3;
      uVar4 = uVar3 / 7;
      FUN_0c894678(*(int *)(*(int *)(iVar13 + 4) + uVar4 * 4) + (uVar7 + uVar4 * -0x38) * 0x48,
                   uVar3 * 0x24924925);
      puVar12 = unaff_r11;
    }
    else {
LAB_0c89dc88:
      (*pcVar9)((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1);
      puVar12 = unaff_r11;
    }
    goto joined_r0x0c89da02;
  case 0x44:
    pcVar9 = *(code **)(*unaff_r9 + 0x54);
    in_d0 = *(undefined8 *)(puVar12 + 2);
    in_d1 = *(undefined8 *)(puVar12 + 4);
    in_d2 = *(undefined8 *)(puVar12 + 6);
    uVar17 = *(undefined8 *)(puVar12 + 8);
    uVar18 = *(undefined8 *)(puVar12 + 10);
    uVar19 = *(undefined8 *)(puVar12 + 0xc);
    if (pcVar9 != (code *)&UNK_0c95ca89) goto LAB_0c89dca0;
    iVar13 = unaff_r9[4];
    uVar3 = (*(int *)(iVar13 + 0x14) + *(int *)(iVar13 + 0x10)) - 1;
    puVar12 = (undefined4 *)
              (*(int *)(*(int *)(iVar13 + 4) + (uVar3 / 0x38) * 4) + (uVar3 % 0x38) * 0x48);
    *(undefined8 *)(unaff_r7 + 0x1e) = in_d0;
    *(undefined8 *)(unaff_r7 + 0x20) = in_d1;
    *(undefined8 *)(unaff_r7 + 0x22) = in_d2;
    *(undefined8 *)(unaff_r7 + 0x24) = uVar17;
    *(undefined8 *)(unaff_r7 + 0x26) = uVar18;
    *(undefined8 *)(unaff_r7 + 0x28) = uVar19;
    FUN_0c894388(unaff_r7 + 10,puVar12,unaff_r7 + 0x1e);
LAB_0c89d3b0:
    uVar1 = unaff_r7[0xb];
    uVar5 = unaff_r7[0xc];
    uVar8 = unaff_r7[0xd];
    *puVar12 = unaff_r7[10];
    puVar12[1] = uVar1;
    puVar12[2] = uVar5;
    puVar12[3] = uVar8;
    uVar1 = unaff_r7[0xf];
    uVar5 = unaff_r7[0x10];
    uVar8 = unaff_r7[0x11];
    puVar12[4] = unaff_r7[0xe];
    puVar12[5] = uVar1;
    puVar12[6] = uVar5;
    puVar12[7] = uVar8;
    uVar1 = unaff_r7[0x13];
    uVar5 = unaff_r7[0x14];
    uVar8 = unaff_r7[0x15];
    puVar12[8] = unaff_r7[0x12];
    puVar12[9] = uVar1;
    puVar12[10] = uVar5;
    puVar12[0xb] = uVar8;
    break;
  case 0x45:
    pcVar9 = *(code **)(*unaff_r9 + 0x58);
    in_d0 = *(undefined8 *)(puVar12 + 2);
    in_d1 = *(undefined8 *)(puVar12 + 4);
    in_d2 = *(undefined8 *)(puVar12 + 6);
    uVar17 = *(undefined8 *)(puVar12 + 8);
    uVar18 = *(undefined8 *)(puVar12 + 10);
    uVar19 = *(undefined8 *)(puVar12 + 0xc);
    if (pcVar9 == (code *)&UNK_0c95bde9) {
      iVar13 = unaff_r9[4];
      uVar3 = (*(int *)(iVar13 + 0x14) + *(int *)(iVar13 + 0x10)) - 1;
      puVar11 = (undefined8 *)
                (*(int *)(*(int *)(iVar13 + 4) + (uVar3 / 0x38) * 4) + (uVar3 % 0x38) * 0x48);
      *puVar11 = in_d0;
      puVar11[1] = in_d1;
      puVar11[2] = in_d2;
      puVar11[3] = uVar17;
      puVar11[4] = uVar18;
      puVar11[5] = uVar19;
      puVar12 = unaff_r11;
    }
    else {
LAB_0c89dca0:
      (*pcVar9)();
      puVar12 = unaff_r11;
    }
    goto joined_r0x0c89da02;
  case 0x46:
    pcVar9 = *(code **)(*unaff_r9 + 0x5c);
    if (pcVar9 == (code *)&UNK_0c95c015) {
      iVar13 = unaff_r9[4];
      uVar7 = (*(int *)(iVar13 + 0x14) + *(int *)(iVar13 + 0x10)) - 1;
      uVar3 = uVar7 >> 3;
      uVar4 = uVar3 / 7;
      puVar12 = (undefined4 *)
                (*(int *)(*(int *)(iVar13 + 4) + uVar4 * 4) + (uVar7 + uVar4 * -0x38) * 0x48);
      FUN_0c894360(unaff_r7 + 10,uVar3 * 0x24924925);
      goto LAB_0c89d3b0;
    }
LAB_0c89dc56:
    (*pcVar9)();
    puVar12 = unaff_r11;
    goto joined_r0x0c89da02;
  case 0x51:
    goto code_r0x0c89d432;
  case 0x52:
    pcVar9 = *(code **)(*unaff_r9 + 100);
    if (pcVar9 != (code *)&UNK_0c95c071) goto LAB_0c89dc56;
    iVar13 = unaff_r9[4];
    if (1 < *(uint *)(iVar13 + 0x14)) {
      iVar2 = *(int *)(iVar13 + 8);
      iVar6 = *(uint *)(iVar13 + 0x14) - 1;
      *(int *)(iVar13 + 0x14) = iVar6;
      if (*(int *)(iVar13 + 4) == iVar2) {
        iVar10 = 0;
      }
      else {
        iVar10 = (iVar2 - *(int *)(iVar13 + 4) >> 2) * 0x38 + -1;
      }
      if (0x6f < (uint)(iVar10 - (*(int *)(iVar13 + 0x10) + iVar6))) {
        FUN_0c688864(*(undefined4 *)(iVar2 + -4),0xfc0);
        *(int *)(iVar13 + 8) = *(int *)(iVar13 + 8) + -4;
      }
    }
  }
  puVar12 = unaff_r11;
  goto joined_r0x0c89da02;
code_r0x0c89d432:
  (**(code **)(*unaff_r9 + 0x60))();
  puVar12 = unaff_r11;
  goto joined_r0x0c89da02;
}


