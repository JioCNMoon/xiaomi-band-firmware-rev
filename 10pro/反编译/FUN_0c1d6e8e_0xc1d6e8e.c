// FUN_0c1d6e8e @ 0xc1d6e8e  (FUN_0c3a2658)

undefined4 FUN_0c1d6e8e(int param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 auStack_1c [16];
  
  vE(auStack_1c,0xb,0x2cb76660);
  uVar1 = func_0x0c4c85b0(auStack_1c);
  uVar2 = func_0x0c1d4b50(param_1,auStack_1c,uVar1);
  if ((int)((ulonglong)uVar2 >> 0x20) == 6) {
    uVar1 = 0;
  }
  else {
    uVar1 = func_0x0c1b5b34(*(undefined4 *)(param_1 + 0x10),(int)uVar2,1);
  }
  return uVar1;
}


