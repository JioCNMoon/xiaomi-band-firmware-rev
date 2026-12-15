// FUN_0cb9359c @ 0xcb9359c  (thumb)

ushort * FUN_0cb9359c(int param_1,ushort *param_2,uint param_3)

{
  ushort *puVar1;
  
  puVar1 = *(ushort **)(param_1 + 0x10);
  if (puVar1 == (ushort *)0x0) {
    puVar1 = (ushort *)0x0;
  }
  else {
    do {
      if (*puVar1 == param_3) {
        if (param_2 != (ushort *)0x0) {
          *param_2 = puVar1[1];
        }
        return puVar1 + 2;
      }
      puVar1 = *(ushort **)(puVar1 + -2);
    } while (puVar1 != (ushort *)0x0);
  }
  return puVar1;
}


