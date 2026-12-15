// FUN_0cb5718e @ 0xcb5718e  (thumb)

void FUN_0cb5718e(int param_1,int *param_2,undefined2 *param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  
  sVar1 = *(short *)(param_1 + 4);
  sVar2 = *(short *)(param_1 + 2);
  sVar3 = *(short *)(param_1 + 6);
  sVar4 = *(short *)(param_1 + 8);
  sVar5 = *(short *)(param_1 + 0xc);
  sVar6 = *(short *)(param_1 + 10);
  *param_3 = (short)(*(short *)(param_1 + 0xe) * -5 + 0x370 >> 3);
  *param_2 = (short)(sVar2 + sVar1 * 0x100) * 5 >> 1;
  param_2[1] = (short)(sVar3 + sVar4 * 0x100) * 5 >> 1;
  param_2[2] = (short)(sVar6 + sVar5 * 0x100) * 5 >> 1;
  return;
}


