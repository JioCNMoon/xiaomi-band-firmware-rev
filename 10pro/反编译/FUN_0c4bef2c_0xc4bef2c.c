// FUN_0c4bef2c @ 0xc4bef2c  (thumb)

void FUN_0c4bef2c(undefined4 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  int *unaff_r6;
  int iStack00000000;
  int in_stack_0000000c;
  int iStack00000010;
  int iStack00000014;
  
  iStack00000014 = param_3;
  if (*unaff_r6 < param_3) {
    iStack00000000 = param_3;
    in_stack_0000000c = param_3;
    iStack00000010 = param_3;
    iVar1 = FUN_0c22965c(0x2cd27ecc,param_3,&stack0x0000000c,1);
    *unaff_r6 = iVar1;
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cbb1a40,0x2cb7aa24,0x2cd26d28);
      return;
    }
  }
  iStack00000014 = CONCAT22(iStack00000014._2_2_,param_2);
  iStack00000000 = param_1;
  iStack00000010 = param_1;
  FUN_0c130d20(6,0x2cbb1a6c,0x2cb7aa24,0x2cd26d28);
  FUN_0c2297a0(*unaff_r6,&stack0x00000010,uRam2cd27ed0);
  return;
}


