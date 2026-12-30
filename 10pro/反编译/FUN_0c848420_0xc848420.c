// FUN_0c848420 @ 0xc848420  (thumb)

int FUN_0c848420(int param_1)

{
  undefined1 auStack_20 [4];
  undefined4 auStack_1c [4];
  
  if (*(int *)(param_1 + 0x10) != -1) {
    auStack_1c[2] = uRam2cda9278;
    auStack_1c[1] = uRam2cda9274;
    auStack_1c[0] = uRam2cda9270;
    (*(code *)auStack_1c[*(int *)(param_1 + 0x10)])(auStack_20,param_1);
  }
  return param_1;
}


