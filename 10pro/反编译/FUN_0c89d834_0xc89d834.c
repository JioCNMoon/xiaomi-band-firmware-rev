// FUN_0c89d834 @ 0xc89d834  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c89dd36 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c89d834(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  code *pcVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined8 *unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  undefined4 *unaff_r11;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
code_r0x0c89d834:
  uVar16 = *(undefined8 *)(unaff_r11 + -0xc);
  uVar12 = unaff_r11[-10];
  uVar14 = unaff_r11[-9];
  uVar17 = *(undefined8 *)(unaff_r11 + -10);
  unaff_r7[3] = *(undefined8 *)(unaff_r11 + -8);
  unaff_r7[2] = *(undefined8 *)(unaff_r11 + -6);
  unaff_r7[1] = *(undefined8 *)(unaff_r11 + -4);
  pcVar9 = *(code **)(*unaff_r9 + 0x28);
  *unaff_r7 = *(undefined8 *)(unaff_r11 + -2);
  if (pcVar9 != (code *)&UNK_0c95c7d5) {
    in_d2 = unaff_r7[3];
    uVar12 = (undefined4)((ulonglong)in_d0 >> 0x20);
    in_d0 = CONCAT44(uVar12,(int)uVar16);
    uVar1 = (undefined4)((ulonglong)in_d1 >> 0x20);
    uVar14 = (undefined4)uVar17;
    in_d1 = CONCAT44(uVar1,uVar14);
    (*pcVar9)((int)uVar16,uVar12,uVar14,uVar1,(int)in_d2,(int)((ulonglong)in_d2 >> 0x20),
              (int)unaff_r7[2]);
    goto LAB_0c89d3c4;
  }
  uVar1 = FUN_0c67e49c();
  *(undefined4 *)(unaff_r7 + 0xb) = uVar1;
  uVar12 = FUN_0c67e49c(uVar12,uVar14);
  *(undefined4 *)((int)unaff_r7 + 0x5c) = uVar12;
  uVar12 = FUN_0c67e49c(*(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c));
  *(undefined4 *)(unaff_r7 + 0xc) = uVar12;
  uVar12 = FUN_0c67e49c(*(undefined4 *)(unaff_r7 + 2),*(undefined4 *)((int)unaff_r7 + 0x14));
  *(undefined4 *)((int)unaff_r7 + 100) = uVar12;
  uVar12 = FUN_0c67e49c(*(undefined4 *)(unaff_r7 + 1),*(undefined4 *)((int)unaff_r7 + 0xc));
  *(undefined4 *)(unaff_r7 + 0xe) = uVar12;
  uVar12 = FUN_0c67e49c(*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4));
  iVar15 = unaff_r9[4];
  *(undefined4 *)((int)unaff_r7 + 0x74) = uVar12;
  func_0x0c4c92b8(*(undefined4 *)(iVar15 + 0x18),unaff_r7 + 0xb,unaff_r7 + 0xc,unaff_r7 + 0xe);
  puVar10 = unaff_r11;
joined_r0x0c89d8c4:
  unaff_r8 = unaff_r8 + -1;
  if (unaff_r8 == 0) {
    return 0;
  }
  unaff_r11 = puVar10 + 0xe;
  uVar14 = (undefined4)((ulonglong)in_d2 >> 0x20);
  uVar12 = (undefined4)((ulonglong)in_d0 >> 0x20);
  switch(*puVar10) {
  case 1:
    in_d2 = *(undefined8 *)(puVar10 + 6);
    in_d1 = *(undefined8 *)(puVar10 + 4);
    in_d0 = *(undefined8 *)(puVar10 + 2);
    (**(code **)(*unaff_r9 + 8))
              ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,(int)((ulonglong)in_d1 >> 0x20)
               ,(int)in_d2,(int)((ulonglong)in_d2 >> 0x20),(int)*(undefined8 *)(puVar10 + 8));
    puVar10 = unaff_r11;
    goto joined_r0x0c89d8c4;
  case 2:
    unaff_r7[3] = *(undefined8 *)(puVar10 + 2);
    unaff_r7[2] = *(undefined8 *)(puVar10 + 4);
    uVar16 = *(undefined8 *)(puVar10 + 8);
    pcVar9 = *(code **)(*unaff_r9 + 0xc);
    unaff_r7[1] = uVar16;
    uVar12 = puVar10[7];
    if (pcVar9 == (code *)&UNK_0c95d115) {
      iVar2 = unaff_r9[4];
      uVar3 = (*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 0x10)) - 1;
      iVar15 = *(int *)(iVar2 + 4);
      *(undefined4 *)unaff_r7 = puVar10[6];
      *(undefined4 *)((int)unaff_r7 + 4) = uVar12;
      puVar10 = (undefined4 *)(*(int *)(iVar15 + (uVar3 / 0x38) * 4) + (uVar3 % 0x38) * 0x48);
      uVar12 = FUN_0c67e40c(*(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c));
      *(undefined4 *)(unaff_r7 + 0xc) = uVar12;
      uVar12 = FUN_0c67e40c(*(undefined4 *)(unaff_r7 + 2),*(undefined4 *)((int)unaff_r7 + 0x14));
      *(undefined4 *)((int)unaff_r7 + 100) = uVar12;
      uVar16 = fusion_center_subscribe_all
                         (*(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c),
                          *(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4));
      FUN_0c67db3c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x3ff00000);
      uVar12 = FUN_0c67e40c();
      *(undefined4 *)(unaff_r7 + 0xd) = uVar12;
      uVar16 = fusion_center_subscribe_all
                         (*(undefined4 *)(unaff_r7 + 2),*(undefined4 *)((int)unaff_r7 + 0x14),
                          *(undefined4 *)(unaff_r7 + 1),*(undefined4 *)((int)unaff_r7 + 0xc));
      FUN_0c67db3c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x3ff00000);
      uVar12 = FUN_0c67e40c();
      *(undefined4 *)((int)unaff_r7 + 0x6c) = uVar12;
      uVar1 = *(undefined4 *)(iVar2 + 0x1c);
      uVar12 = func_0x0c4c9138(*(undefined4 *)(iVar2 + 0x24));
      func_0x0c4c8e58();
      *(undefined1 *)((int)unaff_r7 + 0x56) = *(undefined1 *)((int)puVar10 + 0x3a);
      *(undefined2 *)((int)unaff_r7 + 0x54) = *(undefined2 *)(puVar10 + 0xe);
      func_0x0c4c8758(uVar12,*(undefined4 *)((int)unaff_r7 + 0x54));
      uVar14 = FUN_0c67e49c(puVar10[0x10],puVar10[0x11]);
      func_0x0c4c9080(uVar14,uVar12);
      func_0x0c4c8d68(uVar12,0xff);
      func_0x0c4c83b8(uVar12,0);
      func_0x0c4c9168(uVar1);
      func_0x0c4c8b18(0,uVar1,unaff_r7 + 0xc);
      uVar14 = FUN_0c67e49c(*puVar10,puVar10[1]);
      *(undefined4 *)(unaff_r7 + 0xe) = uVar14;
      uVar14 = FUN_0c67e49c(puVar10[2],puVar10[3]);
      *(undefined4 *)((int)unaff_r7 + 0x74) = uVar14;
      uVar14 = FUN_0c67e49c(puVar10[8],puVar10[9]);
      *(undefined4 *)(unaff_r7 + 0xf) = uVar14;
      uVar14 = FUN_0c67e49c(puVar10[4],puVar10[5]);
      *(undefined4 *)((int)unaff_r7 + 0x7c) = uVar14;
      uVar14 = FUN_0c67e49c(puVar10[6],puVar10[7]);
      *(undefined4 *)(unaff_r7 + 0x10) = uVar14;
      uVar14 = FUN_0c67e49c(puVar10[10],puVar10[0xb]);
      *(undefined4 *)((int)unaff_r7 + 0x84) = uVar14;
      *(undefined4 *)(unaff_r7 + 0x12) = 0x3f800000;
      *(undefined4 *)(unaff_r7 + 0x11) = 0;
      *(undefined4 *)((int)unaff_r7 + 0x8c) = 0;
      func_0x0c4c8a00(uVar12,unaff_r7 + 0xe);
      func_0x0c4c8b50(uVar12,uVar1);
      func_0x0c4c8a88(uVar12);
      func_0x0c4c8ab0(uVar12);
      puVar10 = unaff_r11;
      goto joined_r0x0c89d8c4;
    }
    in_d1 = unaff_r7[2];
    in_d0 = unaff_r7[3];
    uVar12 = (undefined4)*(undefined8 *)(puVar10 + 6);
    in_d2 = CONCAT44(uVar14,uVar12);
    (*pcVar9)((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,(int)((ulonglong)in_d1 >> 0x20),
              uVar12,uVar14,(int)uVar16);
    break;
  case 3:
    in_d2 = *(undefined8 *)(puVar10 + 6);
    in_d1 = *(undefined8 *)(puVar10 + 4);
    in_d0 = *(undefined8 *)(puVar10 + 2);
    (**(code **)(*unaff_r9 + 0x10))
              ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,(int)((ulonglong)in_d1 >> 0x20)
               ,(int)in_d2,(int)((ulonglong)in_d2 >> 0x20),(int)*(undefined8 *)(puVar10 + 8));
    puVar10 = unaff_r11;
    goto joined_r0x0c89d8c4;
  case 0x11:
    pcVar9 = *(code **)(*unaff_r9 + 0x14);
    if (pcVar9 != (code *)&UNK_0c95c671) goto LAB_0c89dc56;
    func_0x0c4c9168(*(undefined4 *)(unaff_r9[4] + 0x18));
    puVar10 = unaff_r11;
    goto joined_r0x0c89d8c4;
  case 0x12:
    pcVar9 = *(code **)(*unaff_r9 + 0x18);
    if (pcVar9 != (code *)&UNK_0c95c6f9) goto LAB_0c89dc56;
    func_0x0c4c7da0(*(undefined4 *)(unaff_r9[4] + 0x18));
    puVar10 = unaff_r11;
    goto joined_r0x0c89d8c4;
  case 0x13:
    (**(code **)(*unaff_r9 + 0x34))();
    puVar10 = unaff_r11;
    goto joined_r0x0c89d8c4;
  case 0x14:
    (**(code **)(*unaff_r9 + 0x30))();
    puVar10 = unaff_r11;
    goto joined_r0x0c89d8c4;
  case 0x15:
    pcVar9 = *(code **)(*unaff_r9 + 0x1c);
    uVar14 = puVar10[2];
    uVar1 = puVar10[4];
    uVar11 = puVar10[5];
    if (pcVar9 != _FUN_0c89d9e8) goto code_r0x0c89dcb8;
    uVar12 = FUN_0c67e49c();
    *(undefined4 *)(unaff_r7 + 0xe) = uVar12;
    uVar12 = FUN_0c67e49c(uVar1,uVar11);
    iVar15 = unaff_r9[4];
    *(undefined4 *)((int)unaff_r7 + 0x74) = uVar12;
    func_0x0c4c80c0(*(undefined4 *)(iVar15 + 0x18),unaff_r7 + 0xe);
    puVar10 = unaff_r11;
    goto joined_r0x0c89d8c4;
  case 0x16:
    pcVar9 = *(code **)(*unaff_r9 + 0x20);
    uVar14 = puVar10[2];
    uVar1 = puVar10[4];
    uVar11 = puVar10[5];
    if (pcVar9 == (code *)&UNK_0c95c741) {
      uVar12 = FUN_0c67e49c();
      *(undefined4 *)(unaff_r7 + 0xe) = uVar12;
      uVar12 = FUN_0c67e49c(uVar1,uVar11);
      iVar15 = unaff_r9[4];
      *(undefined4 *)((int)unaff_r7 + 0x74) = uVar12;
      func_0x0c4c9290(*(undefined4 *)(iVar15 + 0x18),unaff_r7 + 0xe);
      puVar10 = unaff_r11;
    }
    else {
code_r0x0c89dcb8:
      (*pcVar9)(uVar14,uVar12,uVar1);
      puVar10 = unaff_r11;
    }
    goto joined_r0x0c89d8c4;
  case 0x17:
    uVar16 = *(undefined8 *)(puVar10 + 2);
    uVar1 = puVar10[8];
    uVar11 = puVar10[9];
    uVar17 = *(undefined8 *)(puVar10 + 8);
    unaff_r7[3] = *(undefined8 *)(puVar10 + 4);
    uVar18 = *(undefined8 *)(puVar10 + 6);
    pcVar9 = *(code **)(*unaff_r9 + 0x24);
    unaff_r7[2] = uVar18;
    if (pcVar9 == (code *)&UNK_0c95c779) {
      uVar12 = FUN_0c67e49c();
      *(undefined4 *)(unaff_r7 + 0xc) = uVar12;
      uVar12 = FUN_0c67e49c(*(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c));
      *(undefined4 *)((int)unaff_r7 + 100) = uVar12;
      uVar12 = FUN_0c67e49c(*(undefined4 *)(unaff_r7 + 2),*(undefined4 *)((int)unaff_r7 + 0x14));
      *(undefined4 *)(unaff_r7 + 0xe) = uVar12;
      uVar12 = FUN_0c67e49c(uVar1,uVar11);
      iVar15 = unaff_r9[4];
      *(undefined4 *)((int)unaff_r7 + 0x74) = uVar12;
      func_0x0c4c9390(*(undefined4 *)(iVar15 + 0x18),unaff_r7 + 0xc,unaff_r7 + 0xe);
      puVar10 = unaff_r11;
      goto joined_r0x0c89d8c4;
    }
    in_d1 = unaff_r7[3];
    in_d0 = CONCAT44(uVar12,(int)uVar16);
    (*pcVar9)((int)uVar16,uVar12,(int)in_d1,(int)((ulonglong)in_d1 >> 0x20),(int)uVar18,uVar14,
              (int)uVar17);
    break;
  case 0x18:
    goto code_r0x0c89d834;
  case 0x19:
    uVar11 = puVar10[2];
    uVar13 = puVar10[3];
    uVar16 = *(undefined8 *)(puVar10 + 2);
    unaff_r7[3] = *(undefined8 *)(puVar10 + 4);
    uVar17 = *(undefined8 *)(puVar10 + 8);
    pcVar9 = *(code **)(*unaff_r9 + 0x2c);
    unaff_r7[2] = uVar17;
    uVar1 = puVar10[7];
    if (pcVar9 == (code *)&UNK_0c95c681) {
      *(undefined4 *)(unaff_r7 + 1) = puVar10[6];
      *(undefined4 *)((int)unaff_r7 + 0xc) = uVar1;
      uVar12 = FUN_0c67e40c(uVar11,uVar13);
      *(undefined4 *)(unaff_r7 + 0xe) = uVar12;
      uVar12 = FUN_0c67e40c(*(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c));
      *(undefined4 *)((int)unaff_r7 + 0x74) = uVar12;
      fusion_center_subscribe_all
                (uVar11,uVar13,*(undefined4 *)(unaff_r7 + 1),*(undefined4 *)((int)unaff_r7 + 0xc));
      uVar12 = FUN_0c67e40c();
      *(undefined4 *)(unaff_r7 + 0xf) = uVar12;
      fusion_center_subscribe_all
                (*(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c),
                 *(undefined4 *)(unaff_r7 + 2),*(undefined4 *)((int)unaff_r7 + 0x14));
      uVar14 = FUN_0c67e40c();
      uVar12 = _FUN_0c89d9d8;
      iVar15 = unaff_r9[4];
      *(undefined4 *)((int)unaff_r7 + 0x7c) = uVar14;
      func_0x0c4c8b18(uVar12,*(undefined4 *)(iVar15 + 0x18),unaff_r7 + 0xe);
      puVar10 = unaff_r11;
      goto joined_r0x0c89d8c4;
    }
    in_d1 = unaff_r7[3];
    uVar1 = (undefined4)uVar16;
    in_d0 = CONCAT44(uVar12,uVar1);
    uVar11 = (undefined4)*(undefined8 *)(puVar10 + 6);
    in_d2 = CONCAT44(uVar14,uVar11);
    (*pcVar9)(uVar1,uVar12,(int)in_d1,(int)((ulonglong)in_d1 >> 0x20),uVar11,uVar14,(int)uVar17);
    break;
  case 0x21:
    pcVar9 = *(code **)(*unaff_r9 + 0x38);
    if (pcVar9 != (code *)&UNK_0c95bd1d) goto code_r0x0c89dc6e;
    iVar15 = unaff_r9[4];
    uVar3 = (*(int *)(iVar15 + 0x14) + *(int *)(iVar15 + 0x10)) - 1;
    iVar15 = *(int *)(*(int *)(iVar15 + 4) + (uVar3 / 0x38) * 4) + (uVar3 % 0x38) * 0x48;
    uVar12 = puVar10[3];
    *(undefined4 *)(iVar15 + 0x30) = puVar10[2];
    *(undefined4 *)(iVar15 + 0x34) = uVar12;
    puVar10 = unaff_r11;
    goto joined_r0x0c89d8c4;
  case 0x22:
    pcVar9 = *(code **)(*unaff_r9 + 0x3c);
    if (pcVar9 != (code *)&UNK_0c95bd61) goto code_r0x0c89dc6e;
    iVar15 = unaff_r9[4];
    uVar3 = (*(int *)(iVar15 + 0x14) + *(int *)(iVar15 + 0x10)) - 1;
    iVar15 = *(int *)(*(int *)(iVar15 + 4) + (uVar3 / 0x38) * 4) + (uVar3 % 0x38) * 0x48;
    uVar12 = puVar10[3];
    *(undefined4 *)(iVar15 + 0x38) = puVar10[2];
    *(undefined4 *)(iVar15 + 0x3c) = uVar12;
    puVar10 = unaff_r11;
    goto joined_r0x0c89d8c4;
  case 0x23:
    pcVar9 = *(code **)(*unaff_r9 + 0x40);
    if (pcVar9 == (code *)&UNK_0c95bda5) {
      iVar15 = unaff_r9[4];
      uVar3 = (*(int *)(iVar15 + 0x14) + *(int *)(iVar15 + 0x10)) - 1;
      iVar15 = *(int *)(*(int *)(iVar15 + 4) + (uVar3 / 0x38) * 4) + (uVar3 % 0x38) * 0x48;
      uVar12 = puVar10[3];
      *(undefined4 *)(iVar15 + 0x40) = puVar10[2];
      *(undefined4 *)(iVar15 + 0x44) = uVar12;
      puVar10 = unaff_r11;
    }
    else {
code_r0x0c89dc6e:
      (*pcVar9)();
      puVar10 = unaff_r11;
    }
    goto joined_r0x0c89d8c4;
  case 0x31:
    uVar12 = FUN_0c67ddb8(puVar10[4]);
    uVar1 = FUN_0c67ddb8(puVar10[3]);
    in_d1 = *(undefined8 *)(puVar10 + 8);
    in_d0 = *(undefined8 *)(puVar10 + 6);
    (**(code **)(*unaff_r9 + 0x44))
              ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,(int)((ulonglong)in_d1 >> 0x20)
               ,uVar1,uVar14,uVar12);
    puVar10 = unaff_r11;
    goto joined_r0x0c89d8c4;
  case 0x41:
    pcVar9 = *(code **)(*unaff_r9 + 0x50);
    in_d0 = *(undefined8 *)(puVar10 + 2);
    in_d1 = *(undefined8 *)(puVar10 + 4);
    if (pcVar9 != (code *)&UNK_0c95ca51) goto LAB_0c89dc88;
    iVar15 = unaff_r9[4];
    uVar6 = (*(int *)(iVar15 + 0x14) + *(int *)(iVar15 + 0x10)) - 1;
    uVar3 = uVar6 >> 3;
    uVar4 = uVar3 / 7;
    FUN_0c894790(*(int *)(*(int *)(iVar15 + 4) + uVar4 * 4) + (uVar6 + uVar4 * -0x38) * 0x48,
                 uVar3 * 0x24924925);
    puVar10 = unaff_r11;
    goto joined_r0x0c89d8c4;
  case 0x42:
    in_d0 = *(undefined8 *)(puVar10 + 2);
    if (*(code **)(*unaff_r9 + 0x4c) == (code *)&UNK_0c95ca19) {
      iVar15 = unaff_r9[4];
      uVar6 = (*(int *)(iVar15 + 0x14) + *(int *)(iVar15 + 0x10)) - 1;
      uVar3 = uVar6 >> 3;
      uVar4 = uVar3 / 7;
      FUN_0c8944f4((int)in_d0,
                   *(int *)(*(int *)(iVar15 + 4) + uVar4 * 4) + (uVar6 + uVar4 * -0x38) * 0x48,
                   uVar3 * 0x24924925);
      puVar10 = unaff_r11;
      goto joined_r0x0c89d8c4;
    }
    (**(code **)(*unaff_r9 + 0x4c))();
    break;
  case 0x43:
    pcVar9 = *(code **)(*unaff_r9 + 0x48);
    in_d0 = *(undefined8 *)(puVar10 + 2);
    in_d1 = *(undefined8 *)(puVar10 + 4);
    if (pcVar9 == (code *)&UNK_0c95c9e1) {
      iVar15 = unaff_r9[4];
      uVar6 = (*(int *)(iVar15 + 0x14) + *(int *)(iVar15 + 0x10)) - 1;
      uVar3 = uVar6 >> 3;
      uVar4 = uVar3 / 7;
      FUN_0c894678(*(int *)(*(int *)(iVar15 + 4) + uVar4 * 4) + (uVar6 + uVar4 * -0x38) * 0x48,
                   uVar3 * 0x24924925);
      puVar10 = unaff_r11;
    }
    else {
LAB_0c89dc88:
      (*pcVar9)((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1);
      puVar10 = unaff_r11;
    }
    goto joined_r0x0c89d8c4;
  case 0x44:
    pcVar9 = *(code **)(*unaff_r9 + 0x54);
    in_d0 = *(undefined8 *)(puVar10 + 2);
    in_d1 = *(undefined8 *)(puVar10 + 4);
    in_d2 = *(undefined8 *)(puVar10 + 6);
    uVar16 = *(undefined8 *)(puVar10 + 8);
    uVar17 = *(undefined8 *)(puVar10 + 10);
    uVar18 = *(undefined8 *)(puVar10 + 0xc);
    if (pcVar9 != (code *)&UNK_0c95ca89) goto LAB_0c89dca0;
    iVar15 = unaff_r9[4];
    uVar3 = (*(int *)(iVar15 + 0x14) + *(int *)(iVar15 + 0x10)) - 1;
    puVar10 = (undefined4 *)
              (*(int *)(*(int *)(iVar15 + 4) + (uVar3 / 0x38) * 4) + (uVar3 % 0x38) * 0x48);
    unaff_r7[0xe] = in_d0;
    unaff_r7[0xf] = in_d1;
    unaff_r7[0x10] = in_d2;
    unaff_r7[0x11] = uVar16;
    unaff_r7[0x12] = uVar17;
    unaff_r7[0x13] = uVar18;
    FUN_0c894388(unaff_r7 + 4,puVar10,unaff_r7 + 0xe);
LAB_0c89d3b0:
    uVar12 = *(undefined4 *)((int)unaff_r7 + 0x24);
    uVar14 = *(undefined4 *)(unaff_r7 + 5);
    uVar1 = *(undefined4 *)((int)unaff_r7 + 0x2c);
    *puVar10 = *(undefined4 *)(unaff_r7 + 4);
    puVar10[1] = uVar12;
    puVar10[2] = uVar14;
    puVar10[3] = uVar1;
    uVar12 = *(undefined4 *)((int)unaff_r7 + 0x34);
    uVar14 = *(undefined4 *)(unaff_r7 + 7);
    uVar1 = *(undefined4 *)((int)unaff_r7 + 0x3c);
    puVar10[4] = *(undefined4 *)(unaff_r7 + 6);
    puVar10[5] = uVar12;
    puVar10[6] = uVar14;
    puVar10[7] = uVar1;
    uVar12 = *(undefined4 *)((int)unaff_r7 + 0x44);
    uVar14 = *(undefined4 *)(unaff_r7 + 9);
    uVar1 = *(undefined4 *)((int)unaff_r7 + 0x4c);
    puVar10[8] = *(undefined4 *)(unaff_r7 + 8);
    puVar10[9] = uVar12;
    puVar10[10] = uVar14;
    puVar10[0xb] = uVar1;
    break;
  case 0x45:
    pcVar9 = *(code **)(*unaff_r9 + 0x58);
    in_d0 = *(undefined8 *)(puVar10 + 2);
    in_d1 = *(undefined8 *)(puVar10 + 4);
    in_d2 = *(undefined8 *)(puVar10 + 6);
    uVar16 = *(undefined8 *)(puVar10 + 8);
    uVar17 = *(undefined8 *)(puVar10 + 10);
    uVar18 = *(undefined8 *)(puVar10 + 0xc);
    if (pcVar9 == (code *)&UNK_0c95bde9) {
      iVar15 = unaff_r9[4];
      uVar3 = (*(int *)(iVar15 + 0x14) + *(int *)(iVar15 + 0x10)) - 1;
      puVar8 = (undefined8 *)
               (*(int *)(*(int *)(iVar15 + 4) + (uVar3 / 0x38) * 4) + (uVar3 % 0x38) * 0x48);
      *puVar8 = in_d0;
      puVar8[1] = in_d1;
      puVar8[2] = in_d2;
      puVar8[3] = uVar16;
      puVar8[4] = uVar17;
      puVar8[5] = uVar18;
      puVar10 = unaff_r11;
    }
    else {
LAB_0c89dca0:
      (*pcVar9)();
      puVar10 = unaff_r11;
    }
    goto joined_r0x0c89d8c4;
  case 0x46:
    pcVar9 = *(code **)(*unaff_r9 + 0x5c);
    if (pcVar9 == (code *)&UNK_0c95c015) {
      iVar15 = unaff_r9[4];
      uVar6 = (*(int *)(iVar15 + 0x14) + *(int *)(iVar15 + 0x10)) - 1;
      uVar3 = uVar6 >> 3;
      uVar4 = uVar3 / 7;
      puVar10 = (undefined4 *)
                (*(int *)(*(int *)(iVar15 + 4) + uVar4 * 4) + (uVar6 + uVar4 * -0x38) * 0x48);
      FUN_0c894360(unaff_r7 + 4,uVar3 * 0x24924925);
      goto LAB_0c89d3b0;
    }
LAB_0c89dc56:
    (*pcVar9)();
    puVar10 = unaff_r11;
    goto joined_r0x0c89d8c4;
  case 0x51:
    goto code_r0x0c89d432;
  case 0x52:
    pcVar9 = *(code **)(*unaff_r9 + 100);
    if (pcVar9 != (code *)&UNK_0c95c071) goto LAB_0c89dc56;
    iVar15 = unaff_r9[4];
    if (1 < *(uint *)(iVar15 + 0x14)) {
      iVar2 = *(int *)(iVar15 + 8);
      iVar5 = *(uint *)(iVar15 + 0x14) - 1;
      *(int *)(iVar15 + 0x14) = iVar5;
      if (*(int *)(iVar15 + 4) == iVar2) {
        iVar7 = 0;
      }
      else {
        iVar7 = (iVar2 - *(int *)(iVar15 + 4) >> 2) * 0x38 + -1;
      }
      if (0x6f < (uint)(iVar7 - (*(int *)(iVar15 + 0x10) + iVar5))) {
        FUN_0c688864(*(undefined4 *)(iVar2 + -4),0xfc0);
        *(int *)(iVar15 + 8) = *(int *)(iVar15 + 8) + -4;
      }
    }
  }
LAB_0c89d3c4:
  puVar10 = unaff_r11;
  goto joined_r0x0c89d8c4;
code_r0x0c89d432:
  (**(code **)(*unaff_r9 + 0x60))();
  puVar10 = unaff_r11;
  goto joined_r0x0c89d8c4;
}


