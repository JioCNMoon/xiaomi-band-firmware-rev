// FUN_0c686834 @ 0xc686834  (thumb)

undefined4 FUN_0c686834(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_r4;
  undefined4 unaff_r8;
  undefined8 uVar1;
  
  uVar1 = FUN_0c67db3c();
  uVar1 = FUN_0c67db3c((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0x1a626331,0x3dd0b461);
  *unaff_r4 = unaff_r8;
  unaff_r4[1] = param_2;
  *(undefined8 *)(unaff_r4 + 2) = uVar1;
  return 1;
}


