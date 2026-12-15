// nandflash_erase_block @ 0xca1d438  (thumb)

undefined4 nandflash_erase_block(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar5 = puRam2012e160;
  if (puRam2012e160 != (undefined4 *)0x0) {
    do {
      if (puVar5 == (undefined4 *)0x18) {
        return 0xfffffffe;
      }
      iVar2 = FUN_0ca42f3c(puVar5[-6],param_2,0);
      if (iVar2 == 0) {
        if ((puVar5[-5] != 0) && (*(int *)(puVar5[-5] + 0x28) != 0)) {
          puVar6 = (undefined4 *)*puVar5;
          puVar4 = (undefined4 *)puVar5[1];
          puVar1 = puVar6;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = puVar6;
            puVar1 = puRam2012e160;
          }
          puRam2012e160 = puVar1;
          if (puVar6 != (undefined4 *)0x0) {
            puVar6[1] = puVar4;
            puVar4 = puRam2012e164;
          }
          puRam2012e164 = puVar4;
          *puVar5 = 0;
          puVar5[1] = 0;
                    /* WARNING: Could not recover jumptable at 0x0ca1d494. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar3 = (**(code **)(puVar5[-5] + 0x28))(puVar5 + -6,param_2);
          return uVar3;
        }
        return 0xffffffff;
      }
      puVar5 = (undefined4 *)*puVar5;
    } while (puVar5 != (undefined4 *)0x0);
  }
  return 0xfffffffe;
}


