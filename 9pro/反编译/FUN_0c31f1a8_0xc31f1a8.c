// FUN_0c31f1a8 @ 0xc31f1a8  (thumb)

void FUN_0c31f1a8(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  
  if ((param_2 == 0) && (pcRam200d51ac != (code *)0x0)) {
    if (**(char **)(param_3 + 8) == '\0') {
      cVar1 = (*(char **)(param_3 + 8))[1];
      if (cVar1 == '\x02') {
        cVar1 = '\x01';
      }
      else {
        cVar1 = (cVar1 == '\x03') * '\x02';
      }
      (*pcRam200d51ac)(cVar1);
    }
  }
  return;
}


