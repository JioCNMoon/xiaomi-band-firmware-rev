// FUN_0c4848a2 @ 0xc4848a2  (thumb)

int FUN_0c4848a2(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  do {
    if (*(int *)(param_1 + 4) == param_3) {
      return 0;
    }
    uVar1 = 0;
    do {
      if ((*(uint *)(*(int *)(param_1 + 8) + param_3 * 4) >> (uVar1 & 0xff) & 1) != 0) {
        return param_2 + uVar1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 != 0x20);
    param_3 = param_3 + 1;
    param_2 = param_2 + uVar1;
  } while( true );
}


