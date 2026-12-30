// FUN_0c46a3ce @ 0xc46a3ce  (thumb)

uint FUN_0c46a3ce(short *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  
  while (param_1 != (short *)0x0) {
    sVar2 = *param_1;
    psVar1 = param_1 + 1;
    param_1 = *(short **)(param_1 + -4);
    if (sVar2 == *psVar1) {
      iVar3 = 3;
    }
    else {
      iVar3 = 5;
    }
    param_4 = param_4 + iVar3 & 0xffff;
  }
  return param_4;
}


