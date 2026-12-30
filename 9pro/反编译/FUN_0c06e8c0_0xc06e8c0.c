// FUN_0c06e8c0 @ 0xc06e8c0  (thumb)

int FUN_0c06e8c0(int param_1,int *param_2,uint param_3,int param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  
  if ((int)((uint)*(byte *)((int)param_2 + 5) + param_4) < 0) {
    return -0x1d;
  }
  while (pbVar1 = (byte *)(param_2 + 1), uVar3 = param_3, -1 < (int)(param_4 - (uint)*pbVar1)) {
    param_2 = (int *)*param_2;
    param_4 = param_4 - (uint)*pbVar1;
    if (param_2 == (int *)0x0) {
      return 0;
    }
  }
  do {
    if (uVar3 == 0) break;
    uVar2 = (uint)*(byte *)(param_2 + 1) - param_4;
    if (uVar3 <= (uint)*(byte *)(param_2 + 1) - param_4) {
      uVar2 = uVar3;
    }
    func_0x0c4349f0(param_1,(uint)*(byte *)((int)param_2 + 5) + param_4 + 0xc + (int)param_2,uVar2);
    param_2 = (int *)*param_2;
    param_4 = 0;
    uVar3 = uVar3 - uVar2;
    param_1 = param_1 + uVar2;
  } while (param_2 != (int *)0x0);
  return param_3 - uVar3;
}


