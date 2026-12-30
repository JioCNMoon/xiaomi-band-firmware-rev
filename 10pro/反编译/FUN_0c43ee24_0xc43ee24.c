// FUN_0c43ee24 @ 0xc43ee24  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c43ee24(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  undefined4 in_r12;
  undefined4 in_lr;
  undefined4 in_cr0;
  undefined4 in_cr2;
  
  coprocessor_load(0,in_cr2,param_1);
  *(undefined4 *)(unaff_r8 + -0x344) = param_3;
  *(undefined4 *)(unaff_r8 + -0x340) = in_r12;
  coprocessor_store(0,in_cr2,in_r12);
  coprocessor_loadlong(0xc,in_cr0,param_2);
  coprocessor_load(0,in_cr2,in_r12);
  coprocessor_load(0,in_cr2,in_lr);
  coprocessor_store(0,in_cr2,(undefined4 *)(unaff_r8 + -0x344));
  coprocessor_load(0,in_cr2,(uint)*(ushort *)(unaff_r7 + unaff_r5));
  coprocessor_load(0,in_cr2,&stack0x00000000);
  FUN_0c9d9a94(0x260000);
  if (iRam2010fcb0 != 0) {
    func_0x0c4c8c08();
    iRam2010fcb0 = 0;
  }
  if (*_FUN_0c43eea8 == '\0') {
    return;
  }
  *_FUN_0c43eea8 = '\0';
  FUN_0c9b2494(uRam2010fc9d);
  FUN_0c130d20(4,0x2cb95bf4,0x2cb7416c,0x2cd1e91c,uRam2010fc9d);
  return;
}


