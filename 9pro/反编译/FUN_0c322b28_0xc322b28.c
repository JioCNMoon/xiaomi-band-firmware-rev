//  @ 0xc322b28  (thumb)

void FUN_0c322b28(undefined4 *param_1,int param_2)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 4);
  if (param_2 == 0) {
    if (cVar1 != '\0') {
      *(char *)(param_1 + 4) = cVar1 + -1;
    }
    cVar1 = '\x01';
  }
  else {
    cVar1 = cVar1 + '\x01';
    *(undefined1 *)(param_1 + 4) = 0;
  }
  for (; cVar1 != '\0'; cVar1 = cVar1 + -1) {
    func_0x0c310524(*param_1);
  }
  return;
}


