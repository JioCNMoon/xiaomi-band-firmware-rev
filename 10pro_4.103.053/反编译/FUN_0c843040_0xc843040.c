// FUN_0c843040 @ 0xc843040  (thumb)

void FUN_0c843040(void)

{
  undefined4 *puVar1;
  
  uRam20116100 = 0;
  FUN_0ca4ef40(6,0,0x2ccbb318,0x2ccbb310,0x2cdef7f8);
  uRam200ea290 = 1;
  if (puRam20116104 != (undefined4 *)0x0) {
    puVar1 = puRam20116104;
    if (puRam20116104[0x52f] != 0) {
      func_0x0c596ec8();
      puVar1 = puRam20116104;
      puRam20116104[0x52f] = 0;
    }
    *puVar1 = 0;
    puVar1[0x529] = 0;
    puVar1[0x52d] = 0;
    puVar1[0x52e] = 0;
  }
  return;
}


