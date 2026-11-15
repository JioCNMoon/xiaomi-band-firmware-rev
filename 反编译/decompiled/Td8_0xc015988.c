/* Td8 @ 0xc015988 */

uint Td8(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar4;
  undefined4 extraout_s0_01;
  undefined4 *puStack00000000;
  
  param_1 = param_1 >> 8;
  while (unaff_r8 = unaff_r8 + 1, unaff_r8 < unaff_r7) {
    puStack00000000 = (undefined4 *)(unaff_r8 * unaff_r11);
    iVar2 = (int)puStack00000000 * 4;
    if (unaff_r11 == 4) {
      puStack00000000 = (undefined4 *)(unaff_r6 + iVar2);
      uVar4 = func_0x0c0157e8(*puStack00000000);
      *puStack00000000 = uVar4;
      puStack00000000 = (undefined4 *)(iVar2 + 4 + unaff_r6);
      uVar4 = func_0x0c0157e8(*puStack00000000);
      *puStack00000000 = uVar4;
      puStack00000000 = (undefined4 *)(iVar2 + 8 + unaff_r6);
      uVar4 = func_0x0c0157e8(*puStack00000000);
      *puStack00000000 = uVar4;
      puVar3 = (undefined4 *)(iVar2 + 0xc + unaff_r6);
      param_1 = func_0x0c0157e8(*puVar3);
      *puVar3 = extraout_s0_00;
    }
    else {
      puVar3 = (undefined4 *)(iVar2 + unaff_r6);
      for (iVar1 = 0; iVar1 < unaff_r10; iVar1 = iVar1 + 4) {
        uVar4 = func_0x0c0157e8(*puVar3);
        *puVar3 = uVar4;
        uVar4 = func_0x0c0157e8(puVar3[1]);
        puVar3[1] = uVar4;
        uVar4 = func_0x0c0157e8(puVar3[2]);
        puVar3[2] = uVar4;
        param_1 = func_0x0c0157e8(puVar3[3]);
        puVar3[3] = extraout_s0_01;
        puVar3 = puVar3 + 4;
      }
      puVar3 = (undefined4 *)(unaff_r6 + ((int)puStack00000000 + unaff_r9) * 4);
      for (puStack00000000 = (undefined4 *)unaff_r9; (int)puStack00000000 < unaff_r11;
          puStack00000000 = (undefined4 *)((int)puStack00000000 + 1)) {
        param_1 = func_0x0c0157e8(*puVar3);
        *puVar3 = extraout_s0;
        puVar3 = puVar3 + 1;
      }
    }
  }
  return param_1;
}

