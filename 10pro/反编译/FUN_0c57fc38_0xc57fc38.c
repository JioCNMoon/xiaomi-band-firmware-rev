// FUN_0c57fc38 @ 0xc57fc38  (thumb)

void FUN_0c57fc38(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char *pcVar11;
  int iVar12;
  undefined4 extraout_r1;
  char cVar13;
  uint uVar14;
  undefined1 *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uStack_e4;
  int aiStack_e0 [3];
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_a8 [64];
  undefined1 auStack_68 [68];
  
  iVar1 = func_0x0c4c81d8();
  if (iVar1 == 0) {
    uVar2 = FUN_0c125c38(0x2cbdee8c);
    FUN_0c566ddc(param_1,0x2cbdde88,uVar2);
    uVar2 = FUN_0c57e634();
    func_0x0c4c8420(uVar2,0x128);
    func_0x0c4c9188(uVar2,2,0,0x62);
  }
  uVar2 = func_0x0c4c86e0(param_1,0);
  uVar3 = func_0x0c4c86e0(uVar2,0xffffffff);
  uVar2 = func_0x0c4c86e0(uVar2,1);
  uVar4 = FUN_0c125c38(0x2cbdee8c);
  func_0x0c4c9490(uVar2,uVar4);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cbded08,0x2cbde740,0x2cd3af28);
    return;
  }
  iVar1 = func_0x0c4c81d8(uVar3);
  if (iVar1 == 0) {
    uVar14 = 0;
LAB_0c57fcfe:
    switch(uVar14 & 0xff) {
    case 1:
      uVar2 = FUN_0c5872c0(uVar3);
      func_0x0c4c8628(uVar2,0x128,0x8a);
      func_0x0c4c8248(uVar2,0x11,0);
      func_0x0c4c8500(uVar2,4,0x80000);
      func_0x0c4c83f8(uVar2,0xb2,0x90000);
      func_0x0c4c8500(uVar2,4,0x90000);
      func_0x0c4c89c0(uVar2,3,0x90000);
      func_0x0c4c7c60(uVar2,3,0x90000);
      func_0x0c4c80a0(uVar2,2,0x90000);
      func_0x0c4c93c0(uVar2,2,0x90000);
      func_0x0c4c9188(uVar2,2,0,0x5d);
      break;
    case 2:
      uVar2 = func_0x0c4c7e80(uVar3);
      func_0x0c4c8238(uVar2,0x200db168,2);
      func_0x0c4c8f10(uVar2,2,0);
      func_0x0c4c8fa8(uVar2,8,0);
      func_0x0c4c8388(uVar2,4,0);
      func_0x0c4c7cb0(uVar2,1,0);
      func_0x0c4c8ed0(uVar2,0x434343,0);
      func_0x0c4c9188(uVar2,2,0,0xf6);
      break;
    case 3:
    case 4:
      uVar2 = func_0x0c4c8f30(uVar3);
      uVar4 = Keyboard(0x2010ce44);
      func_0x0c4c8e78(uVar2,uVar4,0);
      func_0x0c4c8a70(uVar2,0x666666,0);
      if (uVar14 == 3) {
        func_0x0c4c9188(uVar2,1,0,0x101);
        uVar14 = 4;
        goto LAB_0c57fcfe;
      }
      func_0x0c4c9188(uVar2,1,0xe5,0x101);
      break;
    case 5:
      uVar2 = FUN_0c57e634(uVar3);
      func_0x0c4c8420(uVar2,0x128);
      func_0x0c4c8248(uVar2,0x18,0);
      func_0x0c4c7b20(uVar2,1);
      func_0x0c4c93b0(uVar2,0,0);
      func_0x0c4c9188(uVar2,2,0,0x134);
      break;
    case 6:
      uVar2 = FUN_0c57e634(uVar3);
      func_0x0c4c8420(uVar2,0x128);
      uVar14 = 7;
      goto LAB_0c57fcfe;
    case 7:
      goto code_r0x0c57fe30;
    default:
      goto LAB_0c5803c4;
    }
    uVar14 = uVar14 + 1;
    goto LAB_0c57fcfe;
  }
code_r0x0c57fc8a:
  uVar2 = func_0x0c4c86e0(uVar3,0);
  uVar4 = func_0x0c4c86e0(uVar3,1);
  uVar5 = func_0x0c4c86e0(uVar3,3);
  uVar6 = func_0x0c4c86e0(uVar3,4);
  uVar7 = func_0x0c4c86e0(uVar3,5);
  puVar8 = (undefined1 *)
           FUN_0c57a614(*(undefined4 *)(param_2 + 8),0,*(undefined4 *)(param_2 + 0xc),0);
  if (puVar8 == (undefined1 *)0x0) {
    FUN_0c130d20(4,0x2cbdcfe8,0x2cbde740,0x2cd3af10,*(undefined4 *)(param_2 + 8),
                 *(undefined4 *)(param_2 + 0xc));
    return;
  }
  if ((puVar8[0x5a7] == '\0') || (*(int *)(puVar8 + 0x5a0) == 0)) {
    FUN_0c130d20(3,0x2cbdee98,0x2cbde740,0x2cd3af10);
    return;
  }
  FUN_0c130d20(6,0x2cbdeeb8,0x2cbde740,0x2cd3af10,*(undefined4 *)(param_2 + 4));
  uVar14 = *(uint *)(param_2 + 4) / 0x3c;
  uVar9 = Keyboard(0x2010d0d8,extraout_r1,uVar14,*(uint *)(param_2 + 4) * -0x77777777);
  uVar10 = Keyboard(0x2010cef8);
  FUN_0c57b760(uVar2,1,uVar14,uVar9,uVar10);
  FUN_0c5872dc(uVar4,puVar8);
  func_0x0c4c8980(auStack_d4,0);
  func_0x0c4c8980(auStack_a8,0,0x40);
  aiStack_e0[1] = 0;
  aiStack_e0[0] = *(char *)(param_2 + 0x13) * 900 + *(int *)(param_2 + 8);
  FUN_0c134a70(aiStack_e0,auStack_d4);
  iVar1 = FUN_0c3fb858();
  if ((iVar1 == 9) || (iVar1 = FUN_0c3fb858(), iVar1 == 0x12)) {
    FUN_0c12a8bc(auStack_a8,0x40,0x2cbe5ea4,uStack_d0,uStack_cc);
  }
  else {
    FUN_0c12a8bc(auStack_a8,0x40,0x2cbe5ea4,uStack_cc,uStack_d0);
  }
  func_0x0c4c9490(uVar5,auStack_a8);
  func_0x0c4c8980(auStack_68,0,0x40);
  aiStack_e0[1] = 0;
  aiStack_e0[0] = *(char *)(param_2 + 0x13) * 900 + *(int *)(param_2 + 0xc);
  FUN_0c134a70(aiStack_e0,auStack_d4);
  iVar1 = FUN_0c3fb858();
  if ((iVar1 == 9) || (iVar1 = FUN_0c3fb858(), iVar1 == 0x12)) {
    FUN_0c12a8bc(auStack_68,0x40,0x2cbe5ea4,uStack_d0,uStack_cc);
  }
  else {
    FUN_0c12a8bc(auStack_68,0x40,0x2cbe5ea4,uStack_cc,uStack_d0);
  }
  uVar14 = 0;
  func_0x0c4c9490(uVar6,auStack_68);
  uStack_e4 = (uint)uStack_e4._3_1_ << 0x18;
  FUN_0c57a7a8(&uStack_e4,puVar8);
  if (*(int *)(puVar8 + 0x5a0) == 0) {
    func_0x0c4c8a30(uVar7);
    pcVar11 = (char *)FUN_0c57a6ac();
    if (*pcVar11 != '\x01') {
      FUN_0c57f56c(uVar7,2,0,uStack_e4._1_1_);
      FUN_0c57f56c(uVar7,3,0,uStack_e4._2_1_);
      goto LAB_0c5800c6;
    }
    uVar17 = 0;
    uVar14 = 0;
    uVar16 = 0;
    cVar13 = '\0';
    uVar18 = 0;
LAB_0c580088:
    FUN_0c57f56c(uVar7,1,uVar17,uStack_e4 & 0xff);
  }
  else {
    puVar15 = puVar8 + *(int *)(puVar8 + 0x5a0) * 0xc;
    uVar18 = 0;
    uVar17 = 0;
    uVar16 = 0;
    cVar13 = '\0';
    do {
      switch(*puVar8) {
      case 0:
        cVar13 = cVar13 + '\x01';
        uVar16 = (*(int *)(puVar8 + 8) + uVar16) - *(int *)(puVar8 + 4);
        break;
      case 1:
        uVar18 = (*(int *)(puVar8 + 8) + uVar18) - *(int *)(puVar8 + 4);
        break;
      case 2:
        uVar14 = (*(int *)(puVar8 + 8) + uVar14) - *(int *)(puVar8 + 4);
        break;
      case 3:
        uVar17 = (*(int *)(puVar8 + 8) + uVar17) - *(int *)(puVar8 + 4);
      }
      puVar8 = puVar8 + 0xc;
    } while (puVar8 != puVar15);
    func_0x0c4c8a30(uVar7);
    pcVar11 = (char *)FUN_0c57a6ac();
    uVar18 = uVar18 / 0x3c;
    uVar14 = uVar14 / 0x3c;
    if ((*pcVar11 == '\x01') || (uVar17 != 0)) {
      uVar17 = uVar17 / 0x3c;
      goto LAB_0c580088;
    }
  }
  FUN_0c57f56c(uVar7,2,uVar18,uStack_e4._1_1_);
  FUN_0c57f56c(uVar7,3,uVar14,uStack_e4._2_1_);
  if (cVar13 != '\0') {
    FUN_0c57f56c(uVar7,0,uVar16 / 0x3c,cVar13);
  }
LAB_0c5800c6:
  iVar1 = FUN_0c567bec();
  if ((iVar1 == 1) || (*(char *)(param_2 + 0x10) != '\0')) {
    FUN_0c57f7e4(uVar7,0);
  }
  iVar1 = FUN_0c567bf8();
  if ((iVar1 == 1) || (*(char *)(param_2 + 0x11) != '\0')) {
    FUN_0c57f7e4(uVar7,1);
  }
  cVar13 = *(char *)(param_2 + 0x12);
  if ((byte)(cVar13 - 1U) < 0xfe) {
    FUN_0c57f7e4(uVar7,2);
    cVar13 = *(char *)(param_2 + 0x12);
  }
  FUN_0c130d20(6,0x2cbdeed8,0x2cbde740,0x2cd3aee8,*(undefined1 *)(param_2 + 0x10),
               *(undefined1 *)(param_2 + 0x11),cVar13);
  iVar1 = FUN_0c57a6ac();
  if ((*(char *)(iVar1 + 0xa0) != '\x01') && (*(short *)(param_2 + 0x1c) == 0)) {
    iVar1 = func_0x0c4c86e0(uVar3,6);
    iVar12 = func_0x0c4c86e0(uVar3,7);
    if (iVar1 != 0) {
      func_0x0c4c8de8(iVar1);
    }
    if (iVar12 != 0) {
      func_0x0c4c8de8(iVar12);
    }
    return;
  }
  iVar1 = func_0x0c4c86e0(uVar3,6);
  if (iVar1 == 0) {
    iVar1 = FUN_0c57e634(uVar3);
    func_0x0c4c8420(iVar1,0x128);
  }
  func_0x0c4c8a30(iVar1);
  func_0x0c4c8960(iVar1,2);
  iVar12 = func_0x0c4c86e0(uVar3,7);
  if (iVar12 == 0) {
    iVar12 = func_0x0c4c81e0(uVar3,0);
    func_0x0c4c8628(iVar12,0x128,1);
  }
  func_0x0c4c8770(iVar12,0);
  uStack_e4 = CONCAT13(uStack_e4._3_1_,0x430000);
  uStack_e4 = CONCAT22(uStack_e4._2_2_,0x4343);
  func_0x0c4c8cb8(iVar12,uStack_e4,0);
  func_0x0c4c8ef0(iVar12,uVar7,0xe,0,0x1d);
  uRam2011d612 = *(undefined2 *)(param_2 + 0x24);
  uRam2011d614 = *(undefined2 *)(param_2 + 0x26);
  FUN_0c130d20(6,0x2cbdef04,0x2cbde740,0x2cd3af10,*(undefined2 *)(param_2 + 0x1c),uRam2011d612,
               uRam2011d614);
  FUN_0c57f7e4(iVar1,3,*(undefined2 *)(param_2 + 0x1c));
  func_0x0c4c8ef0(iVar1,iVar12,0xe,0,0x1c);
  uVar2 = func_0x0c4c8d58(iVar1,0);
  func_0x0c4c7fa0(uVar2,0x2cbdef38);
  func_0x0c4c8960(uVar2,0x4000);
  iVar12 = FUN_0c3fb858();
  if ((iVar12 == 9) || (iVar12 = FUN_0c3fb858(), iVar12 == 0x12)) {
    func_0x0c4c7bf0(uVar2,0x708);
    func_0x0c4c9188(uVar2,8,0xffffff08,0);
  }
  else {
    func_0x0c4c9188(uVar2,7,0xf8,0);
  }
  iVar12 = func_0x0c4c7a40(0x4a8);
  if (iVar12 == 0) {
    FUN_0c130d20(3,0x2cbdd3e8,0x2cbde740,0x2cd3af10);
  }
  else {
    func_0x0c4c89d0(iVar12,param_2,0x4a8);
  }
  func_0x0c4c83f0(iVar1,&UNK_0c63e115,7,iVar12);
  func_0x0c4c83f0(iVar1,&UNK_0c63e5ad,0x24,iVar12);
  return;
LAB_0c5803c4:
  uVar2 = func_0x0c4c94c0(uVar3);
  func_0x0c4c8420(uVar2,0x128);
  uVar14 = 1;
  goto LAB_0c57fcfe;
code_r0x0c57fe30:
  uVar2 = func_0x0c4c81e0(uVar3,0);
  func_0x0c4c8628(uVar2,0x128,1);
  goto code_r0x0c57fc8a;
}


