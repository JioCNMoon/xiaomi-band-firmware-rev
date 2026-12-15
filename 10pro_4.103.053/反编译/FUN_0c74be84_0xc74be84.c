// FUN_0c74be84 @ 0xc74be84  (thumb)

void FUN_0c74be84(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  
  if (iRam2010d240 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda050,0x2cc8786c,0x2cc52434);
    return;
  }
  if (*(int *)(iRam2010d240 + 0x94) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(uint *)(iRam2010d240 + 0x98);
    if (uVar6 != 0) {
      (**(code **)(*(int *)(iRam2010d240 + 0x94) + 0x48))();
      uVar6 = func_0x0c596428(**(undefined4 **)(iRam2010d240 + 0x98));
    }
  }
  puVar7 = (undefined4 *)0x2cdc3fec;
  iVar2 = iRam2010d240;
  uVar4 = 0;
  do {
    uVar5 = uVar4 + 1;
    iVar8 = iVar2 + uVar4 * 0x14;
    *(undefined4 *)(iVar8 + 0x14) = 2;
    *(bool *)(iVar8 + 0x10) = (1 << (uVar5 & 0xff) & uVar6) != 0;
    puVar7 = puVar7 + 1;
    uVar1 = FUN_0ca41974(*puVar7);
    iVar2 = iRam2010d240;
    iVar3 = uVar4 * 0x14 + iRam2010d240;
    *(undefined4 *)(iVar8 + 8) = uVar1;
    *(undefined **)(iVar3 + 0x18) = &UNK_0c74c2f9;
    uVar4 = uVar5;
  } while (uVar5 != 6);
  *(byte *)(iVar2 + 0x88) = (byte)uVar6 & 1;
  *(undefined4 *)(iVar2 + 0x8c) = 2;
  uVar1 = FUN_0ca41974(uRam2cdc3fec);
  iVar3 = iRam2010d240;
  *(undefined4 *)(iVar2 + 0x80) = uVar1;
  *(undefined **)(iVar3 + 0x90) = &UNK_0c74c2f9;
  return;
}


