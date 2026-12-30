// FUN_0c48803c @ 0xc48803c  (thumb)

uint FUN_0c48803c(void)

{
  undefined8 in_d0;
  undefined4 uStack_4;
  
  uStack_4 = (uint)((ulonglong)in_d0 >> 0x20);
  return (uStack_4 & 0x7fffffff) + 0x80100000 >> 0x1f;
}


