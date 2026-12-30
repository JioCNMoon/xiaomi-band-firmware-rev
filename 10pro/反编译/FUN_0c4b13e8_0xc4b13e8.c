// FUN_0c4b13e8 @ 0xc4b13e8  (thumb)

/* WARNING: Instruction at (ram,0x0c5714c2) overlaps instruction at (ram,0x0c5714c0)
    */
/* WARNING: Removing unreachable block (ram,0x0c5714f2) */
/* WARNING: Removing unreachable block (ram,0x0c571468) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffc0 : 0x0c5715dc */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c4b13e8(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  int iVar10;
  undefined4 uVar11;
  undefined *unaff_r6;
  undefined *unaff_r8;
  undefined *unaff_r9;
  undefined4 unaff_r10;
  int *unaff_r11;
  bool bVar12;
  bool bVar13;
  undefined4 in_cr1;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 uVar15;
  undefined *in_stack_00000000;
  undefined *puStack_40;
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined *puStack_18;
  undefined *puStack_14;
  undefined *in_stack_fffffff0;
  undefined *in_stack_fffffff4;
  undefined1 auVar14 [16];
  
  iVar2 = func_0x0c4c8210();
  puVar3 = (undefined *)func_0x0c4c8310(param_1);
  if (iVar2 != 7) {
LAB_0c4b1400:
    return;
  }
  uVar15 = FUN_0c404c68();
  puVar6 = (undefined *)((ulonglong)uVar15 >> 0x20);
  auVar14._8_8_ = extraout_d1;
  auVar14._0_8_ = extraout_d0;
  if ((int)uVar15 == 1) {
    uVar15 = FUN_0c3ff490();
    puVar6 = (undefined *)((ulonglong)uVar15 >> 0x20);
    auVar14._8_8_ = extraout_d1_00;
    auVar14._0_8_ = extraout_d0_00;
    if ((int)uVar15 == 0) {
      iVar2 = *(int *)((int)puVar3 * 0x1c + 0x200d4138);
    }
    else {
      iVar2 = *(int *)((int)puVar3 * 0x1c + 0x200d403c);
    }
  }
  else {
    iVar2 = *(int *)((int)puVar3 * 0x1c + 0x200d3fe8);
  }
  puVar4 = (undefined *)((int)puVar3 * 7);
  puVar7 = &UNK_0c4b1428;
  puVar9 = (undefined *)0x7;
  puVar8 = puVar7;
  puVar1 = in_stack_fffffff4;
  switch(iVar2) {
  case 0:
    do {
      puStack_30 = puVar4;
      puStack_28 = puVar6;
      in_stack_fffffff0 = puVar7;
code_r0x0c57152e:
      do {
        puVar6 = (undefined *)(iVar2 << 5);
code_r0x0c571546:
        do {
          puVar9 = puVar6;
          if ((1 << ((uint)(unaff_r8 + (int)puVar9) & 0xff) &
              *(uint *)(puStack_28 + (iVar2 + 2) * 4 + 4)) != 0) {
            FUN_0c130d20(6,0x2cbdbb68,0x2cbdbb58,unaff_r10);
            unaff_r9 = unaff_r9 + 1;
            puStack_40 = puVar9;
            if (puVar9 + -1 < (undefined *)0x64) {
              if ((int)puVar9 <= (int)puStack_18) {
                puStack_18 = puVar9;
              }
              if ((int)puStack_14 < (int)puVar9) {
                puStack_14 = puVar9;
              }
              puStack_18 = (undefined *)((uint)puStack_18 & 0xff);
              puStack_14 = (undefined *)((uint)puStack_14 & 0xff);
              FUN_0c130d20(6,0x2cbdbb80,0x2cbdbb58,unaff_r10);
              FUN_0c98e298(puStack_1c,uStack_20,in_stack_fffffff0,puVar9);
              puVar6 = puVar9 + 1;
              puStack_3c = puVar9;
              puStack_40 = in_stack_fffffff0;
              if (puVar9 + 1 == puVar3) break;
              goto code_r0x0c571546;
            }
          }
          puVar6 = puVar9 + 1;
        } while (puVar9 + 1 != puVar3);
        puVar3 = puVar9 + 0x21;
        iVar2 = iVar2 + 1;
        unaff_r8 = unaff_r8 + -0x20;
      } while (iVar2 != 4);
      puStack_2c = puStack_2c + 1;
      puVar7 = in_stack_fffffff0 + 1;
      puVar9 = puStack_34 + (byte)puStack_38[-0x23];
      puVar6 = puStack_38;
      if (puStack_30 == puVar7) break;
code_r0x0c571512:
      while (unaff_r6 = puVar6 + 0x2c, puVar4 = puStack_30, *(short *)(puVar6 + 10) == 0) {
code_r0x0c57150c:
        puVar7 = puVar7 + 1;
        puVar4 = puStack_30;
FUN_0c57150e:
        puVar6 = unaff_r6;
        puStack_30 = puVar4;
        if (puStack_30 == puVar7) goto code_r0x0c5715dc;
      }
FUN_0c57151c:
      unaff_r8 = (undefined *)0x0;
      puVar3 = (undefined *)0x20;
      iVar2 = 0;
      puStack_38 = unaff_r6;
      puStack_34 = puVar9;
    } while( true );
  case 1:
    goto FUN_0c57151c;
  case 2:
    goto FUN_0c57150e;
  case 3:
    puStack_30 = (undefined *)0x0;
    VectorShiftRight(auVar14,4);
    goto code_r0x0c57150c;
  case 4:
    bVar13 = false;
    bVar12 = false;
    uVar15 = CONCAT44(puVar6 + 8,&UNK_0c4b1428);
    coprocessor_storelong(0xe,in_cr1,puVar6);
    goto code_r0x0c571498;
  case 5:
    goto code_r0x0c57152e;
  case 6:
FUN_0c5714de:
    puStack_30 = puVar1;
    unaff_r10 = 0x2cd38050;
    puVar6 = puVar3;
    puStack_2c = puVar9;
    goto code_r0x0c571512;
  case 7:
    goto FUN_0c5714d0;
  case 8:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
    uRam00000017 = func_0x0c4c8f30(puVar4,puVar6,&UNK_0c4b1428,iVar2);
    FUN_0c3ff898(*(undefined4 *)(*unaff_r11 + 0x10),0x2010d0b4,0xff,0);
    func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x10),2,0);
    unaff_r9 = *(undefined **)(*unaff_r11 + 0xc);
    uVar5 = func_0x0c4c9578(unaff_r9);
    unaff_r8 = (undefined *)func_0x0c4c8f30();
    func_0x0c4c9188(unaff_r8,1,0x117,0x62);
    FUN_0c3ff898(unaff_r8,0x2010ce38,0x99,0);
    func_0x0c4c8960(unaff_r8,1);
    unaff_r6 = (undefined *)func_0x0c4c8f30(uVar5);
    puVar9 = (undefined *)0x0;
    func_0x0c4c9188(unaff_r6,1,0x117,0xdf);
    FUN_0c3ff898(unaff_r6,0x2010ce38,0x99,0);
    func_0x0c4c8960(unaff_r6,1);
    uStack_20 = *(undefined4 *)(unaff_r9 + 0x18);
    in_stack_00000000 = (undefined *)0x0;
    uVar15 = FUN_0c5fbe58(puVar3);
    bVar12 = (int)uVar15 < 0;
    bVar13 = (int)uVar15 == 0;
    puStack_1c = unaff_r9;
code_r0x0c571498:
    uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
    in_stack_fffffff4 = (undefined *)uVar15;
    if (bVar13 || bVar12) {
      FUN_0c5fc1fc(in_stack_00000000,uVar5);
      func_0x0c4c8090(puStack_1c);
      link_timeout(puStack_1c);
      puRam2011d1c4 = puVar9;
    }
    else {
      puVar3 = in_stack_00000000;
      if (in_stack_00000000 != (undefined *)0x0) goto FUN_0c5714a6;
      FUN_0c5fc1fc(0,uVar5);
      func_0x0c4c8090(puStack_1c);
      link_timeout(puStack_1c);
code_r0x0c571670:
      puRam2011d1c4 = (undefined *)0x0;
    }
code_r0x0c571676:
    func_0x0c4c9490(*(undefined4 *)(*unaff_r11 + 0x10),0x2cb2de68);
code_r0x0c571682:
    func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x10),1,0x10,0x129);
    iVar2 = FUN_0c3fb834();
    if (iVar2 != 0) {
      func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x10),3,0xfffffff0,0x129);
    }
    iVar10 = *unaff_r11;
    uVar5 = func_0x0c4c8f30(*(undefined4 *)(iVar10 + 8));
    iVar2 = *unaff_r11;
    *(undefined4 *)(iVar10 + 0x14) = uVar5;
    func_0x0c4c8420(*(undefined4 *)(iVar2 + 0x14),0x130);
    func_0x0c4c8bf8(*(undefined4 *)(*unaff_r11 + 0x14),0);
    FUN_0c3ff898(*(undefined4 *)(*unaff_r11 + 0x14),0x2010cef8,0x66,0);
    func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x14),1,0);
    uVar11 = *(undefined4 *)(*unaff_r11 + 0x14);
    uVar5 = FUN_0c125c38(0x2cbdb2a0);
    func_0x0c4c9490(uVar11,uVar5);
    func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x14),1,0x10,0x16f);
    iVar2 = FUN_0c3fb834();
    if (iVar2 != 0) {
      func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x14),3,0);
    }
    func_0x0c4c8090(*(undefined4 *)(*unaff_r11 + 0x14));
    return;
  case 9:
FUN_0c5714a6:
    func_0x0c4c91b0(unaff_r8,1);
    func_0x0c4c91b0(unaff_r6,1);
    FUN_0c98ae7c(unaff_r9,1,puVar9,puVar9);
    puVar8 = (undefined *)0x1;
FUN_0c5714d0:
    puVar7 = puVar9;
    puStack_18 = (undefined *)0x64;
    puVar9 = puVar7;
    unaff_r9 = puVar7;
    puStack_3c = unaff_r8;
    puStack_40 = unaff_r6;
    puStack_14 = puVar8;
    puVar1 = in_stack_fffffff4;
    goto FUN_0c5714de;
  case 0x19:
    goto FUN_0c5714a6;
  default:
    goto LAB_0c4b1400;
  }
code_r0x0c5715dc:
  FUN_0c130d20(6,0x2cbdbba0,0x2cbdac74,0x2cd38050);
  if ((puStack_2c != (undefined *)0x1) || (unaff_r9 != (undefined *)0x1)) {
    if (puStack_18 < puStack_14) {
      func_0x0c4c8d60(puStack_3c,0x2cbbd668,puStack_14);
      func_0x0c4c8d60(puStack_40,0x2cbbd668,puStack_18);
      FUN_0c98abcc(puStack_1c,1,puStack_18,puStack_14);
    }
    else {
      func_0x0c4c8d60(puStack_3c,0x2cbbd668,0x3c);
      func_0x0c4c8d60(puStack_40,0x2cbbd668,0x1e);
      FUN_0c98abcc(puStack_1c,1,0x1e,0x3c);
    }
    FUN_0c5fc1fc(in_stack_00000000);
    func_0x0c4c8090(puStack_1c);
    link_timeout(puStack_1c);
    if (0 < (int)puStack_2c) {
      puVar9 = (undefined *)((int)puVar9 / (int)puStack_2c);
      goto code_r0x0c571646;
    }
    goto code_r0x0c571670;
  }
  func_0x0c4c8d60(puStack_3c,0x2cbbd668,puStack_14);
  if (puStack_14 < (undefined *)0x1a) {
    puVar3 = (undefined *)0x0;
  }
  else {
    puVar3 = puStack_14 + -0x19;
  }
  func_0x0c4c8d60(puStack_40,0x2cbbd668,puVar3);
  FUN_0c98abcc(puStack_1c,1,puVar3,puStack_14);
  FUN_0c5fc1fc(in_stack_00000000);
  func_0x0c4c8090(puStack_1c);
  link_timeout(puStack_1c);
code_r0x0c571646:
  puRam2011d1c4 = puVar9;
  if (puVar9 != (undefined *)0x0) {
    func_0x0c4c8d60(*(undefined4 *)(*unaff_r11 + 0x10),0x2cbbd668,puVar9);
    goto code_r0x0c571682;
  }
  goto code_r0x0c571676;
}


