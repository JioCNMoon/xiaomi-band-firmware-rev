/* Sr @ 0xc12a89a */

void Sr(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  puVar1 = (undefined4 *)(unaff_r7 * 0x10000) + 1;
  uVar2 = *(undefined4 *)(unaff_r7 * 0x10000);
  func_0x0c12d5e4(unaff_r7 + 8,param_1,0x7fffffff);
  *(undefined4 **)(unaff_r7 + 4) = puVar1;
  func_0x0c12ee10(unaff_r7 + 8,uVar2,puVar1);
  return;
}

