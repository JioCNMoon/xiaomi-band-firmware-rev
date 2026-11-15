/* IsBaseFont @ 0xc73f6fe */

int IsBaseFont(uint param_1,uint param_2,uint param_3,int param_4)

{
  do {
    if (param_3 == 1) {
      if (param_1 < 0x80) {
        return param_4;
      }
    }
    else if (param_2 < 0x80) {
      return param_4;
    }
    do {
      param_4 = *(int *)(param_4 + -8);
      if (param_4 == 0) {
        return 0;
      }
    } while (*(ushort *)(param_4 + 4) != param_1);
    param_3 = (uint)*(byte *)(param_4 + 6);
  } while( true );
}

