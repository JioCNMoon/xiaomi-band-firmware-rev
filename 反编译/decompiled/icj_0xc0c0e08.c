/* icj @ 0xc0c0e08 */

undefined4 * icj(int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    puVar1 = (undefined4 *)func_0x0c0a9d08(param_1 + 0x44);
    func_0x0c0c7ae4(puVar1 + 2);
    *puVar1 = uRam0c0c0e54;
    *(byte *)(puVar1 + 5) = *(byte *)(puVar1 + 5) | 1;
    puVar1[1] = param_1;
    *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) | 8;
    func_0x0c078798(param_1);
    func_0x0c077e4c(param_1);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

