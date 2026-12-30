// hr_exp @ 0xc36343c  (thumb)

int hr_exp(int *param_1)

{
  (**(code **)(*param_1 + 0x3c))();
  FUN_0c21b9a4(param_1[0x16],0);
  if (*(code **)(*param_1 + 0x40) == (code *)&UNK_0c4210a5) {
    return param_1[0x17];
  }
  (**(code **)(*param_1 + 0x40))(param_1);
  return param_1[0x17];
}


