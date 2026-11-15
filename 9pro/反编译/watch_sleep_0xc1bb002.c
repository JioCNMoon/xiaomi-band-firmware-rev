// watch_sleep @ 0xc1bb002  (thumb)

int watch_sleep(int param_1)

{
  short sVar1;
  short sVar2;
  
  sVar1 = func_0x0c4597b6();
  sVar2 = func_0x0c4597e2(param_1);
  return (int)(short)((((*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14)) - sVar1) -
                     sVar2);
}


