// FUN_0c187d20 @ 0xc187d20  (thumb)

int FUN_0c187d20(int param_1,int param_2)

{
  if (param_2 - 1U < 2) {
    param_1 = param_1 + 0x84;
  }
  else if (param_2 == 3) {
    param_1 = param_1 + 0xa0;
  }
  else if (param_2 == 4) {
    param_1 = param_1 + 0xbc;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


