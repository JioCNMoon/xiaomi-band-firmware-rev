// FUN_0c10828c @ 0xc10828c  (thumb)

void FUN_0c10828c(int *param_1)

{
  int *piVar1;
  
  if (*param_1 != 0) {
    piVar1 = param_1;
    param_1[2] = (int)piRam200eefb0;
    piRam200eefb0 = piVar1;
  }
  return;
}


