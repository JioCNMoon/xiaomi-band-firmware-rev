// FUN_0c1cd2e8 @ 0xc1cd2e8  (thumb)

undefined4 FUN_0c1cd2e8(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  char *pcVar12;
  undefined1 *puStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (1 < param_1 - 4U) {
    FUN_0ca46bb8(0x2cbc5b24);
    return 0xffffffff;
  }
  uVar6 = param_2[1];
  if (param_1 == 5) {
    iVar8 = FUN_0ca4e878(uVar6);
    uVar1 = param_2[2];
    uStack_34 = uRam2cd77440;
    uStack_30 = uRam2cd77444;
    uStack_2c = uRam2cd77448;
    uVar6 = func_0x0c5975d8(uVar1);
    func_0x0c595e30(&uStack_34,uVar1,uVar6);
    uVar6 = FUN_0c379fe0(0,0,0,0,0,&uStack_34,1,iVar8);
    if (iVar8 != 0) {
      FUN_0ca57f88(iVar8);
    }
    iVar8 = 0x10;
    iVar10 = 0xc;
  }
  else {
    uStack_34 = uRam2cd77440;
    uStack_30 = uRam2cd77444;
    uStack_2c = uRam2cd77448;
    uVar1 = func_0x0c5975d8(uVar6);
    func_0x0c595e30(&uStack_34,uVar6,uVar1);
    uVar6 = FUN_0c379fe0(0,0,0,0,0,&uStack_34,1,0);
    iVar8 = 0xc;
    iVar10 = 8;
  }
  iVar7 = *(int *)((int)param_2 + iVar10);
  iVar2 = func_0x0c5975d8(iVar7);
  if (iVar2 != 0) {
    pbVar4 = (byte *)(iVar7 + -1);
    do {
      pbVar4 = pbVar4 + 1;
      if (9 < *pbVar4 - 0x30) {
        uVar11 = *(undefined4 *)(iVar10 + (int)param_2);
        uVar1 = func_0x0c5975d8(uVar11);
        uVar9 = *(undefined4 *)((int)param_2 + iVar8);
        uVar3 = func_0x0c5975d8(uVar9);
        uVar1 = FUN_0c379e40(uVar11,uVar1,uVar9,uVar3);
        FUN_0c1cca78(0x2cbc5bbc);
        FUN_0c37a100(*param_2,uVar6,uVar1,0);
        FUN_0c1cca78(0x2cbc5bd4);
        FUN_0c379f1c(uVar6);
        FUN_0c379e18(uVar1);
        return 0;
      }
    } while (pbVar4 != (byte *)(iVar2 + -1 + iVar7));
  }
  uVar1 = *param_2;
  iVar10 = FUN_0ca4803c(*(undefined4 *)(iVar10 + (int)param_2));
  iVar8 = FUN_0ca4803c(*(undefined4 *)((int)param_2 + iVar8));
  if ((8 < iVar10) || (0x19000 < iVar8)) {
    FUN_0ca46bb8(0x2cbc5ae8);
    goto LAB_0c1cd4e0;
  }
  if (iVar10 < 1) {
    if (iVar8 < 1) {
      uVar3 = FUN_0c379e40(0,iVar10,0,iVar8);
      FUN_0c1cca78(0x2cbc5b88);
      FUN_0c37a100(uVar1,uVar6,uVar3,0);
      FUN_0c1cca78(0x2cbc5ba4);
      FUN_0c379e18(uVar3);
      goto LAB_0c1cd4e0;
    }
    puStack_3c = (undefined1 *)FUN_0ca57fd4();
    if (puStack_3c == (undefined1 *)0x0) goto LAB_0c1cd4e0;
    puStack_40 = (undefined1 *)0x0;
  }
  else {
    puStack_40 = (undefined1 *)FUN_0ca57fd4(iVar10);
    if (puStack_40 == (undefined1 *)0x0) goto LAB_0c1cd4e0;
    iVar2 = FUN_0ca4fa14(0);
    iVar7 = FUN_0ca48458();
    FUN_0ca4846c(iVar7 + iVar2);
    puVar5 = puStack_40;
    if (iVar10 != 1) {
      pcVar12 = puStack_40 + -1;
      do {
        iVar2 = FUN_0ca48458();
        pcVar12 = pcVar12 + 1;
        *pcVar12 = (char)iVar2 + (char)(iVar2 / 0x5e) * -0x5e + ' ';
      } while (puStack_40 + iVar10 + -2 != pcVar12);
      puVar5 = puStack_40 + iVar10 + -1;
    }
    *puVar5 = 0;
    if (iVar8 < 1) {
      uVar3 = FUN_0c379e40(puStack_40,iVar10,0,iVar8);
      FUN_0c1cca78(0x2cbc5b88);
      FUN_0c37a100(uVar1,uVar6,uVar3,0);
      FUN_0c1cca78(0x2cbc5ba4);
      FUN_0c379e18(uVar3);
      FUN_0ca57f88(puStack_40);
      goto LAB_0c1cd4e0;
    }
    puStack_3c = (undefined1 *)FUN_0ca57fd4(iVar8);
    if (puStack_3c == (undefined1 *)0x0) {
      FUN_0ca57f88(puStack_40);
      goto LAB_0c1cd4e0;
    }
  }
  iVar2 = FUN_0ca4fa14(0);
  iVar7 = FUN_0ca48458();
  FUN_0ca4846c(iVar7 + iVar2);
  puVar5 = puStack_3c;
  if (1 < iVar8) {
    pcVar12 = puStack_3c + -1;
    do {
      iVar2 = FUN_0ca48458();
      pcVar12 = pcVar12 + 1;
      *pcVar12 = (char)iVar2 + (char)(iVar2 / 0x5e) * -0x5e + ' ';
    } while (pcVar12 != puStack_3c + iVar8 + -2);
    puVar5 = puStack_3c + iVar8 + -1;
  }
  *puVar5 = 0;
  *puStack_3c = 0x61;
  uVar3 = FUN_0c379e40(puStack_40,iVar10,puStack_3c,iVar8);
  FUN_0c1cca78(0x2cbc5b88);
  FUN_0c37a100(uVar1,uVar6,uVar3,0);
  FUN_0c1cca78(0x2cbc5ba4);
  FUN_0c379e18(uVar3);
  if (puStack_40 != (undefined1 *)0x0) {
    FUN_0ca57f88(puStack_40);
  }
  FUN_0ca57f88(puStack_3c);
LAB_0c1cd4e0:
  FUN_0c379f1c(uVar6);
  return 0;
}


