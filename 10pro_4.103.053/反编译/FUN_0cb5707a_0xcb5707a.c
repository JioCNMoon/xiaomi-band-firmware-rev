// FUN_0cb5707a @ 0xcb5707a  (thumb)

void FUN_0cb5707a(int param_1,int param_2,int param_3,int param_4,undefined2 *param_5)

{
  int iVar1;
  int *piVar2;
  short *psVar3;
  short *psVar4;
  short asStack_20 [4];
  int iStack_18;
  
  iStack_18 = param_3;
  piVar2 = (int *)(param_4 + -4);
  asStack_20[1] = *(short *)(param_1 + 6) + *(short *)(param_1 + 8) * 0x100;
  asStack_20[0] = *(short *)(param_1 + 2) + *(short *)(param_1 + 4) * 0x100;
  asStack_20[3] = (short)((uint)param_2 >> 0x10);
  asStack_20[2] = *(short *)(param_1 + 10) + *(short *)(param_1 + 0xc) * 0x100;
  *param_5 = 0;
  psVar3 = (short *)(param_2 + -2);
  psVar4 = asStack_20;
  do {
    psVar3 = psVar3 + 1;
    iVar1 = (int)(short)(*psVar3 + 0x80) * (int)*psVar4 * 10;
    if (param_3 == 0) {
      iVar1 = iVar1 >> 8;
    }
    else {
      iVar1 = iVar1 >> 10;
    }
    piVar2 = piVar2 + 1;
    *piVar2 = iVar1;
    psVar4 = psVar4 + 1;
  } while ((short *)(param_2 + 4) != psVar3);
  return;
}


