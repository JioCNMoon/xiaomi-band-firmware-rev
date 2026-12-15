// FUN_0c6ea33c @ 0xc6ea33c  (thumb)

void FUN_0c6ea33c(int *param_1)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 extraout_r1;
  int extraout_r1_00;
  char *pcVar8;
  short sVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  short sVar13;
  undefined1 *puVar14;
  int iStack_2e4;
  int iStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined1 auStack_2c0 [64];
  undefined1 auStack_280 [88];
  undefined1 auStack_228 [128];
  undefined1 auStack_1a8 [128];
  undefined1 auStack_128 [28];
  char cStack_10c;
  char acStack_10b [231];
  
  if ((param_1 == (int *)0x0) || (iVar11 = *param_1, iVar11 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc74e98,0x2cc74620,0x2cdd3ed0);
    return;
  }
  uVar10 = *(undefined4 *)(iVar11 + 4);
  uVar12 = *(undefined4 *)(iVar11 + 8);
  func_0x0c595e00(auStack_128,0,0x100);
  FUN_0ca46938(auStack_128,0x100,0x2cbf3b7c,0x2cc74b9c,uVar10);
  pcVar8 = &cStack_10c;
  do {
    pcVar8 = pcVar8 + 1;
    if (*pcVar8 == '.') {
      *pcVar8 = '_';
    }
  } while (pcVar8 != acStack_10b + 0xe2);
  FUN_0ca4ec80(auStack_128,0x2cc88768,0x100);
  FUN_0c9136f0(auStack_128);
  iVar3 = FUN_0ca53f70(auStack_128,0);
  if (iVar3 == 0) {
    FUN_0ca46c70(auStack_128);
  }
  sVar9 = 0;
  uStack_2d8 = 0xb000b0;
  uStack_2d4 = 0;
  uStack_2dc = 0x11019;
  uVar2 = func_0x0c596070(0xb0,0x10);
  uStack_2d4 = CONCAT22(uStack_2d4._2_2_,uVar2);
  iVar3 = FUN_0ca284b8(auStack_128,0x407,0x1ed);
  if (iVar3 < 0) {
    FUN_0ca4ef40(6,0,0x2cc74eec,0x2cc74620,0x2cdd3ed0);
    return;
  }
  iVar4 = FUN_0ca284b8(uVar12,0x401);
  if (iVar4 < 0) {
    FUN_0ca2661c(iVar3);
    FUN_0ca4ef40(6,0,0x2cc74f08,0x2cc74620,0x2cdd3ed0);
    return;
  }
  iVar5 = FUN_0ca2a76c(iVar3,&uStack_2dc,0xc);
  if (iVar5 < 1) {
    FUN_0ca4ef40(6,0,0x2cc74f24,0x2cc74620,0x2cdd3ed0);
    sVar13 = 0;
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc74f40,0x2cc74620,0x2cdd3ed0,iVar5);
    sVar13 = 0;
    sVar1 = sVar9;
    while (sVar9 = sVar1, iVar5 = FUN_0ca28e80(iVar4,auStack_228,0x80), 0 < iVar5) {
      iVar6 = FUN_0ca2a76c(iVar3,auStack_228,iVar5);
      sVar1 = sVar9 + 1;
      if (iVar6 == iVar5) {
        sVar13 = sVar13 + 1;
        sVar1 = sVar9;
      }
    }
  }
  FUN_0ca4ef40(6,0,0x2cc74f60,0x2cc74620,0x2cdd3ed0,sVar13,sVar9);
  iVar5 = 0;
  FUN_0ca4ef40(6,0,0x2cc74f8c,0x2cc74620,0x2cdd3ed0,*(undefined4 *)(iVar11 + 4),auStack_128);
  FUN_0ca27eb8(iVar3,extraout_r1,0xc,0,0);
  if (extraout_r1_00 < 0) {
    puVar7 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc74fac,0x2cc74620,0x2cdd3ec0,iVar3,*puVar7);
  }
  else {
    func_0x0c596e18(auStack_1a8,0,0x80);
    func_0x0c596e18(auStack_2c0,0,0x40);
    uStack_2d0 = 0;
    uStack_2cc = 0;
    uStack_2c8 = 0;
    uStack_2c4 = 0;
    func_0x0c596e18(auStack_280,0,0x58);
    FUN_0c20031c(auStack_280);
    while( true ) {
      func_0x0c596e18(auStack_1a8,0,0x80);
      iVar6 = FUN_0ca28e80(iVar3,auStack_1a8,0x80);
      if (iVar6 < 0) break;
      if (iVar6 == 0) {
        FUN_0c200ae8(&uStack_2d0,auStack_280);
        puVar14 = (undefined1 *)((int)&uStack_2d4 + 3);
        do {
          puVar14 = puVar14 + 1;
          iStack_2e4 = iVar6;
          iStack_2e0 = iVar6;
          FUN_0ca468b8(&iStack_2e4,0x2cce93bc,*puVar14);
          FUN_0ca4ec80(auStack_2c0,&iStack_2e4,0x40);
        } while (puVar14 != (undefined1 *)((int)&uStack_2c4 + 3));
        iVar6 = FUN_0ca4ea60(uVar12,auStack_2c0);
        if (iVar6 != 0) {
          iVar6 = 1;
        }
        FUN_0ca4ef40(6,0,0x2cc74fec,0x2cc74620,0x2cdd3ec0,auStack_2c0,iVar5,iVar6);
        goto LAB_0c6ea516;
      }
      iVar5 = iVar5 + iVar6;
      FUN_0c200a30(auStack_280,auStack_1a8);
    }
    puVar7 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc74fcc,0x2cc74620,0x2cdd3ec0,iVar6,*puVar7);
  }
  iVar6 = 0;
LAB_0c6ea516:
  *(char *)(iVar11 + 0xd) = (char)iVar6;
  FUN_0ca2661c(iVar4);
  FUN_0ca2661c(iVar3);
  if (*(char *)(iVar11 + 0xd) == '\0') {
    FUN_0ca46c70(auStack_128);
  }
  FUN_0ca2a488(uVar12);
  return;
}


