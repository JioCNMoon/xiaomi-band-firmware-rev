// FUN_0c89daf0 @ 0xc89daf0  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c89dc8a */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c89daf0(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined4 uVar12;
  int unaff_r4;
  undefined4 *puVar13;
  undefined4 uVar14;
  int unaff_r5;
  undefined4 uVar15;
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
  
code_r0x0c89daf0:
  puVar13 = (undefined4 *)(unaff_r4 + (param_2 + param_1 * -8) * 0x48);
  uVar1 = FUN_0c67e40c(*(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c));
  *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
  uVar1 = FUN_0c67e40c(*(undefined4 *)(unaff_r7 + 2),*(undefined4 *)((int)unaff_r7 + 0x14));
  *(undefined4 *)((int)unaff_r7 + 100) = uVar1;
  uVar18 = fusion_center_subscribe_all
                     (*(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c),
                      *(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4));
  FUN_0c67db3c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,0x3ff00000);
  uVar1 = FUN_0c67e40c();
  *(undefined4 *)(unaff_r7 + 0xd) = uVar1;
  uVar18 = fusion_center_subscribe_all
                     (*(undefined4 *)(unaff_r7 + 2),*(undefined4 *)((int)unaff_r7 + 0x14),
                      *(undefined4 *)(unaff_r7 + 1),*(undefined4 *)((int)unaff_r7 + 0xc));
  FUN_0c67db3c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,0x3ff00000);
  uVar1 = FUN_0c67e40c();
  *(undefined4 *)((int)unaff_r7 + 0x6c) = uVar1;
  uVar15 = *(undefined4 *)(unaff_r5 + 0x1c);
  uVar1 = func_0x0c4c9138(*(undefined4 *)(unaff_r5 + 0x24));
  func_0x0c4c8e58();
  *(undefined1 *)((int)unaff_r7 + 0x56) = *(undefined1 *)((int)puVar13 + 0x3a);
  *(undefined2 *)((int)unaff_r7 + 0x54) = *(undefined2 *)(puVar13 + 0xe);
  func_0x0c4c8758(uVar1,*(undefined4 *)((int)unaff_r7 + 0x54));
  uVar2 = FUN_0c67e49c(puVar13[0x10],puVar13[0x11]);
  func_0x0c4c9080(uVar2,uVar1);
  func_0x0c4c8d68(uVar1,0xff);
  func_0x0c4c83b8(uVar1,0);
  func_0x0c4c9168(uVar15);
  func_0x0c4c8b18(0,uVar15,unaff_r7 + 0xc);
  uVar2 = FUN_0c67e49c(*puVar13,puVar13[1]);
  *(undefined4 *)(unaff_r7 + 0xe) = uVar2;
  uVar2 = FUN_0c67e49c(puVar13[2],puVar13[3]);
  *(undefined4 *)((int)unaff_r7 + 0x74) = uVar2;
  uVar2 = FUN_0c67e49c(puVar13[8],puVar13[9]);
  *(undefined4 *)(unaff_r7 + 0xf) = uVar2;
  uVar2 = FUN_0c67e49c(puVar13[4],puVar13[5]);
  *(undefined4 *)((int)unaff_r7 + 0x7c) = uVar2;
  uVar2 = FUN_0c67e49c(puVar13[6],puVar13[7]);
  *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
  uVar2 = FUN_0c67e49c(puVar13[10],puVar13[0xb]);
  *(undefined4 *)((int)unaff_r7 + 0x84) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x12) = 0x3f800000;
  *(undefined4 *)(unaff_r7 + 0x11) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x8c) = 0;
  func_0x0c4c8a00(uVar1,unaff_r7 + 0xe);
  func_0x0c4c8b50(uVar1,uVar15);
  func_0x0c4c8a88(uVar1);
  func_0x0c4c8ab0(uVar1);
  puVar13 = unaff_r11;
joined_r0x0c89dc20:
  unaff_r8 = unaff_r8 + -1;
  if (unaff_r8 == 0) {
    return 0;
  }
  unaff_r11 = puVar13 + 0xe;
  uVar2 = (undefined4)((ulonglong)in_d2 >> 0x20);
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
    goto joined_r0x0c89dc20;
  case 2:
    unaff_r7[3] = *(undefined8 *)(puVar13 + 2);
    unaff_r7[2] = *(undefined8 *)(puVar13 + 4);
    uVar18 = *(undefined8 *)(puVar13 + 8);
    pcVar8 = *(code **)(*unaff_r9 + 0xc);
    unaff_r7[1] = uVar18;
    uVar1 = puVar13[7];
    if (pcVar8 == (code *)&UNK_0c95d115) goto code_r0x0c89dace;
    in_d1 = unaff_r7[2];
    in_d0 = unaff_r7[3];
    uVar1 = (undefined4)*(undefined8 *)(puVar13 + 6);
    in_d2 = CONCAT44(uVar2,uVar1);
    (*pcVar8)((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,(int)((ulonglong)in_d1 >> 0x20),
              uVar1,uVar2,(int)uVar18);
    break;
  case 3:
    in_d2 = *(undefined8 *)(puVar13 + 6);
    in_d1 = *(undefined8 *)(puVar13 + 4);
    in_d0 = *(undefined8 *)(puVar13 + 2);
    (**(code **)(*unaff_r9 + 0x10))
              ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,(int)((ulonglong)in_d1 >> 0x20)
               ,(int)in_d2,(int)((ulonglong)in_d2 >> 0x20),(int)*(undefined8 *)(puVar13 + 8));
    puVar13 = unaff_r11;
    goto joined_r0x0c89dc20;
  case 0x11:
    pcVar8 = *(code **)(*unaff_r9 + 0x14);
    if (pcVar8 != (code *)&UNK_0c95c671) goto LAB_0c89dc56;
    func_0x0c4c9168(*(undefined4 *)(unaff_r9[4] + 0x18));
    puVar13 = unaff_r11;
    goto joined_r0x0c89dc20;
  case 0x12:
    pcVar8 = *(code **)(*unaff_r9 + 0x18);
    if (pcVar8 != (code *)&UNK_0c95c6f9) goto LAB_0c89dc56;
    func_0x0c4c7da0(*(undefined4 *)(unaff_r9[4] + 0x18));
    puVar13 = unaff_r11;
    goto joined_r0x0c89dc20;
  case 0x13:
    (**(code **)(*unaff_r9 + 0x34))();
    puVar13 = unaff_r11;
    goto joined_r0x0c89dc20;
  case 0x14:
    (**(code **)(*unaff_r9 + 0x30))();
    puVar13 = unaff_r11;
    goto joined_r0x0c89dc20;
  case 0x15:
    pcVar8 = *(code **)(*unaff_r9 + 0x1c);
    uVar2 = puVar13[2];
    uVar15 = puVar13[4];
    uVar12 = puVar13[5];
    if (pcVar8 != _FUN_0c89d9e8) goto LAB_0c89dcb8;
    uVar1 = FUN_0c67e49c();
    *(undefined4 *)(unaff_r7 + 0xe) = uVar1;
    uVar1 = FUN_0c67e49c(uVar15,uVar12);
    iVar11 = unaff_r9[4];
    *(undefined4 *)((int)unaff_r7 + 0x74) = uVar1;
    func_0x0c4c80c0(*(undefined4 *)(iVar11 + 0x18),unaff_r7 + 0xe);
    puVar13 = unaff_r11;
    goto joined_r0x0c89dc20;
  case 0x16:
    pcVar8 = *(code **)(*unaff_r9 + 0x20);
    uVar2 = puVar13[2];
    uVar15 = puVar13[4];
    uVar12 = puVar13[5];
    if (pcVar8 == (code *)&UNK_0c95c741) {
      uVar1 = FUN_0c67e49c();
      *(undefined4 *)(unaff_r7 + 0xe) = uVar1;
      uVar1 = FUN_0c67e49c(uVar15,uVar12);
      iVar11 = unaff_r9[4];
      *(undefined4 *)((int)unaff_r7 + 0x74) = uVar1;
      func_0x0c4c9290(*(undefined4 *)(iVar11 + 0x18),unaff_r7 + 0xe);
      puVar13 = unaff_r11;
    }
    else {
LAB_0c89dcb8:
      (*pcVar8)(uVar2,uVar1,uVar15);
      puVar13 = unaff_r11;
    }
    goto joined_r0x0c89dc20;
  case 0x17:
    uVar18 = *(undefined8 *)(puVar13 + 2);
    uVar15 = puVar13[8];
    uVar12 = puVar13[9];
    uVar16 = *(undefined8 *)(puVar13 + 8);
    unaff_r7[3] = *(undefined8 *)(puVar13 + 4);
    uVar17 = *(undefined8 *)(puVar13 + 6);
    pcVar8 = *(code **)(*unaff_r9 + 0x24);
    unaff_r7[2] = uVar17;
    if (pcVar8 == (code *)&UNK_0c95c779) {
      uVar1 = FUN_0c67e49c();
      *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
      uVar1 = FUN_0c67e49c(*(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c));
      *(undefined4 *)((int)unaff_r7 + 100) = uVar1;
      uVar1 = FUN_0c67e49c(*(undefined4 *)(unaff_r7 + 2),*(undefined4 *)((int)unaff_r7 + 0x14));
      *(undefined4 *)(unaff_r7 + 0xe) = uVar1;
      uVar1 = FUN_0c67e49c(uVar15,uVar12);
      iVar11 = unaff_r9[4];
      *(undefined4 *)((int)unaff_r7 + 0x74) = uVar1;
      func_0x0c4c9390(*(undefined4 *)(iVar11 + 0x18),unaff_r7 + 0xc,unaff_r7 + 0xe);
      puVar13 = unaff_r11;
      goto joined_r0x0c89dc20;
    }
    in_d1 = unaff_r7[3];
    in_d0 = CONCAT44(uVar1,(int)uVar18);
    (*pcVar8)((int)uVar18,uVar1,(int)in_d1,(int)((ulonglong)in_d1 >> 0x20),(int)uVar17,uVar2,
              (int)uVar16);
    break;
  case 0x18:
    uVar18 = *(undefined8 *)(puVar13 + 2);
    uVar2 = puVar13[4];
    uVar15 = puVar13[5];
    uVar16 = *(undefined8 *)(puVar13 + 4);
    unaff_r7[3] = *(undefined8 *)(puVar13 + 6);
    unaff_r7[2] = *(undefined8 *)(puVar13 + 8);
    unaff_r7[1] = *(undefined8 *)(puVar13 + 10);
    pcVar8 = *(code **)(*unaff_r9 + 0x28);
    *unaff_r7 = *(undefined8 *)(puVar13 + 0xc);
    if (pcVar8 == (code *)&UNK_0c95c7d5) {
      uVar1 = FUN_0c67e49c();
      *(undefined4 *)(unaff_r7 + 0xb) = uVar1;
      uVar1 = FUN_0c67e49c(uVar2,uVar15);
      *(undefined4 *)((int)unaff_r7 + 0x5c) = uVar1;
      uVar1 = FUN_0c67e49c(*(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c));
      *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
      uVar1 = FUN_0c67e49c(*(undefined4 *)(unaff_r7 + 2),*(undefined4 *)((int)unaff_r7 + 0x14));
      *(undefined4 *)((int)unaff_r7 + 100) = uVar1;
      uVar1 = FUN_0c67e49c(*(undefined4 *)(unaff_r7 + 1),*(undefined4 *)((int)unaff_r7 + 0xc));
      *(undefined4 *)(unaff_r7 + 0xe) = uVar1;
      uVar1 = FUN_0c67e49c(*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4));
      iVar11 = unaff_r9[4];
      *(undefined4 *)((int)unaff_r7 + 0x74) = uVar1;
      func_0x0c4c92b8(*(undefined4 *)(iVar11 + 0x18),unaff_r7 + 0xb,unaff_r7 + 0xc,unaff_r7 + 0xe);
      puVar13 = unaff_r11;
      goto joined_r0x0c89dc20;
    }
    in_d2 = unaff_r7[3];
    in_d0 = CONCAT44(uVar1,(int)uVar18);
    uVar15 = (undefined4)((ulonglong)in_d1 >> 0x20);
    uVar2 = (undefined4)uVar16;
    in_d1 = CONCAT44(uVar15,uVar2);
    (*pcVar8)((int)uVar18,uVar1,uVar2,uVar15,(int)in_d2,(int)((ulonglong)in_d2 >> 0x20),
              (int)unaff_r7[2]);
    break;
  case 0x19:
    uVar12 = puVar13[2];
    uVar14 = puVar13[3];
    uVar18 = *(undefined8 *)(puVar13 + 2);
    unaff_r7[3] = *(undefined8 *)(puVar13 + 4);
    uVar16 = *(undefined8 *)(puVar13 + 8);
    pcVar8 = *(code **)(*unaff_r9 + 0x2c);
    unaff_r7[2] = uVar16;
    uVar15 = puVar13[7];
    if (pcVar8 == (code *)&UNK_0c95c681) {
      *(undefined4 *)(unaff_r7 + 1) = puVar13[6];
      *(undefined4 *)((int)unaff_r7 + 0xc) = uVar15;
      uVar1 = FUN_0c67e40c(uVar12,uVar14);
      *(undefined4 *)(unaff_r7 + 0xe) = uVar1;
      uVar1 = FUN_0c67e40c(*(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c));
      *(undefined4 *)((int)unaff_r7 + 0x74) = uVar1;
      fusion_center_subscribe_all
                (uVar12,uVar14,*(undefined4 *)(unaff_r7 + 1),*(undefined4 *)((int)unaff_r7 + 0xc));
      uVar1 = FUN_0c67e40c();
      *(undefined4 *)(unaff_r7 + 0xf) = uVar1;
      fusion_center_subscribe_all
                (*(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c),
                 *(undefined4 *)(unaff_r7 + 2),*(undefined4 *)((int)unaff_r7 + 0x14));
      uVar2 = FUN_0c67e40c();
      uVar1 = _FUN_0c89d9d8;
      iVar11 = unaff_r9[4];
      *(undefined4 *)((int)unaff_r7 + 0x7c) = uVar2;
      func_0x0c4c8b18(uVar1,*(undefined4 *)(iVar11 + 0x18),unaff_r7 + 0xe);
      puVar13 = unaff_r11;
      goto joined_r0x0c89dc20;
    }
    in_d1 = unaff_r7[3];
    uVar15 = (undefined4)uVar18;
    in_d0 = CONCAT44(uVar1,uVar15);
    uVar12 = (undefined4)*(undefined8 *)(puVar13 + 6);
    in_d2 = CONCAT44(uVar2,uVar12);
    (*pcVar8)(uVar15,uVar1,(int)in_d1,(int)((ulonglong)in_d1 >> 0x20),uVar12,uVar2,(int)uVar16);
    break;
  case 0x21:
    pcVar8 = *(code **)(*unaff_r9 + 0x38);
    if (pcVar8 != (code *)&UNK_0c95bd1d) goto code_r0x0c89dc6e;
    iVar11 = unaff_r9[4];
    uVar4 = (*(int *)(iVar11 + 0x14) + *(int *)(iVar11 + 0x10)) - 1;
    iVar11 = *(int *)(*(int *)(iVar11 + 4) + (uVar4 / 0x38) * 4) + (uVar4 % 0x38) * 0x48;
    uVar1 = puVar13[3];
    *(undefined4 *)(iVar11 + 0x30) = puVar13[2];
    *(undefined4 *)(iVar11 + 0x34) = uVar1;
    puVar13 = unaff_r11;
    goto joined_r0x0c89dc20;
  case 0x22:
    pcVar8 = *(code **)(*unaff_r9 + 0x3c);
    if (pcVar8 != (code *)&UNK_0c95bd61) goto code_r0x0c89dc6e;
    iVar11 = unaff_r9[4];
    uVar4 = (*(int *)(iVar11 + 0x14) + *(int *)(iVar11 + 0x10)) - 1;
    iVar11 = *(int *)(*(int *)(iVar11 + 4) + (uVar4 / 0x38) * 4) + (uVar4 % 0x38) * 0x48;
    uVar1 = puVar13[3];
    *(undefined4 *)(iVar11 + 0x38) = puVar13[2];
    *(undefined4 *)(iVar11 + 0x3c) = uVar1;
    puVar13 = unaff_r11;
    goto joined_r0x0c89dc20;
  case 0x23:
    pcVar8 = *(code **)(*unaff_r9 + 0x40);
    if (pcVar8 == (code *)&UNK_0c95bda5) {
      iVar11 = unaff_r9[4];
      uVar4 = (*(int *)(iVar11 + 0x14) + *(int *)(iVar11 + 0x10)) - 1;
      iVar11 = *(int *)(*(int *)(iVar11 + 4) + (uVar4 / 0x38) * 4) + (uVar4 % 0x38) * 0x48;
      uVar1 = puVar13[3];
      *(undefined4 *)(iVar11 + 0x40) = puVar13[2];
      *(undefined4 *)(iVar11 + 0x44) = uVar1;
      puVar13 = unaff_r11;
    }
    else {
code_r0x0c89dc6e:
      (*pcVar8)();
      puVar13 = unaff_r11;
    }
    goto joined_r0x0c89dc20;
  case 0x31:
    uVar1 = FUN_0c67ddb8(puVar13[4]);
    uVar15 = FUN_0c67ddb8(puVar13[3]);
    in_d1 = *(undefined8 *)(puVar13 + 8);
    in_d0 = *(undefined8 *)(puVar13 + 6);
    (**(code **)(*unaff_r9 + 0x44))
              ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,(int)((ulonglong)in_d1 >> 0x20)
               ,uVar15,uVar2,uVar1);
    puVar13 = unaff_r11;
    goto joined_r0x0c89dc20;
  case 0x41:
    pcVar8 = *(code **)(*unaff_r9 + 0x50);
    in_d0 = *(undefined8 *)(puVar13 + 2);
    in_d1 = *(undefined8 *)(puVar13 + 4);
    if (pcVar8 != (code *)&UNK_0c95ca51) goto LAB_0c89dc88;
    iVar11 = unaff_r9[4];
    uVar7 = (*(int *)(iVar11 + 0x14) + *(int *)(iVar11 + 0x10)) - 1;
    uVar4 = uVar7 >> 3;
    uVar5 = uVar4 / 7;
    FUN_0c894790(*(int *)(*(int *)(iVar11 + 4) + uVar5 * 4) + (uVar7 + uVar5 * -0x38) * 0x48,
                 uVar4 * 0x24924925);
    puVar13 = unaff_r11;
    goto joined_r0x0c89dc20;
  case 0x42:
    in_d0 = *(undefined8 *)(puVar13 + 2);
    if (*(code **)(*unaff_r9 + 0x4c) == (code *)&UNK_0c95ca19) {
      iVar11 = unaff_r9[4];
      uVar7 = (*(int *)(iVar11 + 0x14) + *(int *)(iVar11 + 0x10)) - 1;
      uVar4 = uVar7 >> 3;
      uVar5 = uVar4 / 7;
      FUN_0c8944f4((int)in_d0,
                   *(int *)(*(int *)(iVar11 + 4) + uVar5 * 4) + (uVar7 + uVar5 * -0x38) * 0x48,
                   uVar4 * 0x24924925);
      puVar13 = unaff_r11;
      goto joined_r0x0c89dc20;
    }
    (**(code **)(*unaff_r9 + 0x4c))();
    break;
  case 0x43:
    pcVar8 = *(code **)(*unaff_r9 + 0x48);
    in_d0 = *(undefined8 *)(puVar13 + 2);
    in_d1 = *(undefined8 *)(puVar13 + 4);
    if (pcVar8 == (code *)&UNK_0c95c9e1) {
      iVar11 = unaff_r9[4];
      uVar7 = (*(int *)(iVar11 + 0x14) + *(int *)(iVar11 + 0x10)) - 1;
      uVar4 = uVar7 >> 3;
      uVar5 = uVar4 / 7;
      FUN_0c894678(*(int *)(*(int *)(iVar11 + 4) + uVar5 * 4) + (uVar7 + uVar5 * -0x38) * 0x48,
                   uVar4 * 0x24924925);
      puVar13 = unaff_r11;
    }
    else {
LAB_0c89dc88:
      (*pcVar8)((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1);
      puVar13 = unaff_r11;
    }
    goto joined_r0x0c89dc20;
  case 0x44:
    pcVar8 = *(code **)(*unaff_r9 + 0x54);
    in_d0 = *(undefined8 *)(puVar13 + 2);
    in_d1 = *(undefined8 *)(puVar13 + 4);
    in_d2 = *(undefined8 *)(puVar13 + 6);
    uVar18 = *(undefined8 *)(puVar13 + 8);
    uVar16 = *(undefined8 *)(puVar13 + 10);
    uVar17 = *(undefined8 *)(puVar13 + 0xc);
    if (pcVar8 != (code *)&UNK_0c95ca89) goto LAB_0c89dca0;
    iVar11 = unaff_r9[4];
    uVar4 = (*(int *)(iVar11 + 0x14) + *(int *)(iVar11 + 0x10)) - 1;
    puVar13 = (undefined4 *)
              (*(int *)(*(int *)(iVar11 + 4) + (uVar4 / 0x38) * 4) + (uVar4 % 0x38) * 0x48);
    unaff_r7[0xe] = in_d0;
    unaff_r7[0xf] = in_d1;
    unaff_r7[0x10] = in_d2;
    unaff_r7[0x11] = uVar18;
    unaff_r7[0x12] = uVar16;
    unaff_r7[0x13] = uVar17;
    FUN_0c894388(unaff_r7 + 4,puVar13,unaff_r7 + 0xe);
LAB_0c89d3b0:
    uVar1 = *(undefined4 *)((int)unaff_r7 + 0x24);
    uVar2 = *(undefined4 *)(unaff_r7 + 5);
    uVar15 = *(undefined4 *)((int)unaff_r7 + 0x2c);
    *puVar13 = *(undefined4 *)(unaff_r7 + 4);
    puVar13[1] = uVar1;
    puVar13[2] = uVar2;
    puVar13[3] = uVar15;
    uVar1 = *(undefined4 *)((int)unaff_r7 + 0x34);
    uVar2 = *(undefined4 *)(unaff_r7 + 7);
    uVar15 = *(undefined4 *)((int)unaff_r7 + 0x3c);
    puVar13[4] = *(undefined4 *)(unaff_r7 + 6);
    puVar13[5] = uVar1;
    puVar13[6] = uVar2;
    puVar13[7] = uVar15;
    uVar1 = *(undefined4 *)((int)unaff_r7 + 0x44);
    uVar2 = *(undefined4 *)(unaff_r7 + 9);
    uVar15 = *(undefined4 *)((int)unaff_r7 + 0x4c);
    puVar13[8] = *(undefined4 *)(unaff_r7 + 8);
    puVar13[9] = uVar1;
    puVar13[10] = uVar2;
    puVar13[0xb] = uVar15;
    break;
  case 0x45:
    pcVar8 = *(code **)(*unaff_r9 + 0x58);
    in_d0 = *(undefined8 *)(puVar13 + 2);
    in_d1 = *(undefined8 *)(puVar13 + 4);
    in_d2 = *(undefined8 *)(puVar13 + 6);
    uVar18 = *(undefined8 *)(puVar13 + 8);
    uVar16 = *(undefined8 *)(puVar13 + 10);
    uVar17 = *(undefined8 *)(puVar13 + 0xc);
    if (pcVar8 == (code *)&UNK_0c95bde9) {
      iVar11 = unaff_r9[4];
      uVar4 = (*(int *)(iVar11 + 0x14) + *(int *)(iVar11 + 0x10)) - 1;
      puVar10 = (undefined8 *)
                (*(int *)(*(int *)(iVar11 + 4) + (uVar4 / 0x38) * 4) + (uVar4 % 0x38) * 0x48);
      *puVar10 = in_d0;
      puVar10[1] = in_d1;
      puVar10[2] = in_d2;
      puVar10[3] = uVar18;
      puVar10[4] = uVar16;
      puVar10[5] = uVar17;
      puVar13 = unaff_r11;
    }
    else {
LAB_0c89dca0:
      (*pcVar8)();
      puVar13 = unaff_r11;
    }
    goto joined_r0x0c89dc20;
  case 0x46:
    pcVar8 = *(code **)(*unaff_r9 + 0x5c);
    if (pcVar8 == (code *)&UNK_0c95c015) {
      iVar11 = unaff_r9[4];
      uVar7 = (*(int *)(iVar11 + 0x14) + *(int *)(iVar11 + 0x10)) - 1;
      uVar4 = uVar7 >> 3;
      uVar5 = uVar4 / 7;
      puVar13 = (undefined4 *)
                (*(int *)(*(int *)(iVar11 + 4) + uVar5 * 4) + (uVar7 + uVar5 * -0x38) * 0x48);
      FUN_0c894360(unaff_r7 + 4,uVar4 * 0x24924925);
      goto LAB_0c89d3b0;
    }
LAB_0c89dc56:
    (*pcVar8)();
    puVar13 = unaff_r11;
    goto joined_r0x0c89dc20;
  case 0x51:
    goto code_r0x0c89d432;
  case 0x52:
    pcVar8 = *(code **)(*unaff_r9 + 100);
    if (pcVar8 != (code *)&UNK_0c95c071) goto LAB_0c89dc56;
    iVar11 = unaff_r9[4];
    if (1 < *(uint *)(iVar11 + 0x14)) {
      iVar3 = *(int *)(iVar11 + 8);
      iVar6 = *(uint *)(iVar11 + 0x14) - 1;
      *(int *)(iVar11 + 0x14) = iVar6;
      if (*(int *)(iVar11 + 4) == iVar3) {
        iVar9 = 0;
      }
      else {
        iVar9 = (iVar3 - *(int *)(iVar11 + 4) >> 2) * 0x38 + -1;
      }
      if (0x6f < (uint)(iVar9 - (*(int *)(iVar11 + 0x10) + iVar6))) {
        FUN_0c688864(*(undefined4 *)(iVar3 + -4),0xfc0);
        *(int *)(iVar11 + 8) = *(int *)(iVar11 + 8) + -4;
      }
    }
  }
  puVar13 = unaff_r11;
  goto joined_r0x0c89dc20;
code_r0x0c89d432:
  (**(code **)(*unaff_r9 + 0x60))();
  puVar13 = unaff_r11;
  goto joined_r0x0c89dc20;
code_r0x0c89dace:
  unaff_r5 = unaff_r9[4];
  param_2 = (*(int *)(unaff_r5 + 0x14) + *(int *)(unaff_r5 + 0x10)) - 1;
  iVar11 = *(int *)(unaff_r5 + 4);
  *(undefined4 *)unaff_r7 = puVar13[6];
  *(undefined4 *)((int)unaff_r7 + 4) = uVar1;
  unaff_r4 = *(int *)(iVar11 + (param_2 / 0x38) * 4);
  param_1 = (param_2 / 0x38) * 7;
  goto code_r0x0c89daf0;
}


