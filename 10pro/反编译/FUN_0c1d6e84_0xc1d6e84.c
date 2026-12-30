// FUN_0c1d6e84 @ 0xc1d6e84  (thumb)

uint FUN_0c1d6e84(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined1 auStack_1c [16];
  
  if (-1 < (int)param_2) {
    return param_2 | 0x80000000;
  }
  FUN_0c12a8bc(auStack_1c,0xb,0x2cb76660);
  uVar1 = func_0x0c4c85b0(auStack_1c);
  uVar3 = FUN_0c1d4b50(param_1,auStack_1c,uVar1);
  if ((int)((ulonglong)uVar3 >> 0x20) == 6) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0c1b5b34(*(undefined4 *)(param_1 + 0x10),(int)uVar3,1);
  }
  return uVar2;
}


