/* bt_bes_clk_reg1_clkncnt_freerun_getf @ 0xc000b84 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bt_bes_clk_reg1_clkncnt_freerun_getf(int param_1,ushort param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint unaff_r4;
  int iVar5;
  ushort uStack00000006;
  
  iVar5 = unaff_r4 - 0x17;
  if (unaff_r4 < 0x17 || iVar5 == 0) {
    _bt_bes_clk_reg1_clkncnt_freerun_getf = (undefined4 *)0x3c171400;
    puRam0c000b88 = (undefined4 *)0x2c18d940;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((uint)(param_1 >> 0x1f) < 0x18) {
    if (3 < iVar5) {
      uStack00000006 = param_2 & 0xf0ff | (short)iVar5 * 0x100;
      func_0x0c00232c(0x311a);
    }
    return;
  }
  func_0x0c0020a8(0);
  func_0x0c0020d4(1);
  func_0x0c0020d8(1);
  func_0x0c0020a8(1);
  func_0x0c000a70();
  func_0x0c002136();
  func_0x0c000ab4();
  func_0x0c0022fc();
  puVar2 = puRam0c000b7c;
  puVar1 = puRam0c000b78;
  for (puVar3 = puRam0c000b74; puVar4 = _bt_bes_clk_reg1_clkncnt_freerun_getf, puVar3 < puVar2;
      puVar3 = puVar3 + 1) {
    *puVar1 = *puVar3;
    puVar1 = puVar1 + 1;
  }
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  for (puVar2 = puRam0c000b80; puVar2 < puVar4; puVar2 = puVar2 + 1) {
    *puVar2 = 0;
  }
  puVar2 = (undefined4 *)0x38171400;
  for (puVar1 = puRam0c000b88; puVar3 = _DAT_0c000b98, puVar4 = _DAT_0c000b94,
      puVar1 < (undefined4 *)0x2c18d940; puVar1 = puVar1 + 1) {
    *puVar2 = *puVar1;
    puVar2 = puVar2 + 1;
  }
  for (; puVar4 < puVar3; puVar4 = puVar4 + 1) {
    *puVar4 = 0;
  }
  return;
}

