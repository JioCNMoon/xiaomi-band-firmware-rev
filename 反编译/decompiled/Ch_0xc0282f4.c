/* Ch @ 0xc0282f4 */

void Ch(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint extraout_r1;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  func_0x0c027ff4();
  piVar1 = piRam0c028344;
  uStack_14 = extraout_r1;
  uStack_10 = param_3;
  do {
    iVar2 = func_0x0c029218();
  } while ((uint)(iVar2 - *piVar1) < 0x1333);
  func_0x0c023f30(0x3044,(int)&uStack_14 + 2);
  uStack_14 = uStack_14 & 0xff3fffff | 0x800000;
  func_0x0c023fe0(0x3044);
  func_0x0c029230(0x10);
  func_0x0c027f94(1);
  return;
}

