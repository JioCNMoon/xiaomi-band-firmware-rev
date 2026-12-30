// FUN_0c428c3c @ 0xc428c3c  (thumb)

void FUN_0c428c3c(int *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  
  piVar1 = (int *)0x200d2828;
  while( true ) {
    do {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        return;
      }
    } while (((((param_3 & 0x800) != 0) && (piVar1[5] << 0x14 < 0)) ||
             (*(char *)((int)piVar1 + 0x2d) != '\x02')) || (*(ushort *)(piVar1 + 10) != param_2));
    if (piVar1[8] == *param_1) break;
    if (piVar1[8] == 0) {
      return;
    }
  }
  return;
}


