// FUN_0c18a44c @ 0xc18a44c  (FUN_0c3a2658)

void FUN_0c18a44c(int param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  
  do {
    uVar1 = param_4 + 1 & 0xff;
    *(undefined1 *)(param_4 + param_1 + param_3) = 0;
    param_4 = uVar1;
  } while (uVar1 < param_2);
  return;
}


