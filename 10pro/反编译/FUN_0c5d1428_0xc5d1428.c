// FUN_0c5d1428 @ 0xc5d1428  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5d1428(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r6;
  undefined4 *puVar5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined4 *puVar6;
  
  func_0x0c4c8d78();
  if (unaff_r6 != 0) {
    FUN_0c3ff898();
    *(undefined2 *)(unaff_r7 + 4) = 0xbd3a;
    *(undefined1 *)(unaff_r7 + 6) = 0x21;
    func_0x0c4c8a70();
    func_0x0c4c8830();
  }
  FUN_0c408ce0();
  func_0x0c4c9188();
  uVar2 = FUN_0c125c38(0x2cbf5030);
  *(undefined1 *)(unaff_r7 + 0x1e) = 0x33;
  *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
  *(undefined **)(unaff_r7 + 0x14) = &UNK_0c6912b9;
  *(undefined2 *)(unaff_r7 + 0x1c) = 0x3333;
  uVar2 = FUN_0c125c38(uRam2cd413d8);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar2;
  *(undefined **)(unaff_r7 + 0x24) = &UNK_0c691655;
  *(undefined1 *)(unaff_r7 + 0x2e) = 0x33;
  *(undefined2 *)(unaff_r7 + 0x2c) = 0x3333;
  iVar3 = FUN_0c4ba58c(0x14);
  cVar1 = FUN_0c4ba58c(1);
  if (((*(char *)(unaff_r8 + 1) == '\x10') || (*(char *)(unaff_r8 + 1) == '\x15')) &&
     (cVar1 != '\x04')) {
    uVar2 = _FUN_0c5d15e4;
    if (iVar3 << 0x1e < 0) {
      uVar2 = 0x2cbf5030;
    }
    uVar2 = FUN_0c125c38(uVar2);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
  }
  iVar3 = 0;
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  puVar5 = (undefined4 *)(unaff_r7 + 0x10);
  puVar6 = (undefined4 *)(unaff_r7 + 8);
  while( true ) {
    uVar2 = FUN_0c988474();
    *puVar6 = uVar2;
    func_0x0c4c8628(uVar2,0x144,0x58);
    FUN_0c988510(uVar2,*(undefined4 *)(unaff_r7 + iVar3 * 0x10 + 0x1c));
    uVar4 = Keyboard(0x2010cf10);
    analyze_vigor_detail(uVar2,uVar4);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c8500(uVar2,100,0);
    FUN_0c988688(uVar2,0x2cb417c4,*puVar5);
    func_0x0c4c83f0(uVar2,puVar5[1],7,0);
    puVar5 = puVar5 + 4;
    if (iVar3 != 0) break;
    iVar3 = 1;
    puVar6 = puVar6 + 1;
  }
  uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
  func_0x0c4c9188(uVar2,5,0,0xfffffffc);
  uVar4 = *(undefined4 *)(unaff_r7 + 8);
  func_0x0c4c8ef0(uVar4,uVar2,0xb,0);
  if ((unaff_r10 != 0) &&
     ((*(char *)(unaff_r8 + 1) == '\x10' || (*(char *)(unaff_r8 + 1) == '\x15')))) {
    return;
  }
  func_0x0c4c8960(uVar4,1);
  return;
}


