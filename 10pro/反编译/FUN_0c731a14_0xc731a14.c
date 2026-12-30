// FUN_0c731a14 @ 0xc731a14  (thumb)

void FUN_0c731a14(int *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  
  if (-1 < iRam200e1c0c << 0x1e) {
    return;
  }
  iVar4 = clear_realtime_tw_hidden();
  iVar8 = *param_1;
  iVar5 = FUN_0c7358a4((char)param_1[4]);
  iVar6 = func_0x0c4c85b0(iVar4);
  FUN_0c12a83c(iVar6 + iVar4,0x2cc2c8c4,0x2cc2c8a0);
  iVar6 = func_0x0c4c85b0(iVar4);
  FUN_0c12a83c(iVar6 + iVar4,0x2cc86224,param_2);
  iVar6 = func_0x0c4c85b0(iVar4);
  uVar7 = FUN_0c72abc8(param_1);
  FUN_0c12a83c(iVar4 + iVar6,0x2cc2c8e0,uVar7);
  if (iVar5 == 0) {
    iVar5 = func_0x0c4c85b0(iVar4);
    uVar3 = uRam2cc2c910;
    uVar2 = uRam2cc2c90c;
    uVar7 = uRam2cc2c908;
    *(undefined4 *)(iVar4 + iVar5) = uRam2cc2c904;
    iVar5 = iVar4 + iVar5;
    *(undefined4 *)(iVar5 + 4) = uVar7;
    *(undefined4 *)(iVar5 + 8) = uVar2;
    *(undefined4 *)(iVar5 + 0xc) = uVar3;
  }
  else {
    iVar6 = func_0x0c4c85b0(iVar4);
    uVar1 = *(undefined1 *)(iVar5 + 0x149);
    uVar7 = FUN_0c72abc8(iVar5 + 0x48);
    FUN_0c12a83c(iVar6 + iVar4,0x2cc2c8ec,uVar1,uVar7);
  }
  if (iVar8 != 0) {
    iVar5 = 1;
    do {
      iVar6 = func_0x0c4c85b0(iVar4);
      FUN_0c12a83c(iVar6 + iVar4,0x2cc2c914,iVar5);
      FUN_0c72e3f8(iVar4,*(undefined2 *)(iVar8 + 0x14));
      iVar6 = func_0x0c4c85b0(iVar4);
      iVar5 = iVar5 + 1;
      *(undefined2 *)(iVar4 + iVar6) = uRam2cb484ac;
      iVar8 = *(int *)(iVar8 + -8);
    } while (iVar8 != 0);
  }
  FUN_0c72a930(0x2cb5acfc,0x2cc2c91c,iVar4);
  return;
}


