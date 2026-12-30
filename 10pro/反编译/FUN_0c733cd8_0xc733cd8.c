// FUN_0c733cd8 @ 0xc733cd8  (thumb)

void FUN_0c733cd8(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  char cVar13;
  int iVar14;
  int iVar15;
  
  if (-1 < iRam200e1c0c << 0x1e) {
    return;
  }
  iVar9 = clear_realtime_tw_hidden();
  if (param_4 == 1) {
    iVar10 = func_0x0c4c85b0();
    uVar1 = *(undefined1 *)(param_1 + 0x119);
    uVar11 = FUN_0c738de0(param_1,1);
    FUN_0c12a83c(iVar9 + iVar10,0x2cc2d35c,uVar1,uVar11);
  }
  else {
    iVar10 = func_0x0c4c85b0();
    uVar1 = *(undefined1 *)(param_1 + 0x11a);
    uVar11 = FUN_0c738de0(param_1,2);
    FUN_0c12a83c(iVar9 + iVar10,0x2cc2d378,uVar1,uVar11);
  }
  iVar10 = func_0x0c4c85b0(iVar9);
  if (param_3 == 0) {
    *(undefined4 *)(iVar9 + iVar10) = uRam2cc2d3a0;
    *(undefined2 *)(iVar9 + iVar10 + 4) = uRam2cc2d3a4;
  }
  else {
    *(undefined4 *)(iVar9 + iVar10) = uRam2cc2d398;
    *(undefined2 *)(iVar9 + iVar10 + 4) = uRam2cc2d39c;
  }
  if (param_2 != 0) {
    FUN_0c72e628(iVar9,0x2cc2cdb8,param_2);
  }
  iVar10 = func_0x0c4c85b0(iVar9);
  uVar7 = uRam2cc2d3c4;
  uVar6 = uRam2cc2d3c0;
  uVar5 = uRam2cc2d3bc;
  uVar4 = uRam2cc2d3b4;
  uVar3 = uRam2cc2d3b0;
  uVar11 = uRam2cc2d3ac;
  iVar15 = iVar9 + iVar10;
  if (param_4 == 1) {
    *(undefined4 *)(iVar9 + iVar10) = uRam2cc2d3a8;
    *(undefined4 *)(iVar15 + 4) = uVar11;
    *(undefined4 *)(iVar15 + 8) = uVar3;
    *(undefined4 *)(iVar15 + 0xc) = uVar4;
  }
  else {
    *(undefined4 *)(iVar9 + iVar10) = uRam2cc2d3b8;
    uVar11 = uRam2cc2d3c8;
    *(undefined4 *)(iVar15 + 4) = uVar5;
    *(undefined4 *)(iVar15 + 8) = uVar6;
    *(undefined4 *)(iVar15 + 0xc) = uVar7;
    *(undefined4 *)(iVar15 + 0x10) = uVar11;
  }
  iVar10 = *(int *)(param_1 + 0x50);
  if (iVar10 != 0) {
    cVar13 = '\x01';
    do {
      while( true ) {
        iVar15 = func_0x0c4c85b0(iVar9);
        FUN_0c12a83c(iVar15 + iVar9,0x2cc86938,cVar13);
        FUN_0c72e628(iVar9,0,iVar10);
        uVar12 = (uint)*(byte *)(iVar10 + 8);
        if ((int)(uVar12 << 0x1f) < 0) {
          iVar15 = func_0x0c4c85b0(iVar9);
          uVar2 = uRam2cc2d3e8;
          uVar11 = uRam2cc2d3e4;
          *(undefined4 *)(iVar9 + iVar15) = uRam2cc2d3e0;
          *(undefined4 *)(iVar9 + iVar15 + 4) = uVar11;
          *(undefined2 *)(iVar9 + iVar15 + 8) = uVar2;
          uVar12 = (uint)*(byte *)(iVar10 + 8);
        }
        if ((int)(uVar12 << 0x1e) < 0) break;
        iVar15 = func_0x0c4c85b0(iVar9);
        uVar1 = uRam2cb66f86;
        *(undefined2 *)(iVar9 + iVar15) = uRam2cb66f84;
        *(undefined1 *)(iVar9 + iVar15 + 2) = uVar1;
        iVar10 = *(int *)(iVar10 + -8);
        cVar13 = cVar13 + '\x01';
        if (iVar10 == 0) goto LAB_0c733dca;
      }
      iVar15 = func_0x0c4c85b0(iVar9);
      uVar3 = uRam2cc2d3f4;
      uVar11 = uRam2cc2d3f0;
      uVar1 = uRam2cb66f86;
      uVar2 = uRam2cb66f84;
      iVar14 = iVar9 + iVar15;
      *(undefined4 *)(iVar9 + iVar15) = uRam2cc2d3ec;
      uVar8 = uRam2cc2d3f8;
      *(undefined4 *)(iVar14 + 8) = uVar3;
      *(undefined4 *)(iVar14 + 4) = uVar11;
      *(undefined1 *)(iVar14 + 0xc) = uVar8;
      *(undefined2 *)(iVar9 + iVar15 + 0xd) = uVar2;
      *(undefined1 *)(iVar9 + iVar15 + 0xd + 2) = uVar1;
      iVar10 = *(int *)(iVar10 + -8);
      cVar13 = cVar13 + '\x01';
    } while (iVar10 != 0);
  }
LAB_0c733dca:
  FUN_0c72a930(0x2cc6441c,0x2cc2d3cc,iVar9);
  return;
}


