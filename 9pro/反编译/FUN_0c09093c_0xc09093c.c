// FUN_0c09093c @ 0xc09093c  (thumb)

int FUN_0c09093c(uint param_1)

{
  param_1 = param_1 | param_1 >> 1;
  param_1 = param_1 | param_1 >> 2;
  param_1 = param_1 | param_1 >> 4;
  param_1 = param_1 | param_1 >> 8;
  return (param_1 | param_1 >> 0x10) + 1;
}


