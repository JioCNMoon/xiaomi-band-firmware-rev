// FUN_0c469fd2 @ 0xc469fd2  (thumb)

void FUN_0c469fd2(int param_1,uint param_2,uint param_3)

{
  do {
    if (param_1 == 0) {
      return;
    }
    if (*(byte *)(param_1 + 8) == param_3) {
      if (*(uint *)(param_1 + 4) == param_2) {
        return;
      }
      if (param_2 == 0) {
        if ((*(uint *)(param_1 + 4) & 0xff) != 0xef) {
          return;
        }
      }
      else if (param_2 == 1) {
        return;
      }
    }
    param_1 = *(int *)(param_1 + -8);
  } while( true );
}


