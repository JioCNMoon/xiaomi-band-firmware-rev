//  @ 0xc300a3c  (thumb)

void FUN_0c300a3c(int param_1)

{
  char cVar1;
  
  if ((param_1 == 0) || (cVar1 = *(char *)(param_1 + 0x19), cVar1 == '\0')) {
    cVar1 = '\0';
    param_1 = func_0x0c064b8a(0x2c6f0d92,0x148);
  }
  if (*(char *)(param_1 + 0x18) == '\x01') {
    FUN_0c3009f8();
  }
  else {
    *(char *)(param_1 + 0x19) = cVar1 + -1;
    func_0x0c069ed4();
  }
  return;
}


