// FUN_0c30243c @ 0xc30243c  (thumb)

int FUN_0c30243c(int param_1,int param_2)

{
  if ((param_2 < *(int *)(param_1 + 0xf4)) || (*(int *)(param_1 + 0xf8) < param_2)) {
    FUN_0c06b0e8(6,0x2c6f13e3,param_2);
    FUN_0c30241c(0x2c6f140b,0x1a);
  }
  return *(int *)(param_1 + 0x148) * (param_2 - *(int *)(param_1 + 0xf4)) +
         *(int *)(param_1 + 0x140);
}


