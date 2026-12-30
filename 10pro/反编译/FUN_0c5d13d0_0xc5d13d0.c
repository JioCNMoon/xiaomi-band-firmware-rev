// FUN_0c5d13d0 @ 0xc5d13d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5d13d0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined4 *puVar7;
  
  func_0x0c4c83f8();
  FUN_0c125c38(uRam2cd413dc);
  FUN_0c408560();
  iVar2 = FUN_0c408ae0();
  iVar3 = FUN_0c408b30();
  if (iVar2 != 0) {
    FUN_0c3ff898(iVar2,0x2010cf34,0xff,0);
    func_0x0c4c8830(iVar2,2,0);
    func_0x0c4c8d78(iVar2,0x6a,0);
  }
  if (iVar3 != 0) {
    FUN_0c3ff898(iVar3,0x2010cef8,0xff,0);
    *(undefined2 *)(unaff_r7 + 4) = 0xbd3a;
    *(undefined1 *)(unaff_r7 + 6) = 0x21;
    func_0x0c4c8a70(iVar3,*(undefined4 *)(unaff_r7 + 4),0);
    func_0x0c4c8830(iVar3,2,0);
  }
  FUN_0c408ce0();
  func_0x0c4c9188();
  uVar4 = FUN_0c125c38(0x2cbf5030);
  *(undefined1 *)(unaff_r7 + 0x1e) = 0x33;
  *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
  *(undefined **)(unaff_r7 + 0x14) = &UNK_0c6912b9;
  *(undefined2 *)(unaff_r7 + 0x1c) = 0x3333;
  uVar4 = FUN_0c125c38(uRam2cd413d8);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
  *(undefined **)(unaff_r7 + 0x24) = &UNK_0c691655;
  *(undefined1 *)(unaff_r7 + 0x2e) = 0x33;
  *(undefined2 *)(unaff_r7 + 0x2c) = 0x3333;
  iVar2 = FUN_0c4ba58c(0x14);
  cVar1 = FUN_0c4ba58c(1);
  if (((*(char *)(unaff_r8 + 1) == '\x10') || (*(char *)(unaff_r8 + 1) == '\x15')) &&
     (cVar1 != '\x04')) {
    uVar4 = _FUN_0c5d15e4;
    if (iVar2 << 0x1e < 0) {
      uVar4 = 0x2cbf5030;
    }
    uVar4 = FUN_0c125c38(uVar4);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
  }
  iVar2 = 0;
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  puVar6 = (undefined4 *)(unaff_r7 + 0x10);
  puVar7 = (undefined4 *)(unaff_r7 + 8);
  while( true ) {
    uVar4 = FUN_0c988474();
    *puVar7 = uVar4;
    func_0x0c4c8628(uVar4,0x144,0x58);
    FUN_0c988510(uVar4,*(undefined4 *)(unaff_r7 + iVar2 * 0x10 + 0x1c));
    uVar5 = Keyboard(0x2010cf10);
    analyze_vigor_detail(uVar4,uVar5);
    func_0x0c4c8830(uVar4,2,0);
    func_0x0c4c8500(uVar4,100,0);
    FUN_0c988688(uVar4,0x2cb417c4,*puVar6);
    func_0x0c4c83f0(uVar4,puVar6[1],7,0);
    puVar6 = puVar6 + 4;
    if (iVar2 != 0) break;
    iVar2 = 1;
    puVar7 = puVar7 + 1;
  }
  uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
  func_0x0c4c9188(uVar4,5,0,0xfffffffc);
  uVar5 = *(undefined4 *)(unaff_r7 + 8);
  func_0x0c4c8ef0(uVar5,uVar4,0xb,0);
  if ((unaff_r10 != 0) &&
     ((*(char *)(unaff_r8 + 1) == '\x10' || (*(char *)(unaff_r8 + 1) == '\x15')))) {
    return;
  }
  func_0x0c4c8960(uVar5,1);
  return;
}


