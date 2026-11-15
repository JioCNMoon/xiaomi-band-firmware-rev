// FUN_0c037f0c @ 0xc037f0c  (FUN_0c3a2658)

undefined8 FUN_0c037f0c(undefined4 param_1,int param_2)

{
  int unaff_r4;
  char unaff_r5;
  
  if (unaff_r4 != 0) {
    software_bkpt(0x14);
    *(char *)(param_2 + 0x17) = unaff_r5 + -0x66;
    return CONCAT44(param_1,param_1);
  }
  return CONCAT44(param_2,param_1);
}


