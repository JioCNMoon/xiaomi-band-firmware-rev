// FUN_0c57b5dc @ 0xc57b5dc  (thumb)

void FUN_0c57b5dc(int param_1)

{
  if (*(char *)(param_1 + 6) != '\0') {
    cRam2011d558 = '\x02' - *(char *)(param_1 + 7);
  }
  if ((*(char *)(param_1 + 0x1a) != '\0') &&
     (cRam2011d559 = *(char *)(param_1 + 0x1b), cRam2011d559 != '\x01')) {
    cRam2011d559 = '\x02';
  }
  FUN_0c56872c(0x2011d558,0xa1);
  FUN_0c981584(0xc0003,0,1);
  return;
}


