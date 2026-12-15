// FUN_0cb570d4 @ 0xcb570d4  (thumb)

void FUN_0cb570d4(int param_1,int param_2,int param_3,undefined2 *param_4)

{
  short *psVar1;
  int *piVar2;
  short *psVar3;
  short asStack_18 [4];
  
  piVar2 = (int *)(param_3 + -4);
  asStack_18[1] = *(short *)(param_1 + 6) + *(short *)(param_1 + 8) * 0x100;
  asStack_18[0] = *(short *)(param_1 + 2) + *(short *)(param_1 + 4) * 0x100;
  asStack_18[3] = (short)((uint)param_2 >> 0x10);
  asStack_18[2] = *(short *)(param_1 + 10) + *(short *)(param_1 + 0xc) * 0x100;
  *param_4 = (short)(*(short *)(param_1 + 0xe) * -5 + 0x370 >> 3);
  psVar1 = (short *)(param_2 + -2);
  psVar3 = asStack_18;
  do {
    psVar1 = psVar1 + 1;
    piVar2 = piVar2 + 1;
    *piVar2 = (int)(short)(*psVar1 + 0x80) * (int)*psVar3 * 10 >> 10;
    psVar3 = psVar3 + 1;
  } while ((short *)(param_2 + 4) != psVar1);
  return;
}


