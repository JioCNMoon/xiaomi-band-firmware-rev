// FUN_0c89d2e4 @ 0xc89d2e4  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c89dc8a */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c89d2e4(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  int unaff_r5;
  undefined4 uVar15;
  undefined8 *puVar16;
  int unaff_r8;
  int *unaff_r9;
  undefined4 *unaff_r11;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  puVar16 = (undefined8 *)(unaff_r5 * 0x8000);
code_r0x0c89d370:
  pcVar8 = *(code **)(*unaff_r9 + 0x5c);
  if (pcVar8 != (code *)&UNK_0c95c015) goto LAB_0c89dc56;
  iVar3 = unaff_r9[4];
  uVar9 = (*(int *)(iVar3 + 0x14) + *(int *)(iVar3 + 0x10)) - 1;
  uVar4 = uVar9 >> 3;
  uVar5 = uVar4 / 7;
  puVar13 = (undefined4 *)
            (*(int *)(*(int *)(iVar3 + 4) + uVar5 * 4) + (uVar9 + uVar5 * -0x38) * 0x48);
  FUN_0c894360(puVar16 + 4,uVar4 * 0x24924925);
code_r0x0c89d3b0:
  uVar1 = *(undefined4 *)((int)puVar16 + 0x24);
  uVar6 = *(undefined4 *)(puVar16 + 5);
  uVar10 = *(undefined4 *)((int)puVar16 + 0x2c);
  *puVar13 = *(undefined4 *)(puVar16 + 4);
  puVar13[1] = uVar1;
  puVar13[2] = uVar6;
  puVar13[3] = uVar10;
  uVar1 = *(undefined4 *)((int)puVar16 + 0x34);
  uVar6 = *(undefined4 *)(puVar16 + 7);
  uVar10 = *(undefined4 *)((int)puVar16 + 0x3c);
  puVar13[4] = *(undefined4 *)(puVar16 + 6);
  puVar13[5] = uVar1;
  puVar13[6] = uVar6;
  puVar13[7] = uVar10;
  uVar1 = *(undefined4 *)((int)puVar16 + 0x44);
  uVar6 = *(undefined4 *)(puVar16 + 9);
  uVar10 = *(undefined4 *)((int)puVar16 + 0x4c);
  puVar13[8] = *(undefined4 *)(puVar16 + 8);
  puVar13[9] = uVar1;
  puVar13[10] = uVar6;
  puVar13[0xb] = uVar10;
LAB_0c89d3c4:
  puVar13 = unaff_r11;
joined_r0x0c89d3d0:
  unaff_r8 = unaff_r8 + -1;
  if (unaff_r8 == 0) {
    return 0;
  }
  unaff_r11 = puVar13 + 0xe;
  uVar6 = (undefined4)((ulonglong)in_d2 >> 0x20);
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
    goto joined_r0x0c89d3d0;
  case 2:
    puVar16[3] = *(undefined8 *)(puVar13 + 2);
    puVar16[2] = *(undefined8 *)(puVar13 + 4);
    uVar17 = *(undefined8 *)(puVar13 + 8);
    pcVar8 = *(code **)(*unaff_r9 + 0xc);
    puVar16[1] = uVar17;
    uVar1 = puVar13[7];
    if (pcVar8 != (code *)&UNK_0c95d115) {
      in_d1 = puVar16[2];
      in_d0 = puVar16[3];
      uVar1 = (undefined4)*(undefined8 *)(puVar13 + 6);
      in_d2 = CONCAT44(uVar6,uVar1);
      (*pcVar8)((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,
                (int)((ulonglong)in_d1 >> 0x20),uVar1,uVar6,(int)uVar17);
      goto LAB_0c89d3c4;
    }
    iVar2 = unaff_r9[4];
    uVar4 = (*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 0x10)) - 1;
    iVar3 = *(int *)(iVar2 + 4);
    *(undefined4 *)puVar16 = puVar13[6];
    *(undefined4 *)((int)puVar16 + 4) = uVar1;
    puVar13 = (undefined4 *)(*(int *)(iVar3 + (uVar4 / 0x38) * 4) + (uVar4 % 0x38) * 0x48);
    uVar1 = FUN_0c67e40c(*(undefined4 *)(puVar16 + 3),*(undefined4 *)((int)puVar16 + 0x1c));
    *(undefined4 *)(puVar16 + 0xc) = uVar1;
    uVar1 = FUN_0c67e40c(*(undefined4 *)(puVar16 + 2),*(undefined4 *)((int)puVar16 + 0x14));
    *(undefined4 *)((int)puVar16 + 100) = uVar1;
    uVar17 = fusion_center_subscribe_all
                       (*(undefined4 *)(puVar16 + 3),*(undefined4 *)((int)puVar16 + 0x1c),
                        *(undefined4 *)puVar16,*(undefined4 *)((int)puVar16 + 4));
    FUN_0c67db3c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3ff00000);
    uVar1 = FUN_0c67e40c();
    *(undefined4 *)(puVar16 + 0xd) = uVar1;
    uVar17 = fusion_center_subscribe_all
                       (*(undefined4 *)(puVar16 + 2),*(undefined4 *)((int)puVar16 + 0x14),
                        *(undefined4 *)(puVar16 + 1),*(undefined4 *)((int)puVar16 + 0xc));
    FUN_0c67db3c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3ff00000);
    uVar1 = FUN_0c67e40c();
    *(undefined4 *)((int)puVar16 + 0x6c) = uVar1;
    uVar10 = *(undefined4 *)(iVar2 + 0x1c);
    uVar1 = func_0x0c4c9138(*(undefined4 *)(iVar2 + 0x24));
    func_0x0c4c8e58();
    *(undefined1 *)((int)puVar16 + 0x56) = *(undefined1 *)((int)puVar13 + 0x3a);
    *(undefined2 *)((int)puVar16 + 0x54) = *(undefined2 *)(puVar13 + 0xe);
    func_0x0c4c8758(uVar1,*(undefined4 *)((int)puVar16 + 0x54));
    uVar6 = FUN_0c67e49c(puVar13[0x10],puVar13[0x11]);
    func_0x0c4c9080(uVar6,uVar1);
    func_0x0c4c8d68(uVar1,0xff);
    func_0x0c4c83b8(uVar1,0);
    func_0x0c4c9168(uVar10);
    func_0x0c4c8b18(0,uVar10,puVar16 + 0xc);
    uVar6 = FUN_0c67e49c(*puVar13,puVar13[1]);
    *(undefined4 *)(puVar16 + 0xe) = uVar6;
    uVar6 = FUN_0c67e49c(puVar13[2],puVar13[3]);
    *(undefined4 *)((int)puVar16 + 0x74) = uVar6;
    uVar6 = FUN_0c67e49c(puVar13[8],puVar13[9]);
    *(undefined4 *)(puVar16 + 0xf) = uVar6;
    uVar6 = FUN_0c67e49c(puVar13[4],puVar13[5]);
    *(undefined4 *)((int)puVar16 + 0x7c) = uVar6;
    uVar6 = FUN_0c67e49c(puVar13[6],puVar13[7]);
    *(undefined4 *)(puVar16 + 0x10) = uVar6;
    uVar6 = FUN_0c67e49c(puVar13[10],puVar13[0xb]);
    *(undefined4 *)((int)puVar16 + 0x84) = uVar6;
    *(undefined4 *)(puVar16 + 0x12) = 0x3f800000;
    *(undefined4 *)(puVar16 + 0x11) = 0;
    *(undefined4 *)((int)puVar16 + 0x8c) = 0;
    func_0x0c4c8a00(uVar1,puVar16 + 0xe);
    func_0x0c4c8b50(uVar1,uVar10);
    func_0x0c4c8a88(uVar1);
    func_0x0c4c8ab0(uVar1);
    puVar13 = unaff_r11;
    goto joined_r0x0c89d3d0;
  case 3:
    in_d2 = *(undefined8 *)(puVar13 + 6);
    in_d1 = *(undefined8 *)(puVar13 + 4);
    in_d0 = *(undefined8 *)(puVar13 + 2);
    (**(code **)(*unaff_r9 + 0x10))
              ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,(int)((ulonglong)in_d1 >> 0x20)
               ,(int)in_d2,(int)((ulonglong)in_d2 >> 0x20),(int)*(undefined8 *)(puVar13 + 8));
    puVar13 = unaff_r11;
    goto joined_r0x0c89d3d0;
  default:
    goto LAB_0c89d3c4;
  case 0x11:
    pcVar8 = *(code **)(*unaff_r9 + 0x14);
    if (pcVar8 == (code *)&UNK_0c95c671) {
      func_0x0c4c9168(*(undefined4 *)(unaff_r9[4] + 0x18));
      puVar13 = unaff_r11;
      goto joined_r0x0c89d3d0;
    }
    break;
  case 0x12:
    pcVar8 = *(code **)(*unaff_r9 + 0x18);
    if (pcVar8 == (code *)&UNK_0c95c6f9) {
      func_0x0c4c7da0(*(undefined4 *)(unaff_r9[4] + 0x18));
      puVar13 = unaff_r11;
      goto joined_r0x0c89d3d0;
    }
    break;
  case 0x13:
    (**(code **)(*unaff_r9 + 0x34))();
    puVar13 = unaff_r11;
    goto joined_r0x0c89d3d0;
  case 0x14:
    (**(code **)(*unaff_r9 + 0x30))();
    puVar13 = unaff_r11;
    goto joined_r0x0c89d3d0;
  case 0x15:
    pcVar8 = *(code **)(*unaff_r9 + 0x1c);
    uVar6 = puVar13[2];
    uVar10 = puVar13[4];
    uVar14 = puVar13[5];
    if (pcVar8 != _FUN_0c89d9e8) goto code_r0x0c89dcb8;
    uVar1 = FUN_0c67e49c();
    *(undefined4 *)(puVar16 + 0xe) = uVar1;
    uVar1 = FUN_0c67e49c(uVar10,uVar14);
    iVar3 = unaff_r9[4];
    *(undefined4 *)((int)puVar16 + 0x74) = uVar1;
    func_0x0c4c80c0(*(undefined4 *)(iVar3 + 0x18),puVar16 + 0xe);
    puVar13 = unaff_r11;
    goto joined_r0x0c89d3d0;
  case 0x16:
    pcVar8 = *(code **)(*unaff_r9 + 0x20);
    uVar6 = puVar13[2];
    uVar10 = puVar13[4];
    uVar14 = puVar13[5];
    if (pcVar8 == (code *)&UNK_0c95c741) {
      uVar1 = FUN_0c67e49c();
      *(undefined4 *)(puVar16 + 0xe) = uVar1;
      uVar1 = FUN_0c67e49c(uVar10,uVar14);
      iVar3 = unaff_r9[4];
      *(undefined4 *)((int)puVar16 + 0x74) = uVar1;
      func_0x0c4c9290(*(undefined4 *)(iVar3 + 0x18),puVar16 + 0xe);
      puVar13 = unaff_r11;
    }
    else {
code_r0x0c89dcb8:
      (*pcVar8)(uVar6,uVar1,uVar10);
      puVar13 = unaff_r11;
    }
    goto joined_r0x0c89d3d0;
  case 0x17:
    uVar17 = *(undefined8 *)(puVar13 + 2);
    uVar10 = puVar13[8];
    uVar14 = puVar13[9];
    uVar18 = *(undefined8 *)(puVar13 + 8);
    puVar16[3] = *(undefined8 *)(puVar13 + 4);
    uVar19 = *(undefined8 *)(puVar13 + 6);
    pcVar8 = *(code **)(*unaff_r9 + 0x24);
    puVar16[2] = uVar19;
    if (pcVar8 != (code *)&UNK_0c95c779) {
      in_d1 = puVar16[3];
      in_d0 = CONCAT44(uVar1,(int)uVar17);
      (*pcVar8)((int)uVar17,uVar1,(int)in_d1,(int)((ulonglong)in_d1 >> 0x20),(int)uVar19,uVar6,
                (int)uVar18);
      goto LAB_0c89d3c4;
    }
    uVar1 = FUN_0c67e49c();
    *(undefined4 *)(puVar16 + 0xc) = uVar1;
    uVar1 = FUN_0c67e49c(*(undefined4 *)(puVar16 + 3),*(undefined4 *)((int)puVar16 + 0x1c));
    *(undefined4 *)((int)puVar16 + 100) = uVar1;
    uVar1 = FUN_0c67e49c(*(undefined4 *)(puVar16 + 2),*(undefined4 *)((int)puVar16 + 0x14));
    *(undefined4 *)(puVar16 + 0xe) = uVar1;
    uVar1 = FUN_0c67e49c(uVar10,uVar14);
    iVar3 = unaff_r9[4];
    *(undefined4 *)((int)puVar16 + 0x74) = uVar1;
    func_0x0c4c9390(*(undefined4 *)(iVar3 + 0x18),puVar16 + 0xc,puVar16 + 0xe);
    puVar13 = unaff_r11;
    goto joined_r0x0c89d3d0;
  case 0x18:
    uVar17 = *(undefined8 *)(puVar13 + 2);
    uVar6 = puVar13[4];
    uVar10 = puVar13[5];
    uVar18 = *(undefined8 *)(puVar13 + 4);
    puVar16[3] = *(undefined8 *)(puVar13 + 6);
    puVar16[2] = *(undefined8 *)(puVar13 + 8);
    puVar16[1] = *(undefined8 *)(puVar13 + 10);
    pcVar8 = *(code **)(*unaff_r9 + 0x28);
    *puVar16 = *(undefined8 *)(puVar13 + 0xc);
    if (pcVar8 != (code *)&UNK_0c95c7d5) {
      in_d2 = puVar16[3];
      in_d0 = CONCAT44(uVar1,(int)uVar17);
      uVar10 = (undefined4)((ulonglong)in_d1 >> 0x20);
      uVar6 = (undefined4)uVar18;
      in_d1 = CONCAT44(uVar10,uVar6);
      (*pcVar8)((int)uVar17,uVar1,uVar6,uVar10,(int)in_d2,(int)((ulonglong)in_d2 >> 0x20),
                (int)puVar16[2]);
      goto LAB_0c89d3c4;
    }
    uVar1 = FUN_0c67e49c();
    *(undefined4 *)(puVar16 + 0xb) = uVar1;
    uVar1 = FUN_0c67e49c(uVar6,uVar10);
    *(undefined4 *)((int)puVar16 + 0x5c) = uVar1;
    uVar1 = FUN_0c67e49c(*(undefined4 *)(puVar16 + 3),*(undefined4 *)((int)puVar16 + 0x1c));
    *(undefined4 *)(puVar16 + 0xc) = uVar1;
    uVar1 = FUN_0c67e49c(*(undefined4 *)(puVar16 + 2),*(undefined4 *)((int)puVar16 + 0x14));
    *(undefined4 *)((int)puVar16 + 100) = uVar1;
    uVar1 = FUN_0c67e49c(*(undefined4 *)(puVar16 + 1),*(undefined4 *)((int)puVar16 + 0xc));
    *(undefined4 *)(puVar16 + 0xe) = uVar1;
    uVar1 = FUN_0c67e49c(*(undefined4 *)puVar16,*(undefined4 *)((int)puVar16 + 4));
    iVar3 = unaff_r9[4];
    *(undefined4 *)((int)puVar16 + 0x74) = uVar1;
    func_0x0c4c92b8(*(undefined4 *)(iVar3 + 0x18),puVar16 + 0xb,puVar16 + 0xc,puVar16 + 0xe);
    puVar13 = unaff_r11;
    goto joined_r0x0c89d3d0;
  case 0x19:
    uVar14 = puVar13[2];
    uVar15 = puVar13[3];
    uVar17 = *(undefined8 *)(puVar13 + 2);
    puVar16[3] = *(undefined8 *)(puVar13 + 4);
    uVar18 = *(undefined8 *)(puVar13 + 8);
    pcVar8 = *(code **)(*unaff_r9 + 0x2c);
    puVar16[2] = uVar18;
    uVar10 = puVar13[7];
    if (pcVar8 != (code *)&UNK_0c95c681) {
      in_d1 = puVar16[3];
      uVar10 = (undefined4)uVar17;
      in_d0 = CONCAT44(uVar1,uVar10);
      uVar14 = (undefined4)*(undefined8 *)(puVar13 + 6);
      in_d2 = CONCAT44(uVar6,uVar14);
      (*pcVar8)(uVar10,uVar1,(int)in_d1,(int)((ulonglong)in_d1 >> 0x20),uVar14,uVar6,(int)uVar18);
      goto LAB_0c89d3c4;
    }
    *(undefined4 *)(puVar16 + 1) = puVar13[6];
    *(undefined4 *)((int)puVar16 + 0xc) = uVar10;
    uVar1 = FUN_0c67e40c(uVar14,uVar15);
    *(undefined4 *)(puVar16 + 0xe) = uVar1;
    uVar1 = FUN_0c67e40c(*(undefined4 *)(puVar16 + 3),*(undefined4 *)((int)puVar16 + 0x1c));
    *(undefined4 *)((int)puVar16 + 0x74) = uVar1;
    fusion_center_subscribe_all
              (uVar14,uVar15,*(undefined4 *)(puVar16 + 1),*(undefined4 *)((int)puVar16 + 0xc));
    uVar1 = FUN_0c67e40c();
    *(undefined4 *)(puVar16 + 0xf) = uVar1;
    fusion_center_subscribe_all
              (*(undefined4 *)(puVar16 + 3),*(undefined4 *)((int)puVar16 + 0x1c),
               *(undefined4 *)(puVar16 + 2),*(undefined4 *)((int)puVar16 + 0x14));
    uVar6 = FUN_0c67e40c();
    uVar1 = _FUN_0c89d9d8;
    iVar3 = unaff_r9[4];
    *(undefined4 *)((int)puVar16 + 0x7c) = uVar6;
    func_0x0c4c8b18(uVar1,*(undefined4 *)(iVar3 + 0x18),puVar16 + 0xe);
    puVar13 = unaff_r11;
    goto joined_r0x0c89d3d0;
  case 0x21:
    pcVar8 = *(code **)(*unaff_r9 + 0x38);
    if (pcVar8 != (code *)&UNK_0c95bd1d) goto code_r0x0c89dc6e;
    iVar3 = unaff_r9[4];
    uVar4 = (*(int *)(iVar3 + 0x14) + *(int *)(iVar3 + 0x10)) - 1;
    iVar3 = *(int *)(*(int *)(iVar3 + 4) + (uVar4 / 0x38) * 4) + (uVar4 % 0x38) * 0x48;
    uVar1 = puVar13[3];
    *(undefined4 *)(iVar3 + 0x30) = puVar13[2];
    *(undefined4 *)(iVar3 + 0x34) = uVar1;
    puVar13 = unaff_r11;
    goto joined_r0x0c89d3d0;
  case 0x22:
    pcVar8 = *(code **)(*unaff_r9 + 0x3c);
    if (pcVar8 != (code *)&UNK_0c95bd61) goto code_r0x0c89dc6e;
    iVar3 = unaff_r9[4];
    uVar4 = (*(int *)(iVar3 + 0x14) + *(int *)(iVar3 + 0x10)) - 1;
    iVar3 = *(int *)(*(int *)(iVar3 + 4) + (uVar4 / 0x38) * 4) + (uVar4 % 0x38) * 0x48;
    uVar1 = puVar13[3];
    *(undefined4 *)(iVar3 + 0x38) = puVar13[2];
    *(undefined4 *)(iVar3 + 0x3c) = uVar1;
    puVar13 = unaff_r11;
    goto joined_r0x0c89d3d0;
  case 0x23:
    pcVar8 = *(code **)(*unaff_r9 + 0x40);
    if (pcVar8 == (code *)&UNK_0c95bda5) {
      iVar3 = unaff_r9[4];
      uVar4 = (*(int *)(iVar3 + 0x14) + *(int *)(iVar3 + 0x10)) - 1;
      iVar3 = *(int *)(*(int *)(iVar3 + 4) + (uVar4 / 0x38) * 4) + (uVar4 % 0x38) * 0x48;
      uVar1 = puVar13[3];
      *(undefined4 *)(iVar3 + 0x40) = puVar13[2];
      *(undefined4 *)(iVar3 + 0x44) = uVar1;
      puVar13 = unaff_r11;
    }
    else {
code_r0x0c89dc6e:
      (*pcVar8)();
      puVar13 = unaff_r11;
    }
    goto joined_r0x0c89d3d0;
  case 0x31:
    uVar1 = FUN_0c67ddb8(puVar13[4]);
    uVar10 = FUN_0c67ddb8(puVar13[3]);
    in_d1 = *(undefined8 *)(puVar13 + 8);
    in_d0 = *(undefined8 *)(puVar13 + 6);
    (**(code **)(*unaff_r9 + 0x44))
              ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,(int)((ulonglong)in_d1 >> 0x20)
               ,uVar10,uVar6,uVar1);
    puVar13 = unaff_r11;
    goto joined_r0x0c89d3d0;
  case 0x41:
    pcVar8 = *(code **)(*unaff_r9 + 0x50);
    in_d0 = *(undefined8 *)(puVar13 + 2);
    in_d1 = *(undefined8 *)(puVar13 + 4);
    if (pcVar8 != (code *)&UNK_0c95ca51) goto code_r0x0c89dc88;
    iVar3 = unaff_r9[4];
    uVar9 = (*(int *)(iVar3 + 0x14) + *(int *)(iVar3 + 0x10)) - 1;
    uVar4 = uVar9 >> 3;
    uVar5 = uVar4 / 7;
    FUN_0c894790(*(int *)(*(int *)(iVar3 + 4) + uVar5 * 4) + (uVar9 + uVar5 * -0x38) * 0x48,
                 uVar4 * 0x24924925);
    puVar13 = unaff_r11;
    goto joined_r0x0c89d3d0;
  case 0x42:
    in_d0 = *(undefined8 *)(puVar13 + 2);
    if (*(code **)(*unaff_r9 + 0x4c) != (code *)&UNK_0c95ca19) {
      (**(code **)(*unaff_r9 + 0x4c))();
      goto LAB_0c89d3c4;
    }
    iVar3 = unaff_r9[4];
    uVar9 = (*(int *)(iVar3 + 0x14) + *(int *)(iVar3 + 0x10)) - 1;
    uVar4 = uVar9 >> 3;
    uVar5 = uVar4 / 7;
    FUN_0c8944f4((int)in_d0,
                 *(int *)(*(int *)(iVar3 + 4) + uVar5 * 4) + (uVar9 + uVar5 * -0x38) * 0x48,
                 uVar4 * 0x24924925);
    puVar13 = unaff_r11;
    goto joined_r0x0c89d3d0;
  case 0x43:
    pcVar8 = *(code **)(*unaff_r9 + 0x48);
    in_d0 = *(undefined8 *)(puVar13 + 2);
    in_d1 = *(undefined8 *)(puVar13 + 4);
    if (pcVar8 == (code *)&UNK_0c95c9e1) {
      iVar3 = unaff_r9[4];
      uVar9 = (*(int *)(iVar3 + 0x14) + *(int *)(iVar3 + 0x10)) - 1;
      uVar4 = uVar9 >> 3;
      uVar5 = uVar4 / 7;
      FUN_0c894678(*(int *)(*(int *)(iVar3 + 4) + uVar5 * 4) + (uVar9 + uVar5 * -0x38) * 0x48,
                   uVar4 * 0x24924925);
      puVar13 = unaff_r11;
    }
    else {
code_r0x0c89dc88:
      (*pcVar8)((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1);
      puVar13 = unaff_r11;
    }
    goto joined_r0x0c89d3d0;
  case 0x44:
    pcVar8 = *(code **)(*unaff_r9 + 0x54);
    in_d0 = *(undefined8 *)(puVar13 + 2);
    in_d1 = *(undefined8 *)(puVar13 + 4);
    in_d2 = *(undefined8 *)(puVar13 + 6);
    uVar17 = *(undefined8 *)(puVar13 + 8);
    uVar18 = *(undefined8 *)(puVar13 + 10);
    uVar19 = *(undefined8 *)(puVar13 + 0xc);
    if (pcVar8 != (code *)&UNK_0c95ca89) goto code_r0x0c89dca0;
    iVar3 = unaff_r9[4];
    uVar4 = (*(int *)(iVar3 + 0x14) + *(int *)(iVar3 + 0x10)) - 1;
    puVar13 = (undefined4 *)
              (*(int *)(*(int *)(iVar3 + 4) + (uVar4 / 0x38) * 4) + (uVar4 % 0x38) * 0x48);
    puVar16[0xe] = in_d0;
    puVar16[0xf] = in_d1;
    puVar16[0x10] = in_d2;
    puVar16[0x11] = uVar17;
    puVar16[0x12] = uVar18;
    puVar16[0x13] = uVar19;
    FUN_0c894388(puVar16 + 4,puVar13,puVar16 + 0xe);
    goto code_r0x0c89d3b0;
  case 0x45:
    pcVar8 = *(code **)(*unaff_r9 + 0x58);
    in_d0 = *(undefined8 *)(puVar13 + 2);
    in_d1 = *(undefined8 *)(puVar13 + 4);
    in_d2 = *(undefined8 *)(puVar13 + 6);
    uVar17 = *(undefined8 *)(puVar13 + 8);
    uVar18 = *(undefined8 *)(puVar13 + 10);
    uVar19 = *(undefined8 *)(puVar13 + 0xc);
    if (pcVar8 == (code *)&UNK_0c95bde9) {
      iVar3 = unaff_r9[4];
      uVar4 = (*(int *)(iVar3 + 0x14) + *(int *)(iVar3 + 0x10)) - 1;
      puVar12 = (undefined8 *)
                (*(int *)(*(int *)(iVar3 + 4) + (uVar4 / 0x38) * 4) + (uVar4 % 0x38) * 0x48);
      *puVar12 = in_d0;
      puVar12[1] = in_d1;
      puVar12[2] = in_d2;
      puVar12[3] = uVar17;
      puVar12[4] = uVar18;
      puVar12[5] = uVar19;
      puVar13 = unaff_r11;
    }
    else {
code_r0x0c89dca0:
      (*pcVar8)();
      puVar13 = unaff_r11;
    }
    goto joined_r0x0c89d3d0;
  case 0x46:
    goto code_r0x0c89d370;
  case 0x51:
    goto code_r0x0c89d432;
  case 0x52:
    pcVar8 = *(code **)(*unaff_r9 + 100);
    if (pcVar8 == (code *)&UNK_0c95c071) {
      iVar3 = unaff_r9[4];
      if (1 < *(uint *)(iVar3 + 0x14)) {
        iVar2 = *(int *)(iVar3 + 8);
        iVar7 = *(uint *)(iVar3 + 0x14) - 1;
        *(int *)(iVar3 + 0x14) = iVar7;
        if (*(int *)(iVar3 + 4) == iVar2) {
          iVar11 = 0;
        }
        else {
          iVar11 = (iVar2 - *(int *)(iVar3 + 4) >> 2) * 0x38 + -1;
        }
        if (0x6f < (uint)(iVar11 - (*(int *)(iVar3 + 0x10) + iVar7))) {
          FUN_0c688864(*(undefined4 *)(iVar2 + -4),0xfc0);
          *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + -4;
        }
      }
      goto LAB_0c89d3c4;
    }
  }
LAB_0c89dc56:
  (*pcVar8)();
  puVar13 = unaff_r11;
  goto joined_r0x0c89d3d0;
code_r0x0c89d432:
  (**(code **)(*unaff_r9 + 0x60))();
  puVar13 = unaff_r11;
  goto joined_r0x0c89d3d0;
}


