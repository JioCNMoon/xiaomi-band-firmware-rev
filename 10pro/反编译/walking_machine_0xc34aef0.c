// walking_machine @ 0xc34aef0  (FUN_0c3a2658)

void walking_machine(int param_1)

{
  char cVar1;
  byte abStack_11 [5];
  
  cVar1 = *(char *)(param_1 + 0x1e1);
  if (cVar1 == '\x01') {
    abStack_11[0] = *(byte *)(param_1 + 0x1e2) & 0xef;
    *(byte *)(param_1 + 0x1e2) = abStack_11[0];
    func_0x0c349adc(param_1,0x1f,abStack_11);
    cVar1 = *(char *)(param_1 + 0x1e1);
  }
  *(char *)(param_1 + 0x1e1) = cVar1 + -1;
  return;
}


