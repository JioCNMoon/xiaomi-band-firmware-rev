// FUN_0c46a3cc @ 0xc46a3cc  (thumb)

short FUN_0c46a3cc(short *param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  
  sVar3 = 0;
  while (param_1 != (short *)0x0) {
    sVar2 = *param_1;
    psVar1 = param_1 + 1;
    param_1 = *(short **)(param_1 + -4);
    if (sVar2 == *psVar1) {
      sVar2 = 3;
    }
    else {
      sVar2 = 5;
    }
    sVar3 = sVar3 + sVar2;
  }
  return sVar3;
}


