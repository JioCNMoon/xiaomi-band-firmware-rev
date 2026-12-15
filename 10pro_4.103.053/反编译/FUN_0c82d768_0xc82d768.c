// FUN_0c82d768 @ 0xc82d768  (thumb)

void FUN_0c82d768(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar2 = (undefined4 *)func_0x0c597408();
  if (puVar2 == (undefined4 *)0x0) {
    func_0x0c596c78(2,0x2ccb2620,299,0x2cded2e0,0x2ccb2670);
  }
  else {
    iVar3 = (**(code **)(iRam200eb21c + 0x78))(puVar2[6]);
    iVar1 = iRam2011585c;
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded2c4,0x2cc634a0);
    }
    else if (*(short *)(iVar3 + 2) == 0xf) {
      puVar8 = (undefined4 *)0x20115864;
      puVar9 = puVar2 + 0x10;
      do {
        uVar4 = *puVar2;
        uVar5 = puVar2[1];
        uVar6 = puVar2[2];
        uVar7 = puVar2[3];
        puVar2 = puVar2 + 4;
        *puVar8 = uVar4;
        puVar8[1] = uVar5;
        puVar8[2] = uVar6;
        puVar8[3] = uVar7;
        puVar8 = puVar8 + 4;
      } while (puVar2 != puVar9);
      if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c82d806. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar1 + 0x120))(iVar1);
        return;
      }
    }
    else {
      uStack_20 = 0;
      uRam201158b0 = 1;
      uRam201158bc = puVar2[6];
      uStack_1c = 0x201158b0;
      uRam201158b4 = 0;
      if (iRam2011585c != 0) {
        (**(code **)(iRam2011585c + 0x18))(iRam2011585c,&uStack_20);
      }
      if (iRam20115860 != 0) {
        FUN_0c88a7c0();
      }
      FUN_0c8abc38();
    }
  }
  return;
}


