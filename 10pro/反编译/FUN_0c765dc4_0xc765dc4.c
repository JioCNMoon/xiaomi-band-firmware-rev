// FUN_0c765dc4 @ 0xc765dc4  (thumb)

void FUN_0c765dc4(uint *param_1,int param_2)

{
  uint uVar1;
  
  FUN_0c72b16c(param_1,param_2 + 7U >> 3);
  if ((param_2 == 0x14) && (999999 < *param_1)) {
    uVar1 = *param_1 % 1000000;
    *(char *)((int)param_1 + 2) = (char)(uVar1 >> 0x10);
    *(char *)((int)param_1 + 1) = (char)(uVar1 >> 8);
    *(char *)param_1 = (char)uVar1;
    *(undefined1 *)((int)param_1 + 3) = 0;
    return;
  }
  return;
}


