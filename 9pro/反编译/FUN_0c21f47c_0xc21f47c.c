//  @ 0xc21f47c  (thumb)

void FUN_0c21f47c(int param_1,short param_2)

{
  short sVar1;
  
  uRam200a1cc5 = 0;
  func_0x0c44f1ac(param_1,(int)param_2);
  uRam200a1cc5 = 1;
  func_0x0c1bb38a(param_1);
  sVar1 = *(short *)(param_1 + 0x16);
  func_0x0c1d7a1e(param_1 + 0x14,0);
  func_0x0c1bb10a(param_1,0,(int)(short)(param_2 - sVar1),0);
  func_0x0c1bb38a(param_1);
  return;
}


