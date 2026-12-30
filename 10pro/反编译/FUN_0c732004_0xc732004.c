// FUN_0c732004 @ 0xc732004  (thumb)

void FUN_0c732004(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  
  if (-1 < iRam200e1c0c << 0x1e) {
    return;
  }
  iVar9 = clear_realtime_tw_hidden();
  iVar10 = func_0x0c4c85b0();
  uVar1 = uRam2cc2ca6c;
  *(undefined4 *)(iVar9 + iVar10) = uRam2cc2ca68;
  *(undefined2 *)(iVar9 + iVar10 + 4) = uVar1;
  FUN_0c731ea0(iVar9,*(undefined1 *)(param_1 + 0x121),iVar9 + iVar10,iVar10,param_4);
  iVar10 = func_0x0c4c85b0(iVar9);
  uVar1 = uRam2cc2ca74;
  *(undefined4 *)(iVar9 + iVar10) = uRam2cc2ca70;
  *(undefined2 *)(iVar9 + iVar10 + 4) = uVar1;
  uVar3 = uRam2cc2ca64;
  uVar1 = uRam2cc2ca54;
  uVar12 = (uint)*(byte *)(param_1 + 0x120);
  if (*(char *)(param_1 + 0x120) < '\0') {
    *(undefined4 *)(iVar9 + iVar10 + 5) = uRam2cc2ca50;
    *(undefined2 *)(iVar9 + iVar10 + 5 + 4) = uVar1;
    if (-1 < (int)(uVar12 << 0x19)) goto LAB_0c73206a;
  }
  else if (-1 < (int)(uVar12 << 0x19)) {
    if (uVar12 == 0) {
      *(undefined4 *)(iVar9 + iVar10 + 5) = uRam2cc2ca60;
      *(undefined2 *)(iVar9 + iVar10 + 5 + 4) = uVar3;
    }
    goto LAB_0c73206a;
  }
  iVar10 = func_0x0c4c85b0(iVar9);
  uVar2 = uRam2cc2ca5c;
  *(undefined4 *)(iVar9 + iVar10) = uRam2cc2ca58;
  *(undefined1 *)(iVar9 + iVar10 + 4) = uVar2;
LAB_0c73206a:
  iVar10 = func_0x0c4c85b0(iVar9);
  *(undefined2 *)(iVar9 + iVar10) = uRam2cb484ac;
  iVar10 = FUN_0c737974(param_1);
  if (iVar10 != 0) {
    iVar11 = func_0x0c4c85b0(iVar9);
    uVar8 = uRam2cc2ca90;
    uVar7 = uRam2cc2ca8c;
    uVar6 = uRam2cc2ca84;
    uVar5 = uRam2cc2ca80;
    uVar4 = uRam2cc2ca7c;
    iVar13 = iVar9 + iVar11;
    if (-1 < (int)((uint)*(byte *)(iVar10 + 0x2a) << 0x1e)) {
      *(undefined4 *)(iVar9 + iVar11) = uRam2cc2ca88;
      uVar2 = uRam2cc2ca96;
      *(undefined2 *)(iVar13 + 0xc) = uRam2cc2ca94;
      *(undefined4 *)(iVar13 + 4) = uVar7;
      *(undefined4 *)(iVar13 + 8) = uVar8;
      *(undefined1 *)(iVar13 + 0xe) = uVar2;
      FUN_0c72a930(0x2cb5acfc,0x2cc2ca98,iVar9);
      return;
    }
    *(undefined4 *)(iVar9 + iVar11) = uRam2cc2ca78;
    *(undefined4 *)(iVar13 + 4) = uVar4;
    *(undefined4 *)(iVar13 + 8) = uVar5;
    *(undefined4 *)(iVar13 + 0xc) = uVar6;
  }
  FUN_0c72a930(0x2cb5acfc,0x2cc2ca98,iVar9);
  return;
}


