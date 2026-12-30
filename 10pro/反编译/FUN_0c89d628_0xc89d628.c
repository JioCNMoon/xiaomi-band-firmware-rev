// FUN_0c89d628 @ 0xc89d628  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c89dc8a */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c89d628(int param_1,int param_2,undefined4 param_3,int param_4)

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
  undefined8 *unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r11;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
code_r0x0c89d628:
  FUN_0c894790(param_1 + param_4 * 0x48,param_2);
joined_r0x0c89d63c:
  unaff_r8 = unaff_r8 + -1;
  if (unaff_r8 == 0) {
    return 0;
  }
  uVar5 = (undefined4)((ulonglong)in_d2 >> 0x20);
  uVar1 = (undefined4)((ulonglong)in_d0 >> 0x20);
  switch(*(undefined4 *)(unaff_r11 + -0x38)) {
  case 1:
    in_d2 = *(undefined8 *)(unaff_r11 + -0x20);
    in_d1 = *(undefined8 *)(unaff_r11 + -0x28);
    in_d0 = *(undefined8 *)(unaff_r11 + -0x30);
    (**(code **)(*unaff_r9 + 8))
              ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,(int)((ulonglong)in_d1 >> 0x20)
               ,(int)in_d2,(int)((ulonglong)in_d2 >> 0x20),(int)*(undefined8 *)(unaff_r11 + -0x18));
    break;
  case 2:
    unaff_r7[3] = *(undefined8 *)(unaff_r11 + -0x30);
    unaff_r7[2] = *(undefined8 *)(unaff_r11 + -0x28);
    uVar16 = *(undefined8 *)(unaff_r11 + -0x18);
    pcVar9 = *(code **)(*unaff_r9 + 0xc);
    unaff_r7[1] = uVar16;
    uVar1 = *(undefined4 *)(unaff_r11 + -0x1c);
    if (pcVar9 != (code *)&UNK_0c95d115) {
      in_d1 = unaff_r7[2];
      in_d0 = unaff_r7[3];
      uVar1 = (undefined4)*(undefined8 *)(unaff_r11 + -0x20);
      in_d2 = CONCAT44(uVar5,uVar1);
      (*pcVar9)((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,
                (int)((ulonglong)in_d1 >> 0x20),uVar1,uVar5,(int)uVar16);
      goto LAB_0c89d3c4;
    }
    iVar2 = unaff_r9[4];
    uVar3 = (*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 0x10)) - 1;
    iVar13 = *(int *)(iVar2 + 4);
    *(undefined4 *)unaff_r7 = *(undefined4 *)(unaff_r11 + -0x20);
    *(undefined4 *)((int)unaff_r7 + 4) = uVar1;
    puVar12 = (undefined4 *)(*(int *)(iVar13 + (uVar3 / 0x38) * 4) + (uVar3 % 0x38) * 0x48);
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
    *(undefined1 *)((int)unaff_r7 + 0x56) = *(undefined1 *)((int)puVar12 + 0x3a);
    *(undefined2 *)((int)unaff_r7 + 0x54) = *(undefined2 *)(puVar12 + 0xe);
    func_0x0c4c8758(uVar1,*(undefined4 *)((int)unaff_r7 + 0x54));
    uVar5 = FUN_0c67e49c(puVar12[0x10],puVar12[0x11]);
    func_0x0c4c9080(uVar5,uVar1);
    func_0x0c4c8d68(uVar1,0xff);
    func_0x0c4c83b8(uVar1,0);
    func_0x0c4c9168(uVar8);
    func_0x0c4c8b18(0,uVar8,unaff_r7 + 0xc);
    uVar5 = FUN_0c67e49c(*puVar12,puVar12[1]);
    *(undefined4 *)(unaff_r7 + 0xe) = uVar5;
    uVar5 = FUN_0c67e49c(puVar12[2],puVar12[3]);
    *(undefined4 *)((int)unaff_r7 + 0x74) = uVar5;
    uVar5 = FUN_0c67e49c(puVar12[8],puVar12[9]);
    *(undefined4 *)(unaff_r7 + 0xf) = uVar5;
    uVar5 = FUN_0c67e49c(puVar12[4],puVar12[5]);
    *(undefined4 *)((int)unaff_r7 + 0x7c) = uVar5;
    uVar5 = FUN_0c67e49c(puVar12[6],puVar12[7]);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar5;
    uVar5 = FUN_0c67e49c(puVar12[10],puVar12[0xb]);
    *(undefined4 *)((int)unaff_r7 + 0x84) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x12) = 0x3f800000;
    *(undefined4 *)(unaff_r7 + 0x11) = 0;
    *(undefined4 *)((int)unaff_r7 + 0x8c) = 0;
    func_0x0c4c8a00(uVar1,unaff_r7 + 0xe);
    func_0x0c4c8b50(uVar1,uVar8);
    func_0x0c4c8a88(uVar1);
    func_0x0c4c8ab0(uVar1);
    break;
  case 3:
    in_d2 = *(undefined8 *)(unaff_r11 + -0x20);
    in_d1 = *(undefined8 *)(unaff_r11 + -0x28);
    in_d0 = *(undefined8 *)(unaff_r11 + -0x30);
    (**(code **)(*unaff_r9 + 0x10))
              ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,(int)((ulonglong)in_d1 >> 0x20)
               ,(int)in_d2,(int)((ulonglong)in_d2 >> 0x20),(int)*(undefined8 *)(unaff_r11 + -0x18));
    break;
  default:
    goto LAB_0c89d3c4;
  case 0x11:
    pcVar9 = *(code **)(*unaff_r9 + 0x14);
    if (pcVar9 != (code *)&UNK_0c95c671) goto LAB_0c89dc56;
    func_0x0c4c9168(*(undefined4 *)(unaff_r9[4] + 0x18));
    break;
  case 0x12:
    pcVar9 = *(code **)(*unaff_r9 + 0x18);
    if (pcVar9 != (code *)&UNK_0c95c6f9) goto LAB_0c89dc56;
    func_0x0c4c7da0(*(undefined4 *)(unaff_r9[4] + 0x18));
    break;
  case 0x13:
    (**(code **)(*unaff_r9 + 0x34))();
    break;
  case 0x14:
    (**(code **)(*unaff_r9 + 0x30))();
    break;
  case 0x15:
    pcVar9 = *(code **)(*unaff_r9 + 0x1c);
    uVar5 = *(undefined4 *)(unaff_r11 + -0x30);
    uVar8 = *(undefined4 *)(unaff_r11 + -0x28);
    uVar14 = *(undefined4 *)(unaff_r11 + -0x24);
    if (pcVar9 == _FUN_0c89d9e8) {
      uVar1 = FUN_0c67e49c();
      *(undefined4 *)(unaff_r7 + 0xe) = uVar1;
      uVar1 = FUN_0c67e49c(uVar8,uVar14);
      iVar13 = unaff_r9[4];
      *(undefined4 *)((int)unaff_r7 + 0x74) = uVar1;
      func_0x0c4c80c0(*(undefined4 *)(iVar13 + 0x18),unaff_r7 + 0xe);
    }
    else {
code_r0x0c89dcb8:
      (*pcVar9)(uVar5,uVar1,uVar8);
    }
    break;
  case 0x16:
    pcVar9 = *(code **)(*unaff_r9 + 0x20);
    uVar5 = *(undefined4 *)(unaff_r11 + -0x30);
    uVar8 = *(undefined4 *)(unaff_r11 + -0x28);
    uVar14 = *(undefined4 *)(unaff_r11 + -0x24);
    if (pcVar9 != (code *)&UNK_0c95c741) goto code_r0x0c89dcb8;
    uVar1 = FUN_0c67e49c();
    *(undefined4 *)(unaff_r7 + 0xe) = uVar1;
    uVar1 = FUN_0c67e49c(uVar8,uVar14);
    iVar13 = unaff_r9[4];
    *(undefined4 *)((int)unaff_r7 + 0x74) = uVar1;
    func_0x0c4c9290(*(undefined4 *)(iVar13 + 0x18),unaff_r7 + 0xe);
    break;
  case 0x17:
    uVar16 = *(undefined8 *)(unaff_r11 + -0x30);
    uVar8 = *(undefined4 *)(unaff_r11 + -0x18);
    uVar14 = *(undefined4 *)(unaff_r11 + -0x14);
    uVar17 = *(undefined8 *)(unaff_r11 + -0x18);
    unaff_r7[3] = *(undefined8 *)(unaff_r11 + -0x28);
    uVar18 = *(undefined8 *)(unaff_r11 + -0x20);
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
      iVar13 = unaff_r9[4];
      *(undefined4 *)((int)unaff_r7 + 0x74) = uVar1;
      func_0x0c4c9390(*(undefined4 *)(iVar13 + 0x18),unaff_r7 + 0xc,unaff_r7 + 0xe);
      goto joined_r0x0c89d682;
    }
    in_d1 = unaff_r7[3];
    uVar8 = (undefined4)uVar16;
    in_d0 = CONCAT44(uVar1,uVar8);
    (*pcVar9)(uVar8,uVar1,(int)in_d1,(int)((ulonglong)in_d1 >> 0x20),(int)uVar18,uVar5,(int)uVar17);
    goto LAB_0c89d3c4;
  case 0x18:
    uVar16 = *(undefined8 *)(unaff_r11 + -0x30);
    uVar5 = *(undefined4 *)(unaff_r11 + -0x28);
    uVar8 = *(undefined4 *)(unaff_r11 + -0x24);
    uVar17 = *(undefined8 *)(unaff_r11 + -0x28);
    unaff_r7[3] = *(undefined8 *)(unaff_r11 + -0x20);
    unaff_r7[2] = *(undefined8 *)(unaff_r11 + -0x18);
    unaff_r7[1] = *(undefined8 *)(unaff_r11 + -0x10);
    pcVar9 = *(code **)(*unaff_r9 + 0x28);
    *unaff_r7 = *(undefined8 *)(unaff_r11 + -8);
    if (pcVar9 == (code *)&UNK_0c95c7d5) {
      uVar1 = FUN_0c67e49c();
      *(undefined4 *)(unaff_r7 + 0xb) = uVar1;
      uVar1 = FUN_0c67e49c(uVar5,uVar8);
      *(undefined4 *)((int)unaff_r7 + 0x5c) = uVar1;
      uVar1 = FUN_0c67e49c(*(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c));
      *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
      uVar1 = FUN_0c67e49c(*(undefined4 *)(unaff_r7 + 2),*(undefined4 *)((int)unaff_r7 + 0x14));
      *(undefined4 *)((int)unaff_r7 + 100) = uVar1;
      uVar1 = FUN_0c67e49c(*(undefined4 *)(unaff_r7 + 1),*(undefined4 *)((int)unaff_r7 + 0xc));
      *(undefined4 *)(unaff_r7 + 0xe) = uVar1;
      uVar1 = FUN_0c67e49c(*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4));
      iVar13 = unaff_r9[4];
      *(undefined4 *)((int)unaff_r7 + 0x74) = uVar1;
      func_0x0c4c92b8(*(undefined4 *)(iVar13 + 0x18),unaff_r7 + 0xb,unaff_r7 + 0xc,unaff_r7 + 0xe);
      goto joined_r0x0c89d682;
    }
    in_d2 = unaff_r7[3];
    uVar5 = (undefined4)uVar16;
    in_d0 = CONCAT44(uVar1,uVar5);
    uVar14 = (undefined4)((ulonglong)in_d1 >> 0x20);
    uVar8 = (undefined4)uVar17;
    in_d1 = CONCAT44(uVar14,uVar8);
    (*pcVar9)(uVar5,uVar1,uVar8,uVar14,(int)in_d2,(int)((ulonglong)in_d2 >> 0x20),(int)unaff_r7[2]);
    goto LAB_0c89d3c4;
  case 0x19:
    uVar14 = *(undefined4 *)(unaff_r11 + -0x30);
    uVar15 = *(undefined4 *)(unaff_r11 + -0x2c);
    uVar16 = *(undefined8 *)(unaff_r11 + -0x30);
    unaff_r7[3] = *(undefined8 *)(unaff_r11 + -0x28);
    uVar17 = *(undefined8 *)(unaff_r11 + -0x18);
    pcVar9 = *(code **)(*unaff_r9 + 0x2c);
    unaff_r7[2] = uVar17;
    uVar8 = *(undefined4 *)(unaff_r11 + -0x1c);
    if (pcVar9 == (code *)&UNK_0c95c681) {
      *(undefined4 *)(unaff_r7 + 1) = *(undefined4 *)(unaff_r11 + -0x20);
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
      uVar5 = FUN_0c67e40c();
      uVar1 = _FUN_0c89d9d8;
      iVar13 = unaff_r9[4];
      *(undefined4 *)((int)unaff_r7 + 0x7c) = uVar5;
      func_0x0c4c8b18(uVar1,*(undefined4 *)(iVar13 + 0x18),unaff_r7 + 0xe);
      goto joined_r0x0c89d682;
    }
    in_d1 = unaff_r7[3];
    uVar8 = (undefined4)uVar16;
    in_d0 = CONCAT44(uVar1,uVar8);
    uVar14 = (undefined4)*(undefined8 *)(unaff_r11 + -0x20);
    in_d2 = CONCAT44(uVar5,uVar14);
    (*pcVar9)(uVar8,uVar1,(int)in_d1,(int)((ulonglong)in_d1 >> 0x20),uVar14,uVar5,(int)uVar17);
    goto LAB_0c89d3c4;
  case 0x21:
    pcVar9 = *(code **)(*unaff_r9 + 0x38);
    if (pcVar9 == (code *)&UNK_0c95bd1d) {
      iVar13 = unaff_r9[4];
      uVar3 = (*(int *)(iVar13 + 0x14) + *(int *)(iVar13 + 0x10)) - 1;
      iVar13 = *(int *)(*(int *)(iVar13 + 4) + (uVar3 / 0x38) * 4) + (uVar3 % 0x38) * 0x48;
      uVar1 = *(undefined4 *)(unaff_r11 + -0x2c);
      *(undefined4 *)(iVar13 + 0x30) = *(undefined4 *)(unaff_r11 + -0x30);
      *(undefined4 *)(iVar13 + 0x34) = uVar1;
    }
    else {
code_r0x0c89dc6e:
      (*pcVar9)();
    }
    goto joined_r0x0c89d682;
  case 0x22:
    pcVar9 = *(code **)(*unaff_r9 + 0x3c);
    if (pcVar9 != (code *)&UNK_0c95bd61) goto code_r0x0c89dc6e;
    iVar13 = unaff_r9[4];
    uVar3 = (*(int *)(iVar13 + 0x14) + *(int *)(iVar13 + 0x10)) - 1;
    iVar13 = *(int *)(*(int *)(iVar13 + 4) + (uVar3 / 0x38) * 4) + (uVar3 % 0x38) * 0x48;
    uVar1 = *(undefined4 *)(unaff_r11 + -0x2c);
    *(undefined4 *)(iVar13 + 0x38) = *(undefined4 *)(unaff_r11 + -0x30);
    *(undefined4 *)(iVar13 + 0x3c) = uVar1;
    goto joined_r0x0c89d682;
  case 0x23:
    pcVar9 = *(code **)(*unaff_r9 + 0x40);
    if (pcVar9 != (code *)&UNK_0c95bda5) goto code_r0x0c89dc6e;
    iVar13 = unaff_r9[4];
    uVar3 = (*(int *)(iVar13 + 0x14) + *(int *)(iVar13 + 0x10)) - 1;
    iVar13 = *(int *)(*(int *)(iVar13 + 4) + (uVar3 / 0x38) * 4) + (uVar3 % 0x38) * 0x48;
    uVar1 = *(undefined4 *)(unaff_r11 + -0x2c);
    *(undefined4 *)(iVar13 + 0x40) = *(undefined4 *)(unaff_r11 + -0x30);
    *(undefined4 *)(iVar13 + 0x44) = uVar1;
    goto joined_r0x0c89d682;
  case 0x31:
    uVar1 = FUN_0c67ddb8(*(undefined4 *)(unaff_r11 + -0x28));
    uVar8 = FUN_0c67ddb8(*(undefined4 *)(unaff_r11 + -0x2c));
    in_d1 = *(undefined8 *)(unaff_r11 + -0x18);
    in_d0 = *(undefined8 *)(unaff_r11 + -0x20);
    (**(code **)(*unaff_r9 + 0x44))
              ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,(int)((ulonglong)in_d1 >> 0x20)
               ,uVar8,uVar5,uVar1);
joined_r0x0c89d682:
    unaff_r11 = unaff_r11 + 0x38;
    goto joined_r0x0c89d63c;
  case 0x41:
    goto code_r0x0c89d5ec;
  case 0x42:
    in_d0 = *(undefined8 *)(unaff_r11 + -0x30);
    if (*(code **)(*unaff_r9 + 0x4c) != (code *)&UNK_0c95ca19) {
      (**(code **)(*unaff_r9 + 0x4c))();
      goto LAB_0c89d3c4;
    }
    iVar13 = unaff_r9[4];
    uVar7 = (*(int *)(iVar13 + 0x14) + *(int *)(iVar13 + 0x10)) - 1;
    uVar3 = uVar7 >> 3;
    uVar4 = uVar3 / 7;
    FUN_0c8944f4((int)in_d0,
                 *(int *)(*(int *)(iVar13 + 4) + uVar4 * 4) + (uVar7 + uVar4 * -0x38) * 0x48,
                 uVar3 * 0x24924925);
    goto joined_r0x0c89dcb0;
  case 0x43:
    pcVar9 = *(code **)(*unaff_r9 + 0x48);
    in_d0 = *(undefined8 *)(unaff_r11 + -0x30);
    in_d1 = *(undefined8 *)(unaff_r11 + -0x28);
    if (pcVar9 == (code *)&UNK_0c95c9e1) {
      iVar13 = unaff_r9[4];
      uVar7 = (*(int *)(iVar13 + 0x14) + *(int *)(iVar13 + 0x10)) - 1;
      uVar3 = uVar7 >> 3;
      uVar4 = uVar3 / 7;
      FUN_0c894678(*(int *)(*(int *)(iVar13 + 4) + uVar4 * 4) + (uVar7 + uVar4 * -0x38) * 0x48,
                   uVar3 * 0x24924925);
      goto joined_r0x0c89dcb0;
    }
LAB_0c89dc88:
    (*pcVar9)((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1);
joined_r0x0c89dcb0:
    unaff_r11 = unaff_r11 + 0x38;
    goto joined_r0x0c89d63c;
  case 0x44:
    pcVar9 = *(code **)(*unaff_r9 + 0x54);
    in_d0 = *(undefined8 *)(unaff_r11 + -0x30);
    in_d1 = *(undefined8 *)(unaff_r11 + -0x28);
    in_d2 = *(undefined8 *)(unaff_r11 + -0x20);
    uVar16 = *(undefined8 *)(unaff_r11 + -0x18);
    uVar17 = *(undefined8 *)(unaff_r11 + -0x10);
    uVar18 = *(undefined8 *)(unaff_r11 + -8);
    if (pcVar9 != (code *)&UNK_0c95ca89) {
LAB_0c89dca0:
      (*pcVar9)();
      goto joined_r0x0c89dcb0;
    }
    iVar13 = unaff_r9[4];
    uVar3 = (*(int *)(iVar13 + 0x14) + *(int *)(iVar13 + 0x10)) - 1;
    puVar12 = (undefined4 *)
              (*(int *)(*(int *)(iVar13 + 4) + (uVar3 / 0x38) * 4) + (uVar3 % 0x38) * 0x48);
    unaff_r7[0xe] = in_d0;
    unaff_r7[0xf] = in_d1;
    unaff_r7[0x10] = in_d2;
    unaff_r7[0x11] = uVar16;
    unaff_r7[0x12] = uVar17;
    unaff_r7[0x13] = uVar18;
    FUN_0c894388(unaff_r7 + 4,puVar12,unaff_r7 + 0xe);
LAB_0c89d3b0:
    uVar1 = *(undefined4 *)((int)unaff_r7 + 0x24);
    uVar5 = *(undefined4 *)(unaff_r7 + 5);
    uVar8 = *(undefined4 *)((int)unaff_r7 + 0x2c);
    *puVar12 = *(undefined4 *)(unaff_r7 + 4);
    puVar12[1] = uVar1;
    puVar12[2] = uVar5;
    puVar12[3] = uVar8;
    uVar1 = *(undefined4 *)((int)unaff_r7 + 0x34);
    uVar5 = *(undefined4 *)(unaff_r7 + 7);
    uVar8 = *(undefined4 *)((int)unaff_r7 + 0x3c);
    puVar12[4] = *(undefined4 *)(unaff_r7 + 6);
    puVar12[5] = uVar1;
    puVar12[6] = uVar5;
    puVar12[7] = uVar8;
    uVar1 = *(undefined4 *)((int)unaff_r7 + 0x44);
    uVar5 = *(undefined4 *)(unaff_r7 + 9);
    uVar8 = *(undefined4 *)((int)unaff_r7 + 0x4c);
    puVar12[8] = *(undefined4 *)(unaff_r7 + 8);
    puVar12[9] = uVar1;
    puVar12[10] = uVar5;
    puVar12[0xb] = uVar8;
    goto LAB_0c89d3c4;
  case 0x45:
    pcVar9 = *(code **)(*unaff_r9 + 0x58);
    in_d0 = *(undefined8 *)(unaff_r11 + -0x30);
    in_d1 = *(undefined8 *)(unaff_r11 + -0x28);
    in_d2 = *(undefined8 *)(unaff_r11 + -0x20);
    uVar16 = *(undefined8 *)(unaff_r11 + -0x18);
    uVar17 = *(undefined8 *)(unaff_r11 + -0x10);
    uVar18 = *(undefined8 *)(unaff_r11 + -8);
    if (pcVar9 != (code *)&UNK_0c95bde9) goto LAB_0c89dca0;
    iVar13 = unaff_r9[4];
    uVar3 = (*(int *)(iVar13 + 0x14) + *(int *)(iVar13 + 0x10)) - 1;
    puVar11 = (undefined8 *)
              (*(int *)(*(int *)(iVar13 + 4) + (uVar3 / 0x38) * 4) + (uVar3 % 0x38) * 0x48);
    *puVar11 = in_d0;
    puVar11[1] = in_d1;
    puVar11[2] = in_d2;
    puVar11[3] = uVar16;
    puVar11[4] = uVar17;
    puVar11[5] = uVar18;
    goto joined_r0x0c89d448;
  case 0x46:
    pcVar9 = *(code **)(*unaff_r9 + 0x5c);
    if (pcVar9 == (code *)&UNK_0c95c015) {
      iVar13 = unaff_r9[4];
      uVar7 = (*(int *)(iVar13 + 0x14) + *(int *)(iVar13 + 0x10)) - 1;
      uVar3 = uVar7 >> 3;
      uVar4 = uVar3 / 7;
      puVar12 = (undefined4 *)
                (*(int *)(*(int *)(iVar13 + 4) + uVar4 * 4) + (uVar7 + uVar4 * -0x38) * 0x48);
      FUN_0c894360(unaff_r7 + 4,uVar3 * 0x24924925);
      goto LAB_0c89d3b0;
    }
LAB_0c89dc56:
    (*pcVar9)();
    break;
  case 0x51:
    (**(code **)(*unaff_r9 + 0x60))();
joined_r0x0c89d448:
    unaff_r11 = unaff_r11 + 0x38;
    goto joined_r0x0c89d63c;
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
LAB_0c89d3c4:
    unaff_r11 = unaff_r11 + 0x38;
    goto joined_r0x0c89d63c;
  }
  unaff_r11 = unaff_r11 + 0x38;
  goto joined_r0x0c89d63c;
code_r0x0c89d5ec:
  pcVar9 = *(code **)(*unaff_r9 + 0x50);
  in_d0 = *(undefined8 *)(unaff_r11 + -0x30);
  in_d1 = *(undefined8 *)(unaff_r11 + -0x28);
  if (pcVar9 != (code *)&UNK_0c95ca51) goto LAB_0c89dc88;
  iVar13 = unaff_r9[4];
  unaff_r11 = unaff_r11 + 0x38;
  uVar4 = (*(int *)(iVar13 + 0x14) + *(int *)(iVar13 + 0x10)) - 1;
  uVar3 = uVar4 >> 3;
  param_2 = uVar3 * 0x24924925;
  uVar3 = uVar3 / 7;
  param_1 = *(int *)(*(int *)(iVar13 + 4) + uVar3 * 4);
  param_4 = uVar4 + uVar3 * -0x38;
  goto code_r0x0c89d628;
}


