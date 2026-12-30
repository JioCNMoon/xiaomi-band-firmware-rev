// FUN_0c89d5a8 @ 0xc89d5a8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c89dc8a */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c89d5a8(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  code *pcVar9;
  int iVar10;
  undefined8 *puVar11;
  code *in_r3;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 *unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  undefined4 *unaff_r11;
  char in_ZR;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
code_r0x0c89d5a8:
  if (in_ZR == '\0') {
    (*in_r3)();
    goto LAB_0c89d3c4;
  }
  iVar5 = unaff_r9[4];
  uVar12 = (*(int *)(iVar5 + 0x14) + *(int *)(iVar5 + 0x10)) - 1;
  uVar6 = uVar12 >> 3;
  uVar7 = uVar6 / 7;
  FUN_0c8944f4(*(int *)(*(int *)(iVar5 + 4) + uVar7 * 4) + (uVar12 + uVar7 * -0x38) * 0x48,
               uVar6 * 0x24924925);
  puVar13 = unaff_r11;
joined_r0x0c89d5e6:
  unaff_r8 = unaff_r8 + -1;
  if (unaff_r8 == 0) {
    return 0;
  }
  unaff_r11 = puVar13 + 0xe;
  uVar3 = (undefined4)((ulonglong)in_d2 >> 0x20);
  uVar1 = (undefined4)((ulonglong)in_d0 >> 0x20);
  switch(*puVar13) {
  case 1:
    in_d2 = *(undefined8 *)(puVar13 + 6);
    in_d1 = *(undefined8 *)(puVar13 + 4);
    in_d0 = *(undefined8 *)(puVar13 + 2);
    (**(code **)(*unaff_r9 + 8))
              ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,(int)((ulonglong)in_d1 >> 0x20)
               ,(int)in_d2,(int)((ulonglong)in_d2 >> 0x20),(int)*(undefined8 *)(puVar13 + 8));
    puVar13 = unaff_r11;
    goto joined_r0x0c89d5e6;
  case 2:
    unaff_r7[3] = *(undefined8 *)(puVar13 + 2);
    unaff_r7[2] = *(undefined8 *)(puVar13 + 4);
    uVar16 = *(undefined8 *)(puVar13 + 8);
    pcVar9 = *(code **)(*unaff_r9 + 0xc);
    unaff_r7[1] = uVar16;
    uVar1 = puVar13[7];
    if (pcVar9 == (code *)&UNK_0c95d115) {
      iVar2 = unaff_r9[4];
      uVar6 = (*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 0x10)) - 1;
      iVar5 = *(int *)(iVar2 + 4);
      *(undefined4 *)unaff_r7 = puVar13[6];
      *(undefined4 *)((int)unaff_r7 + 4) = uVar1;
      puVar13 = (undefined4 *)(*(int *)(iVar5 + (uVar6 / 0x38) * 4) + (uVar6 % 0x38) * 0x48);
      uVar1 = FUN_0c67e40c(*(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c));
      *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
      uVar1 = FUN_0c67e40c(*(undefined4 *)(unaff_r7 + 2),*(undefined4 *)((int)unaff_r7 + 0x14));
      *(undefined4 *)((int)unaff_r7 + 100) = uVar1;
      uVar16 = fusion_center_subscribe_all
                         (*(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c),
                          *(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4));
      FUN_0c67db3c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x3ff00000);
      uVar1 = FUN_0c67e40c();
      *(undefined4 *)(unaff_r7 + 0xd) = uVar1;
      uVar16 = fusion_center_subscribe_all
                         (*(undefined4 *)(unaff_r7 + 2),*(undefined4 *)((int)unaff_r7 + 0x14),
                          *(undefined4 *)(unaff_r7 + 1),*(undefined4 *)((int)unaff_r7 + 0xc));
      FUN_0c67db3c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x3ff00000);
      uVar1 = FUN_0c67e40c();
      *(undefined4 *)((int)unaff_r7 + 0x6c) = uVar1;
      uVar8 = *(undefined4 *)(iVar2 + 0x1c);
      uVar1 = func_0x0c4c9138(*(undefined4 *)(iVar2 + 0x24));
      func_0x0c4c8e58();
      *(undefined1 *)((int)unaff_r7 + 0x56) = *(undefined1 *)((int)puVar13 + 0x3a);
      *(undefined2 *)((int)unaff_r7 + 0x54) = *(undefined2 *)(puVar13 + 0xe);
      func_0x0c4c8758(uVar1,*(undefined4 *)((int)unaff_r7 + 0x54));
      uVar3 = FUN_0c67e49c(puVar13[0x10],puVar13[0x11]);
      func_0x0c4c9080(uVar3,uVar1);
      func_0x0c4c8d68(uVar1,0xff);
      func_0x0c4c83b8(uVar1,0);
      func_0x0c4c9168(uVar8);
      func_0x0c4c8b18(0,uVar8,unaff_r7 + 0xc);
      uVar3 = FUN_0c67e49c(*puVar13,puVar13[1]);
      *(undefined4 *)(unaff_r7 + 0xe) = uVar3;
      uVar3 = FUN_0c67e49c(puVar13[2],puVar13[3]);
      *(undefined4 *)((int)unaff_r7 + 0x74) = uVar3;
      uVar3 = FUN_0c67e49c(puVar13[8],puVar13[9]);
      *(undefined4 *)(unaff_r7 + 0xf) = uVar3;
      uVar3 = FUN_0c67e49c(puVar13[4],puVar13[5]);
      *(undefined4 *)((int)unaff_r7 + 0x7c) = uVar3;
      uVar3 = FUN_0c67e49c(puVar13[6],puVar13[7]);
      *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
      uVar3 = FUN_0c67e49c(puVar13[10],puVar13[0xb]);
      *(undefined4 *)((int)unaff_r7 + 0x84) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x12) = 0x3f800000;
      *(undefined4 *)(unaff_r7 + 0x11) = 0;
      *(undefined4 *)((int)unaff_r7 + 0x8c) = 0;
      func_0x0c4c8a00(uVar1,unaff_r7 + 0xe);
      func_0x0c4c8b50(uVar1,uVar8);
      func_0x0c4c8a88(uVar1);
      func_0x0c4c8ab0(uVar1);
      puVar13 = unaff_r11;
      goto joined_r0x0c89d5e6;
    }
    in_d1 = unaff_r7[2];
    in_d0 = unaff_r7[3];
    uVar1 = (undefined4)*(undefined8 *)(puVar13 + 6);
    in_d2 = CONCAT44(uVar3,uVar1);
    (*pcVar9)((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,(int)((ulonglong)in_d1 >> 0x20),
              uVar1,uVar3,(int)uVar16);
    break;
  case 3:
    in_d2 = *(undefined8 *)(puVar13 + 6);
    in_d1 = *(undefined8 *)(puVar13 + 4);
    in_d0 = *(undefined8 *)(puVar13 + 2);
    (**(code **)(*unaff_r9 + 0x10))
              ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,(int)((ulonglong)in_d1 >> 0x20)
               ,(int)in_d2,(int)((ulonglong)in_d2 >> 0x20),(int)*(undefined8 *)(puVar13 + 8));
    puVar13 = unaff_r11;
    goto joined_r0x0c89d5e6;
  case 0x11:
    pcVar9 = *(code **)(*unaff_r9 + 0x14);
    if (pcVar9 != (code *)&UNK_0c95c671) goto LAB_0c89dc56;
    func_0x0c4c9168(*(undefined4 *)(unaff_r9[4] + 0x18));
    puVar13 = unaff_r11;
    goto joined_r0x0c89d5e6;
  case 0x12:
    pcVar9 = *(code **)(*unaff_r9 + 0x18);
    if (pcVar9 != (code *)&UNK_0c95c6f9) goto LAB_0c89dc56;
    func_0x0c4c7da0(*(undefined4 *)(unaff_r9[4] + 0x18));
    puVar13 = unaff_r11;
    goto joined_r0x0c89d5e6;
  case 0x13:
    (**(code **)(*unaff_r9 + 0x34))();
    puVar13 = unaff_r11;
    goto joined_r0x0c89d5e6;
  case 0x14:
    (**(code **)(*unaff_r9 + 0x30))();
    puVar13 = unaff_r11;
    goto joined_r0x0c89d5e6;
  case 0x15:
    pcVar9 = *(code **)(*unaff_r9 + 0x1c);
    uVar3 = puVar13[2];
    uVar8 = puVar13[4];
    uVar14 = puVar13[5];
    if (pcVar9 != _FUN_0c89d9e8) goto code_r0x0c89dcb8;
    uVar1 = FUN_0c67e49c();
    *(undefined4 *)(unaff_r7 + 0xe) = uVar1;
    uVar1 = FUN_0c67e49c(uVar8,uVar14);
    iVar5 = unaff_r9[4];
    *(undefined4 *)((int)unaff_r7 + 0x74) = uVar1;
    func_0x0c4c80c0(*(undefined4 *)(iVar5 + 0x18),unaff_r7 + 0xe);
    puVar13 = unaff_r11;
    goto joined_r0x0c89d5e6;
  case 0x16:
    pcVar9 = *(code **)(*unaff_r9 + 0x20);
    uVar3 = puVar13[2];
    uVar8 = puVar13[4];
    uVar14 = puVar13[5];
    if (pcVar9 == (code *)&UNK_0c95c741) {
      uVar1 = FUN_0c67e49c();
      *(undefined4 *)(unaff_r7 + 0xe) = uVar1;
      uVar1 = FUN_0c67e49c(uVar8,uVar14);
      iVar5 = unaff_r9[4];
      *(undefined4 *)((int)unaff_r7 + 0x74) = uVar1;
      func_0x0c4c9290(*(undefined4 *)(iVar5 + 0x18),unaff_r7 + 0xe);
      puVar13 = unaff_r11;
    }
    else {
code_r0x0c89dcb8:
      (*pcVar9)(uVar3,uVar1,uVar8);
      puVar13 = unaff_r11;
    }
    goto joined_r0x0c89d5e6;
  case 0x17:
    uVar16 = *(undefined8 *)(puVar13 + 2);
    uVar8 = puVar13[8];
    uVar14 = puVar13[9];
    uVar17 = *(undefined8 *)(puVar13 + 8);
    unaff_r7[3] = *(undefined8 *)(puVar13 + 4);
    uVar18 = *(undefined8 *)(puVar13 + 6);
    pcVar9 = *(code **)(*unaff_r9 + 0x24);
    unaff_r7[2] = uVar18;
    if (pcVar9 == (code *)&UNK_0c95c779) {
      uVar1 = FUN_0c67e49c();
      *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
      uVar1 = FUN_0c67e49c(*(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c));
      *(undefined4 *)((int)unaff_r7 + 100) = uVar1;
      uVar1 = FUN_0c67e49c(*(undefined4 *)(unaff_r7 + 2),*(undefined4 *)((int)unaff_r7 + 0x14));
      *(undefined4 *)(unaff_r7 + 0xe) = uVar1;
      uVar1 = FUN_0c67e49c(uVar8,uVar14);
      iVar5 = unaff_r9[4];
      *(undefined4 *)((int)unaff_r7 + 0x74) = uVar1;
      func_0x0c4c9390(*(undefined4 *)(iVar5 + 0x18),unaff_r7 + 0xc,unaff_r7 + 0xe);
      puVar13 = unaff_r11;
      goto joined_r0x0c89d5e6;
    }
    in_d1 = unaff_r7[3];
    in_d0 = CONCAT44(uVar1,(int)uVar16);
    (*pcVar9)((int)uVar16,uVar1,(int)in_d1,(int)((ulonglong)in_d1 >> 0x20),(int)uVar18,uVar3,
              (int)uVar17);
    break;
  case 0x18:
    uVar16 = *(undefined8 *)(puVar13 + 2);
    uVar3 = puVar13[4];
    uVar8 = puVar13[5];
    uVar17 = *(undefined8 *)(puVar13 + 4);
    unaff_r7[3] = *(undefined8 *)(puVar13 + 6);
    unaff_r7[2] = *(undefined8 *)(puVar13 + 8);
    unaff_r7[1] = *(undefined8 *)(puVar13 + 10);
    pcVar9 = *(code **)(*unaff_r9 + 0x28);
    *unaff_r7 = *(undefined8 *)(puVar13 + 0xc);
    if (pcVar9 == (code *)&UNK_0c95c7d5) {
      uVar1 = FUN_0c67e49c();
      *(undefined4 *)(unaff_r7 + 0xb) = uVar1;
      uVar1 = FUN_0c67e49c(uVar3,uVar8);
      *(undefined4 *)((int)unaff_r7 + 0x5c) = uVar1;
      uVar1 = FUN_0c67e49c(*(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c));
      *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
      uVar1 = FUN_0c67e49c(*(undefined4 *)(unaff_r7 + 2),*(undefined4 *)((int)unaff_r7 + 0x14));
      *(undefined4 *)((int)unaff_r7 + 100) = uVar1;
      uVar1 = FUN_0c67e49c(*(undefined4 *)(unaff_r7 + 1),*(undefined4 *)((int)unaff_r7 + 0xc));
      *(undefined4 *)(unaff_r7 + 0xe) = uVar1;
      uVar1 = FUN_0c67e49c(*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4));
      iVar5 = unaff_r9[4];
      *(undefined4 *)((int)unaff_r7 + 0x74) = uVar1;
      func_0x0c4c92b8(*(undefined4 *)(iVar5 + 0x18),unaff_r7 + 0xb,unaff_r7 + 0xc,unaff_r7 + 0xe);
      puVar13 = unaff_r11;
      goto joined_r0x0c89d5e6;
    }
    in_d2 = unaff_r7[3];
    in_d0 = CONCAT44(uVar1,(int)uVar16);
    uVar8 = (undefined4)((ulonglong)in_d1 >> 0x20);
    uVar3 = (undefined4)uVar17;
    in_d1 = CONCAT44(uVar8,uVar3);
    (*pcVar9)((int)uVar16,uVar1,uVar3,uVar8,(int)in_d2,(int)((ulonglong)in_d2 >> 0x20),
              (int)unaff_r7[2]);
    break;
  case 0x19:
    uVar14 = puVar13[2];
    uVar15 = puVar13[3];
    uVar16 = *(undefined8 *)(puVar13 + 2);
    unaff_r7[3] = *(undefined8 *)(puVar13 + 4);
    uVar17 = *(undefined8 *)(puVar13 + 8);
    pcVar9 = *(code **)(*unaff_r9 + 0x2c);
    unaff_r7[2] = uVar17;
    uVar8 = puVar13[7];
    if (pcVar9 == (code *)&UNK_0c95c681) {
      *(undefined4 *)(unaff_r7 + 1) = puVar13[6];
      *(undefined4 *)((int)unaff_r7 + 0xc) = uVar8;
      uVar1 = FUN_0c67e40c(uVar14,uVar15);
      *(undefined4 *)(unaff_r7 + 0xe) = uVar1;
      uVar1 = FUN_0c67e40c(*(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c));
      *(undefined4 *)((int)unaff_r7 + 0x74) = uVar1;
      fusion_center_subscribe_all
                (uVar14,uVar15,*(undefined4 *)(unaff_r7 + 1),*(undefined4 *)((int)unaff_r7 + 0xc));
      uVar1 = FUN_0c67e40c();
      *(undefined4 *)(unaff_r7 + 0xf) = uVar1;
      fusion_center_subscribe_all
                (*(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c),
                 *(undefined4 *)(unaff_r7 + 2),*(undefined4 *)((int)unaff_r7 + 0x14));
      uVar3 = FUN_0c67e40c();
      uVar1 = _FUN_0c89d9d8;
      iVar5 = unaff_r9[4];
      *(undefined4 *)((int)unaff_r7 + 0x7c) = uVar3;
      func_0x0c4c8b18(uVar1,*(undefined4 *)(iVar5 + 0x18),unaff_r7 + 0xe);
      puVar13 = unaff_r11;
      goto joined_r0x0c89d5e6;
    }
    in_d1 = unaff_r7[3];
    uVar8 = (undefined4)uVar16;
    in_d0 = CONCAT44(uVar1,uVar8);
    uVar14 = (undefined4)*(undefined8 *)(puVar13 + 6);
    in_d2 = CONCAT44(uVar3,uVar14);
    (*pcVar9)(uVar8,uVar1,(int)in_d1,(int)((ulonglong)in_d1 >> 0x20),uVar14,uVar3,(int)uVar17);
    break;
  case 0x21:
    pcVar9 = *(code **)(*unaff_r9 + 0x38);
    if (pcVar9 != (code *)&UNK_0c95bd1d) goto code_r0x0c89dc6e;
    iVar5 = unaff_r9[4];
    uVar6 = (*(int *)(iVar5 + 0x14) + *(int *)(iVar5 + 0x10)) - 1;
    iVar5 = *(int *)(*(int *)(iVar5 + 4) + (uVar6 / 0x38) * 4) + (uVar6 % 0x38) * 0x48;
    uVar1 = puVar13[3];
    *(undefined4 *)(iVar5 + 0x30) = puVar13[2];
    *(undefined4 *)(iVar5 + 0x34) = uVar1;
    puVar13 = unaff_r11;
    goto joined_r0x0c89d5e6;
  case 0x22:
    pcVar9 = *(code **)(*unaff_r9 + 0x3c);
    if (pcVar9 != (code *)&UNK_0c95bd61) goto code_r0x0c89dc6e;
    iVar5 = unaff_r9[4];
    uVar6 = (*(int *)(iVar5 + 0x14) + *(int *)(iVar5 + 0x10)) - 1;
    iVar5 = *(int *)(*(int *)(iVar5 + 4) + (uVar6 / 0x38) * 4) + (uVar6 % 0x38) * 0x48;
    uVar1 = puVar13[3];
    *(undefined4 *)(iVar5 + 0x38) = puVar13[2];
    *(undefined4 *)(iVar5 + 0x3c) = uVar1;
    puVar13 = unaff_r11;
    goto joined_r0x0c89d5e6;
  case 0x23:
    pcVar9 = *(code **)(*unaff_r9 + 0x40);
    if (pcVar9 == (code *)&UNK_0c95bda5) {
      iVar5 = unaff_r9[4];
      uVar6 = (*(int *)(iVar5 + 0x14) + *(int *)(iVar5 + 0x10)) - 1;
      iVar5 = *(int *)(*(int *)(iVar5 + 4) + (uVar6 / 0x38) * 4) + (uVar6 % 0x38) * 0x48;
      uVar1 = puVar13[3];
      *(undefined4 *)(iVar5 + 0x40) = puVar13[2];
      *(undefined4 *)(iVar5 + 0x44) = uVar1;
      puVar13 = unaff_r11;
    }
    else {
code_r0x0c89dc6e:
      (*pcVar9)();
      puVar13 = unaff_r11;
    }
    goto joined_r0x0c89d5e6;
  case 0x31:
    uVar1 = FUN_0c67ddb8(puVar13[4]);
    uVar8 = FUN_0c67ddb8(puVar13[3]);
    in_d1 = *(undefined8 *)(puVar13 + 8);
    in_d0 = *(undefined8 *)(puVar13 + 6);
    (**(code **)(*unaff_r9 + 0x44))
              ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,(int)((ulonglong)in_d1 >> 0x20)
               ,uVar8,uVar3,uVar1);
    puVar13 = unaff_r11;
    goto joined_r0x0c89d5e6;
  case 0x41:
    pcVar9 = *(code **)(*unaff_r9 + 0x50);
    in_d0 = *(undefined8 *)(puVar13 + 2);
    in_d1 = *(undefined8 *)(puVar13 + 4);
    if (pcVar9 != (code *)&UNK_0c95ca51) goto LAB_0c89dc88;
    iVar5 = unaff_r9[4];
    uVar12 = (*(int *)(iVar5 + 0x14) + *(int *)(iVar5 + 0x10)) - 1;
    uVar6 = uVar12 >> 3;
    uVar7 = uVar6 / 7;
    FUN_0c894790(*(int *)(*(int *)(iVar5 + 4) + uVar7 * 4) + (uVar12 + uVar7 * -0x38) * 0x48,
                 uVar6 * 0x24924925);
    puVar13 = unaff_r11;
    goto joined_r0x0c89d5e6;
  case 0x42:
    goto code_r0x0c89d59a;
  case 0x43:
    pcVar9 = *(code **)(*unaff_r9 + 0x48);
    in_d0 = *(undefined8 *)(puVar13 + 2);
    in_d1 = *(undefined8 *)(puVar13 + 4);
    if (pcVar9 == (code *)&UNK_0c95c9e1) {
      iVar5 = unaff_r9[4];
      uVar12 = (*(int *)(iVar5 + 0x14) + *(int *)(iVar5 + 0x10)) - 1;
      uVar6 = uVar12 >> 3;
      uVar7 = uVar6 / 7;
      FUN_0c894678(*(int *)(*(int *)(iVar5 + 4) + uVar7 * 4) + (uVar12 + uVar7 * -0x38) * 0x48,
                   uVar6 * 0x24924925);
      puVar13 = unaff_r11;
    }
    else {
LAB_0c89dc88:
      (*pcVar9)((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1);
      puVar13 = unaff_r11;
    }
    goto joined_r0x0c89d5e6;
  case 0x44:
    pcVar9 = *(code **)(*unaff_r9 + 0x54);
    in_d0 = *(undefined8 *)(puVar13 + 2);
    in_d1 = *(undefined8 *)(puVar13 + 4);
    in_d2 = *(undefined8 *)(puVar13 + 6);
    uVar16 = *(undefined8 *)(puVar13 + 8);
    uVar17 = *(undefined8 *)(puVar13 + 10);
    uVar18 = *(undefined8 *)(puVar13 + 0xc);
    if (pcVar9 != (code *)&UNK_0c95ca89) goto LAB_0c89dca0;
    iVar5 = unaff_r9[4];
    uVar6 = (*(int *)(iVar5 + 0x14) + *(int *)(iVar5 + 0x10)) - 1;
    puVar13 = (undefined4 *)
              (*(int *)(*(int *)(iVar5 + 4) + (uVar6 / 0x38) * 4) + (uVar6 % 0x38) * 0x48);
    unaff_r7[0xe] = in_d0;
    unaff_r7[0xf] = in_d1;
    unaff_r7[0x10] = in_d2;
    unaff_r7[0x11] = uVar16;
    unaff_r7[0x12] = uVar17;
    unaff_r7[0x13] = uVar18;
    FUN_0c894388(unaff_r7 + 4,puVar13,unaff_r7 + 0xe);
LAB_0c89d3b0:
    uVar1 = *(undefined4 *)((int)unaff_r7 + 0x24);
    uVar3 = *(undefined4 *)(unaff_r7 + 5);
    uVar8 = *(undefined4 *)((int)unaff_r7 + 0x2c);
    *puVar13 = *(undefined4 *)(unaff_r7 + 4);
    puVar13[1] = uVar1;
    puVar13[2] = uVar3;
    puVar13[3] = uVar8;
    uVar1 = *(undefined4 *)((int)unaff_r7 + 0x34);
    uVar3 = *(undefined4 *)(unaff_r7 + 7);
    uVar8 = *(undefined4 *)((int)unaff_r7 + 0x3c);
    puVar13[4] = *(undefined4 *)(unaff_r7 + 6);
    puVar13[5] = uVar1;
    puVar13[6] = uVar3;
    puVar13[7] = uVar8;
    uVar1 = *(undefined4 *)((int)unaff_r7 + 0x44);
    uVar3 = *(undefined4 *)(unaff_r7 + 9);
    uVar8 = *(undefined4 *)((int)unaff_r7 + 0x4c);
    puVar13[8] = *(undefined4 *)(unaff_r7 + 8);
    puVar13[9] = uVar1;
    puVar13[10] = uVar3;
    puVar13[0xb] = uVar8;
    break;
  case 0x45:
    pcVar9 = *(code **)(*unaff_r9 + 0x58);
    in_d0 = *(undefined8 *)(puVar13 + 2);
    in_d1 = *(undefined8 *)(puVar13 + 4);
    in_d2 = *(undefined8 *)(puVar13 + 6);
    uVar16 = *(undefined8 *)(puVar13 + 8);
    uVar17 = *(undefined8 *)(puVar13 + 10);
    uVar18 = *(undefined8 *)(puVar13 + 0xc);
    if (pcVar9 == (code *)&UNK_0c95bde9) {
      iVar5 = unaff_r9[4];
      uVar6 = (*(int *)(iVar5 + 0x14) + *(int *)(iVar5 + 0x10)) - 1;
      puVar11 = (undefined8 *)
                (*(int *)(*(int *)(iVar5 + 4) + (uVar6 / 0x38) * 4) + (uVar6 % 0x38) * 0x48);
      *puVar11 = in_d0;
      puVar11[1] = in_d1;
      puVar11[2] = in_d2;
      puVar11[3] = uVar16;
      puVar11[4] = uVar17;
      puVar11[5] = uVar18;
      puVar13 = unaff_r11;
    }
    else {
LAB_0c89dca0:
      (*pcVar9)();
      puVar13 = unaff_r11;
    }
    goto joined_r0x0c89d5e6;
  case 0x46:
    pcVar9 = *(code **)(*unaff_r9 + 0x5c);
    if (pcVar9 == (code *)&UNK_0c95c015) {
      iVar5 = unaff_r9[4];
      uVar12 = (*(int *)(iVar5 + 0x14) + *(int *)(iVar5 + 0x10)) - 1;
      uVar6 = uVar12 >> 3;
      uVar7 = uVar6 / 7;
      puVar13 = (undefined4 *)
                (*(int *)(*(int *)(iVar5 + 4) + uVar7 * 4) + (uVar12 + uVar7 * -0x38) * 0x48);
      FUN_0c894360(unaff_r7 + 4,uVar6 * 0x24924925);
      goto LAB_0c89d3b0;
    }
LAB_0c89dc56:
    (*pcVar9)();
    puVar13 = unaff_r11;
    goto joined_r0x0c89d5e6;
  case 0x51:
    goto code_r0x0c89d432;
  case 0x52:
    pcVar9 = *(code **)(*unaff_r9 + 100);
    if (pcVar9 != (code *)&UNK_0c95c071) goto LAB_0c89dc56;
    iVar5 = unaff_r9[4];
    if (1 < *(uint *)(iVar5 + 0x14)) {
      iVar2 = *(int *)(iVar5 + 8);
      iVar4 = *(uint *)(iVar5 + 0x14) - 1;
      *(int *)(iVar5 + 0x14) = iVar4;
      if (*(int *)(iVar5 + 4) == iVar2) {
        iVar10 = 0;
      }
      else {
        iVar10 = (iVar2 - *(int *)(iVar5 + 4) >> 2) * 0x38 + -1;
      }
      if (0x6f < (uint)(iVar10 - (*(int *)(iVar5 + 0x10) + iVar4))) {
        FUN_0c688864(*(undefined4 *)(iVar2 + -4),0xfc0);
        *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + -4;
      }
    }
  }
LAB_0c89d3c4:
  puVar13 = unaff_r11;
  goto joined_r0x0c89d5e6;
code_r0x0c89d432:
  (**(code **)(*unaff_r9 + 0x60))();
  puVar13 = unaff_r11;
  goto joined_r0x0c89d5e6;
code_r0x0c89d59a:
  in_r3 = *(code **)(*unaff_r9 + 0x4c);
  in_ZR = in_r3 == (code *)&UNK_0c95ca19;
  goto code_r0x0c89d5a8;
}


