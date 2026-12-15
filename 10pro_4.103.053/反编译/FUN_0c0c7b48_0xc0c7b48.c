// FUN_0c0c7b48 @ 0xc0c7b48  (thumb)

char FUN_0c0c7b48(int param_1,uint param_2,uint param_3,uint param_4)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0xde5);
  if (cVar1 != '\0') {
    if ((((*(uint *)(param_1 + 0x9d8) < 0x4b0) && (*(uint *)(param_1 + 0x9d8) < param_4)) &&
        (1 < param_2)) && (300 < param_4)) {
      if (param_3 < 600) {
        cVar1 = '\x01';
      }
      else {
        cVar1 = '\0';
      }
    }
    else {
      cVar1 = '\0';
    }
  }
  return cVar1;
}


