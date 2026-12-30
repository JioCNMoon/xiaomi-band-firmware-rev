// FUN_0c584474 @ 0xc584474  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c584474(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_r6;
  int iVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_c0 [4];
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [132];
  undefined4 uStack_24;
  
  coprocessor_moveto(0xc,5,5,param_3,in_cr0,in_cr13);
  coprocessor_moveto(0xc,6,5,param_3,in_cr0,in_cr13);
  uStack_24 = 0;
  iVar1 = func_0x0c4c81d8();
  if ((iVar1 != 0) && (iVar1 = func_0x0c4c81d8(0xf7434604), iVar1 != 6)) {
    FUN_0c130d20(4,0x2cbdfef4,0x2cbdf948,0x2cd3b474);
    func_0x0c4c8a30(0xf7434604);
  }
  uVar2 = func_0x0c4c81d8(0xf7434604);
  if (uVar2 == 0) {
    do {
      iVar1 = (uVar2 & 0xff) - 1;
      switch(iVar1) {
      case 0:
        goto FUN_0c644554;
      case 1:
      case 3:
      case 4:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 2:
        goto code_r0x0c644562;
      default:
        func_0x0c4c94c0(0xf7434604);
        uVar2 = 1;
      }
    } while( true );
  }
  iStack_b4 = func_0x0c4c86e0(0xf7434604,0);
  iStack_bc = func_0x0c4c86e0(0xf7434604,1);
  iStack_b8 = func_0x0c4c86e0(0xf7434604,2);
  iVar1 = func_0x0c4c86e0(0xf7434604,3);
  iVar3 = func_0x0c4c86e0(0xf7434604,4);
  iVar4 = func_0x0c4c86e0(0xf7434604,5);
  iVar5 = FUN_0c57a5fc();
  iVar9 = *(int *)(iVar5 + 4) + -1;
  if (-1 < iVar9) {
    do {
      iVar8 = iVar9 * 0x4a8 + *(int *)(iVar5 + 8);
      if (iVar8 != 0) {
        iVar6 = FUN_0c5fb604(iVar8);
        if (iVar6 != 0) goto LAB_0c58456a;
      }
      bVar10 = iVar9 != 0;
      iVar9 = iVar9 + -1;
    } while (bVar10);
    if (iVar8 != 0) {
LAB_0c58456a:
      iVar5 = FUN_0c57a614(*(undefined4 *)(iVar8 + 8),0,*(undefined4 *)(iVar8 + 0xc));
      if (iVar5 == 0) {
        iVar8 = 0x2011dc58;
      }
      goto LAB_0c584580;
    }
  }
  iVar8 = 0x2011dc58;
  iVar5 = 0;
LAB_0c584580:
  if ((iStack_b4 != 0) && (iStack_bc != 0)) {
    FUN_0c582aa4(iStack_b4,*(undefined4 *)(iVar8 + 4),iStack_bc);
  }
  uVar7 = FUN_0c125c38(0x2cbdff2c);
  if (iStack_b8 != 0) {
    FUN_0c582c68(iStack_b8,uVar7);
  }
  func_0x0c4c8628(iVar1,0x148,0x46);
  func_0x0c4c9160(iVar1,0);
  func_0x0c4c8f10(iVar1,0);
  func_0x0c4c89c0(iVar1,0);
  func_0x0c4c7c60(iVar1,0);
  func_0x0c4c80a0(iVar1,0);
  func_0x0c4c93c0(iVar1,0);
  func_0x0c4c8248(iVar1,2,0);
  func_0x0c4c9188(iVar1,2,0,0x3b);
  func_0x0c4c91b0(iVar1,2);
  if (iVar1 != 0) {
    func_0x0c4c9570(iVar1,&UNK_0c6424a1);
    func_0x0c4c83f0(iVar1,&UNK_0c6424a1,0x17,iVar5);
    func_0x0c4c7ab8(iVar1);
    FUN_0c586f14(iVar1,iVar5);
    func_0x0c4c7ab8(iVar1);
  }
  uVar7 = Keyboard(0x2010cfe8);
  func_0x0c4c8e78(iVar3,uVar7,0);
  uStack_ac = CONCAT13(uStack_ac._3_1_,0x645bad);
  func_0x0c4c8a70(iVar3,uStack_ac,0);
  if (*(int *)(iVar8 + 4) == 0) {
    if (iVar3 != 0) {
      func_0x0c4c8980(auStack_a8,0,0x80);
      uVar7 = FUN_0c125c38(0x2cbdf9d8);
      FUN_0c130bd8(auStack_a8,uVar7,0x7f);
      func_0x0c4c9490(iVar3,auStack_a8);
      func_0x0c4c9188(iVar3,1,4,0x84);
    }
  }
  else {
    FUN_0c582680(iVar3,(int)*(char *)(iVar8 + 0x13),*(undefined4 *)(iVar8 + 8),0);
  }
  uVar7 = Keyboard(0x2010cfe8);
  func_0x0c4c8e78(iVar4,uVar7,0);
  uStack_b0 = CONCAT13(uStack_b0._3_1_,0x645bad);
  func_0x0c4c8a70(iVar4,uStack_b0,0);
  if (*(int *)(iVar8 + 4) == 0) {
    if (iVar4 != 0) {
      func_0x0c4c8980(auStack_a8,0,0x80);
      uVar7 = FUN_0c125c38(0x2cbdfa08);
      FUN_0c130bd8(auStack_a8,uVar7,0x7f);
      func_0x0c4c9490(iVar4,auStack_a8);
      func_0x0c4c9188(iVar4,3,0xfffffffc,0x84);
    }
    return;
  }
  FUN_0c582680(iVar4,(int)*(char *)(iVar8 + 0x13),*(undefined4 *)(iVar8 + 0xc));
  return;
FUN_0c644554:
  FUN_0c222ba8();
  FUN_0c221d24(auStack_c0);
  iVar1 = *(int *)(uVar2 + 0x270);
code_r0x0c644562:
  if (iVar1 != 0) {
    if (iVar1 == *(int *)(uVar2 + 0x274)) {
      FUN_0c644424(0xf7434604);
    }
    else if ((*(byte *)(uVar2 + 0x25d) >> 4 == 2) && ((*(byte *)(uVar2 + 0x25d) & 0xf) == 0xf)) {
      FUN_0c130d20(6,0x2cc116d0,0x2cb9da58,0x2cd49d5c);
      goto code_r0x0c64457e;
    }
    FUN_0c644318();
  }
code_r0x0c64457e:
  if (*(int *)(unaff_r6 + 0x559dae10) == 0) {
    FUN_0c130d20(6,0x2cc11ab0,0x2cb9da58,0x2cd49d40);
  }
  else {
    FUN_0c21b874(*(int *)(unaff_r6 + 0x559dae10),&UNK_0c70387d);
  }
  FUN_0c643bf0(0xf7434604);
  FUN_0c64ae4c();
  return;
}


