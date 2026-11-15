/* exclamdown @ 0xc7ae18c */

undefined4 * exclamdown(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int unaff_r5;
  
  puVar2 = (undefined4 *)func_0x0c6896b8();
  if (puVar2 != (undefined4 *)0x0) {
    func_0x0c7ad9e4(puVar2,param_2);
    uVar1 = uRam0c7ae1bc;
    puVar2[0xe] = 0;
    puVar2[0xf] = 3;
    *puVar2 = uVar1;
    puVar2[0x10] = puVar2 + 0x10;
    puVar2[0x11] = puVar2 + 0x10;
    puVar2[0x12] = 0;
  }
  puVar2[3] = *(undefined4 *)(unaff_r5 + 0xc);
  return puVar2;
}

