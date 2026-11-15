/* gpu_memory_setup @ 0xc4fb2b4 */

void gpu_memory_setup(undefined4 param_1)

{
  undefined4 *puVar1;
  int unaff_r4;
  
  puVar1 = (undefined4 *)func_0x0c139090(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    func_0x0c4cabd4();
  }
  else {
    puVar1[1] = param_1;
    *(undefined4 **)(unaff_r4 + 0x3c) = puVar1;
    *puVar1 = 0x41;
    func_0x0c4fb1d4();
  }
  return;
}

