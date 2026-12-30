// FUN_0c733bd0 @ 0xc733bd0  (thumb)

void FUN_0c733bd0(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  if (-1 < iRam200e1c0c << 0x1e) {
    return;
  }
  iVar8 = clear_realtime_tw_hidden();
  if (param_3 == 0) {
    iVar9 = func_0x0c4c85b0();
    uVar2 = uRam2cc2d30c;
    *(undefined4 *)(iVar8 + iVar9) = uRam2cc2d308;
    *(undefined1 *)(iVar8 + iVar9 + 4) = uVar2;
  }
  else if (param_3 == 0x23) {
    iVar9 = func_0x0c4c85b0();
    uVar4 = uRam2cc2d318;
    uVar3 = uRam2cc2d314;
    *(undefined4 *)(iVar8 + iVar9) = uRam2cc2d310;
    *(undefined4 *)(iVar9 + iVar8 + 4) = uVar3;
    *(undefined4 *)(iVar9 + iVar8 + 8) = uVar4;
  }
  else {
    iVar9 = func_0x0c4c85b0();
    FUN_0c12a83c(iVar9 + iVar8,0x2cc2d31c,param_3);
  }
  iVar9 = func_0x0c4c85b0(iVar8);
  uVar2 = uRam2cc2d330;
  *(undefined4 *)(iVar8 + iVar9) = uRam2cc2d32c;
  *(undefined1 *)(iVar8 + iVar9 + 4) = uVar2;
  FUN_0c72dfc8(iVar8,param_2,iVar8 + iVar9,iVar9,param_4);
  iVar9 = func_0x0c4c85b0(iVar8);
  uVar1 = uRam2cb484ac;
  *(undefined2 *)(iVar8 + iVar9) = uRam2cb484ac;
  uVar7 = uRam2cc2d34c;
  uVar6 = uRam2cc2d348;
  uVar5 = uRam2cc2d340;
  uVar4 = uRam2cc2d33c;
  uVar3 = uRam2cc2d338;
  if (param_1 == 0) {
    iVar10 = iVar8 + iVar9 + 1;
    *(undefined4 *)(iVar8 + iVar9 + 1) = uRam2cc2d344;
    *(undefined4 *)(iVar10 + 4) = uVar6;
    *(undefined4 *)(iVar10 + 8) = uVar7;
  }
  else if ((param_2 & *(ushort *)(param_1 + 2)) == 0) {
    iVar10 = iVar8 + iVar9 + 1;
    *(undefined4 *)(iVar8 + iVar9 + 1) = uRam2cc2d334;
    *(undefined4 *)(iVar10 + 4) = uVar3;
    *(undefined4 *)(iVar10 + 8) = uVar4;
    *(undefined4 *)(iVar10 + 0xc) = uVar5;
    FUN_0c72dfc8(iVar8,*(undefined2 *)(param_1 + 2));
    iVar9 = func_0x0c4c85b0(iVar8);
    *(undefined2 *)(iVar8 + iVar9) = uVar1;
  }
  FUN_0c72a930(0x2cc2d300,0x2cc2d350,iVar8);
  return;
}


