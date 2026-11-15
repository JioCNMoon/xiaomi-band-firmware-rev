/* __chileNodes_getter @ 0xc5edf04 */

void __chileNodes_getter(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 8) = param_3;
  *(undefined4 *)(unaff_r7 + 0xc) = param_4;
  func_0x0c134a00(param_2);
  uVar2 = *(undefined4 *)(unaff_r7 + 4);
  uVar1 = func_0x0c131748(unaff_r7 + 0x3c,unaff_r7 + 0x20);
  func_0x0c5ed2f0(uRam0c5edf4c,uVar2,uVar1);
  func_0x0c5ed2f0(uRam0c5edf50);
  return;
}

