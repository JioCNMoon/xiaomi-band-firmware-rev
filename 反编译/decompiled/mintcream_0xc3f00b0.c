/* mintcream @ 0xc3f00b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * mintcream(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  func_0x0c130d74(param_1,_DAT_0c3f00fc);
  puVar2 = (undefined4 *)func_0x0c6896b8(0xa4);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    func_0x0c4c89d4(puVar2 + 6,0,0x80);
    uVar1 = uRam0c3f0100;
    puVar2[0x26] = 0;
    puVar2[0x27] = 0;
    *puVar2 = uVar1;
    puVar2[0x28] = 0;
  }
  return puVar2;
}

