// FUN_0c730f60 @ 0xc730f60  (thumb)

char FUN_0c730f60(void)

{
  int iVar1;
  char in_r12;
  char cStack_9;
  
  cStack_9 = in_r12;
  iVar1 = FUN_0c914678(0x2cc84350,0x2cc84370,&cStack_9,1);
  if (iVar1 != 0) {
    if (cStack_9 != '\0') {
      cStack_9 = '\x01';
    }
    return cStack_9;
  }
  return '\x01';
}


