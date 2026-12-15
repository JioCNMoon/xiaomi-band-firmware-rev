// FUN_0c1cd0f8 @ 0xc1cd0f8  (thumb)

undefined4 FUN_0c1cd0f8(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  char *pcVar8;
  undefined1 *puStack_30;
  
  if (param_1 != 3) {
    FUN_0ca46bb8(0x2cbc5a98);
    return 0xffffffff;
  }
  iVar1 = FUN_0ca4803c(param_2[1]);
  iVar2 = FUN_0ca4803c(param_2[2]);
  if ((8 < iVar1) || (0x19000 < iVar2)) {
    FUN_0ca46bb8(0x2cbc5ae8);
    return 0xffffffff;
  }
  if (iVar1 < 1) {
    if (iVar2 < 1) {
      uVar6 = FUN_0c379e40(0,iVar1,0,iVar2);
      FUN_0c1cca78(0x2cbc5b00);
      FUN_0c37a100(*param_2,0,uVar6);
      FUN_0c1cca78(0x2cbc5b14);
      FUN_0c379e18(uVar6);
      return 0;
    }
    puVar3 = (undefined1 *)FUN_0ca57fd4();
    if (puVar3 == (undefined1 *)0x0) {
      return 0xffffffff;
    }
    puStack_30 = (undefined1 *)0x0;
  }
  else {
    puVar7 = (undefined1 *)FUN_0ca57fd4(iVar1);
    if (puVar7 == (undefined1 *)0x0) {
      return 0xffffffff;
    }
    iVar4 = FUN_0ca4fa14(0);
    iVar5 = FUN_0ca48458();
    FUN_0ca4846c(iVar5 + iVar4);
    puVar3 = puVar7;
    if (iVar1 != 1) {
      pcVar8 = puVar7 + -1;
      do {
        iVar4 = FUN_0ca48458();
        pcVar8 = pcVar8 + 1;
        *pcVar8 = (char)iVar4 + (char)(iVar4 / 0x5e) * -0x5e + ' ';
      } while (pcVar8 != puVar7 + iVar1 + -2);
      puVar3 = puVar7 + iVar1 + -1;
    }
    *puVar3 = 0;
    if (iVar2 < 1) {
      uVar6 = FUN_0c379e40(puVar7,iVar1,0,iVar2);
      FUN_0c1cca78(0x2cbc5b00);
      FUN_0c37a100(*param_2,0,uVar6,0);
      FUN_0c1cca78(0x2cbc5b14);
      FUN_0c379e18(uVar6);
      goto LAB_0c1cd1cc;
    }
    puVar3 = (undefined1 *)FUN_0ca57fd4(iVar2);
    puStack_30 = puVar7;
    if (puVar3 == (undefined1 *)0x0) {
      FUN_0ca57f88(puVar7);
      return 0xffffffff;
    }
  }
  puVar7 = puVar3;
  iVar4 = FUN_0ca4fa14(0);
  iVar5 = FUN_0ca48458();
  FUN_0ca4846c(iVar5 + iVar4);
  puVar3 = puVar7;
  if (1 < iVar2) {
    pcVar8 = puVar7 + -1;
    do {
      iVar4 = FUN_0ca48458();
      pcVar8 = pcVar8 + 1;
      *pcVar8 = (char)iVar4 + (char)(iVar4 / 0x5e) * -0x5e + ' ';
    } while (puVar7 + iVar2 + -2 != pcVar8);
    puVar3 = puVar7 + iVar2 + -1;
  }
  *puVar3 = 0;
  *puVar7 = 0x61;
  uVar6 = FUN_0c379e40(puStack_30,iVar1,puVar7,iVar2);
  FUN_0c1cca78(0x2cbc5b00);
  FUN_0c37a100(*param_2,0,uVar6,0);
  FUN_0c1cca78(0x2cbc5b14);
  FUN_0c379e18(uVar6);
  if (puStack_30 != (undefined1 *)0x0) {
    FUN_0ca57f88(puStack_30);
  }
LAB_0c1cd1cc:
  FUN_0ca57f88(puVar7);
  return 0;
}


