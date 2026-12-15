// FUN_0c191fe0 @ 0xc191fe0  (thumb)

void FUN_0c191fe0(undefined4 param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iStack_20;
  int iStack_1c;
  
  uVar6 = func_0x0c19615c();
  iVar7 = func_0x0c195dac(param_1);
  iVar8 = FUN_0c143f18(uVar6);
  if (iVar7 != 0x31) {
    if ((iVar7 == 0xd) &&
       ((iVar7 = FUN_0c1675f4(), iVar7 == 0 || (*(char *)(iVar7 + 0xc) != '\x01')))) {
      FUN_0c142094(uVar6,&iStack_20);
      if ((*(byte *)(iVar8 + 0x38) & 0xc) == 0) {
        iVar7 = FUN_0c13f554(uVar6);
        uVar9 = (iStack_1c + iVar7 / 2) / iVar7;
      }
      else {
        iVar7 = FUN_0c13f4f0();
        cVar2 = func_0x0c195d2c(iVar8,0,0x27);
        if (cVar2 == '\x01') {
          iStack_20 = -iStack_20;
        }
        uVar9 = (iVar7 / 2 + iStack_20) / iVar7;
      }
      uVar10 = *(uint *)(iVar8 + 0x34);
      uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
      iVar7 = FUN_0c1675f4();
      if (iVar7 == 0) {
        FUN_0c191eb0(iVar8,uVar9,0);
      }
      else {
        FUN_0c191eb0(iVar8,uVar9,1);
      }
      if (uVar9 != uVar10) {
        func_0x0c196174(iVar8,0x21,0);
      }
    }
    return;
  }
  uVar10 = *(uint *)(iVar8 + 0x34);
  *(uint *)(iVar8 + 0x34) = uVar10;
  iVar7 = FUN_0c143f28(iVar8,1);
  uVar6 = FUN_0c143f28(iVar8,0);
  uVar3 = FUN_0c143f28(iVar8,0);
  uVar9 = FUN_0c143fd4(uVar3,0x2cd86f14);
  if ((uVar10 < uVar9) && (iVar7 != 0)) {
    FUN_0c141060(iVar8);
    if ((*(byte *)(iVar8 + 0x38) & 0xc) == 0) {
      iVar8 = func_0x0c195d2c(iVar7,*(byte *)(iVar8 + 0x38) & 0xc,0x14);
      iVar4 = FUN_0c13f554(iVar7);
      FUN_0c142f50(iVar7,uVar10 * (iVar4 + iVar8),0);
    }
    else {
      iVar4 = func_0x0c195d2c(iVar7,0,0x15);
      iVar5 = FUN_0c13f4f0(iVar7);
      cVar2 = func_0x0c195d2c(iVar8,0,0x27);
      if (cVar2 == '\x01') {
        FUN_0c142d9c(iVar7,(iVar5 + iVar4) * -uVar10,0);
      }
      else {
        FUN_0c142d9c(iVar7,uVar10 * (iVar5 + iVar4),0);
      }
    }
    iVar7 = FUN_0c143f58(uVar6,0,0x2cd86f14);
    if (iVar7 != 0) {
      uVar9 = 0;
      do {
        bVar1 = uVar10 == uVar9;
        uVar9 = uVar9 + 1;
        FUN_0c13d6f8(iVar7,1,bVar1);
        iVar7 = FUN_0c143f58(uVar6,uVar9,0x2cd86f14);
      } while (iVar7 != 0);
    }
  }
  return;
}


