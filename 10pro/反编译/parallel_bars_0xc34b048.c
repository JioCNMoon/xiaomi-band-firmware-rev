// parallel_bars @ 0xc34b048  (FUN_0c3a2658)

void parallel_bars(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 uStack_1b;
  char cStack_1a;
  byte abStack_19 [5];
  
  cStack_1a = (char)((uint)param_2 >> 8);
  func_0x0c34af28();
  if (cStack_1a != '\0') {
    func_0x0c349adc(param_1,0x7c,&cStack_1a,1);
  }
  uStack_1b = (undefined1)param_2;
  func_0x0c349adc(param_1,0x7d,&uStack_1b,1);
  func_0x0c135d0c(10);
  func_0x0c349b78(param_1,0x7e,param_3,1);
  func_0x0c135d0c(10);
  if (cStack_1a != '\0') {
    uStack_1b = 0;
    func_0x0c349adc(param_1,0x7c,&cStack_1a,1);
  }
  cVar1 = *(char *)(param_1 + 0x1e1);
  if (cVar1 == '\x01') {
    abStack_19[0] = *(byte *)(param_1 + 0x1e2) & 0xef;
    *(byte *)(param_1 + 0x1e2) = abStack_19[0];
    func_0x0c349adc(param_1,0x1f,abStack_19);
    cVar1 = *(char *)(param_1 + 0x1e1);
  }
  *(char *)(param_1 + 0x1e1) = cVar1 + -1;
  return;
}


