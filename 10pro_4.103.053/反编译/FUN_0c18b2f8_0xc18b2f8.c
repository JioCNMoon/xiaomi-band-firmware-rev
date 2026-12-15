// FUN_0c18b2f8 @ 0xc18b2f8  (thumb)

void FUN_0c18b2f8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined1 auStack_12c [4];
  int iStack_128;
  undefined1 auStack_124 [16];
  int iStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined1 auStack_e4 [16];
  int iStack_d4;
  undefined4 uStack_c8;
  int iStack_b8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  byte bStack_89;
  
  iVar1 = func_0x0c195dac();
  iVar2 = func_0x0c19615c(param_1);
  if (iVar1 != 0x1b) {
    if (iVar1 == 0x1e) {
      iVar1 = func_0x0c195c44(param_1);
      FUN_0c147a78(auStack_e4);
      piVar11 = (int *)(iVar1 + 0x18);
      iStack_d4 = iVar1;
      FUN_0c13e294(iVar2,0x40000,auStack_e4);
      FUN_0c18b278(iVar2,auStack_124);
      iVar3 = FUN_0c172e1c(&iStack_114,piVar11,auStack_124);
      if (iVar3 != 0) {
        iVar3 = FUN_0c143f28(iVar2,0);
        iVar4 = FUN_0c18a248();
        if (iVar4 != 0) {
          bStack_89 = bStack_89 | 8;
        }
        uVar5 = FUN_0c188b00(iVar3);
        iVar4 = iStack_b8;
        uVar6 = FUN_0c13f4c8(iVar2);
        FUN_0c178108(auStack_12c,uVar5,iVar4,uStack_9c,uStack_a0,uVar6,1);
        iVar7 = FUN_0c13f4dc(iVar2);
        iVar9 = *(int *)(iVar2 + 0x20);
        iVar10 = *(int *)(iVar3 + 0x20);
        iVar8 = FUN_0c13f4dc(iVar3);
        iStack_f4 = func_0x0c195d2c(iVar2,0,0x5a);
        iVar4 = (*(int *)(iStack_b8 + 0xc) - *(int *)(iStack_f4 + 0xc)) / 2;
        iStack_128 = iStack_128 - iVar4;
        iVar4 = (iVar7 / 2 + *(int *)(iVar2 + 0x20) +
                ((((iVar10 - (iVar9 + iVar7 / 2)) * 0x4000) / iVar8) * iStack_128 >> 0xe)) - iVar4;
        iVar7 = func_0x0c195d2c(iVar2,0,0x30);
        iStack_f4 = iVar7;
        iVar8 = func_0x0c195d2c(iVar2,0,0x12);
        iStack_f4 = iVar8;
        iVar9 = func_0x0c195d2c(iVar2,0,0x13);
        iStack_f8 = iStack_128 + iVar4;
        bStack_89 = bStack_89 | 1;
        iStack_104 = iVar8 + *(int *)(iVar2 + 0x1c) + iVar7;
        iStack_fc = (*(int *)(iVar2 + 0x24) - iVar9) - iVar7;
        iStack_f4 = *piVar11;
        uStack_f0 = *(undefined4 *)(iVar1 + 0x1c);
        uStack_ec = *(undefined4 *)(iVar1 + 0x20);
        uStack_e8 = *(undefined4 *)(iVar1 + 0x24);
        *piVar11 = iStack_114;
        *(undefined4 *)(iVar1 + 0x1c) = uStack_110;
        *(undefined4 *)(iVar1 + 0x20) = uStack_10c;
        *(undefined4 *)(iVar1 + 0x24) = uStack_108;
        iStack_100 = iVar4;
        uStack_c8 = FUN_0c188b00(iVar3);
        FUN_0c147af8(iVar1,auStack_e4,&iStack_104);
        *piVar11 = iStack_f4;
        *(undefined4 *)(iVar1 + 0x1c) = uStack_f0;
        *(undefined4 *)(iVar1 + 0x20) = uStack_ec;
        *(undefined4 *)(iVar1 + 0x24) = uStack_e8;
      }
    }
    return;
  }
  uVar5 = func_0x0c195c44(param_1);
  FUN_0c18b278(iVar2,&iStack_f4);
  FUN_0c14909c(auStack_e4);
  iStack_d4 = uVar5;
  FUN_0c13dd94(iVar2,0x40000,auStack_e4);
  FUN_0c1491ac(uVar5,auStack_e4,&iStack_f4);
  return;
}


