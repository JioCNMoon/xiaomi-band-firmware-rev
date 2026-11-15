/* free_training @ 0xc3453d8 */

void free_training(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 unaff_r4;
  undefined2 *unaff_r5;
  undefined4 *unaff_r6;
  byte *unaff_r8;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  uint uStack00000020;
  
  puVar1 = puRam0c34540c;
  uStack00000018 = *unaff_r6;
  uStack00000020 = (uint)*unaff_r8;
  uStack00000010 = 0;
  uStack00000014 = 0;
  uStack0000001c = 0;
  *unaff_r5 = unaff_r4;
  uStack00000000 = 0;
  uStack00000004 = 0;
  *puVar1 = unaff_r4;
  uStack00000008 = param_1;
  uStack0000000c = param_2;
  func_0x0c130d74(1,uRam0c345410);
  uStack00000000 = 200;
  uStack00000004 = 0;
  func_0x0c14a5f0(1,uRam0c34541c,uRam0c345418,uRam0c345414);
  return;
}

