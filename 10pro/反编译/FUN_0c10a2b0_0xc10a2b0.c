// FUN_0c10a2b0 @ 0xc10a2b0  (thumb)

int FUN_0c10a2b0(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  
  uVar3 = *(ushort *)((int)param_1 + 10);
  uVar2 = param_2 / uVar3;
  if (param_1[0xb] != uVar2) {
    if (param_1[0xc] == 0) {
      iVar1 = (**(code **)(*(int *)(*param_1 + 0x10) + 8))(*param_1,param_1[0xd],uVar2,0,1);
      if (iVar1 < 0) {
        return (int)(short)iVar1;
      }
      if (iVar1 != 1) {
        return -0x16;
      }
      uVar3 = *(ushort *)((int)param_1 + 10);
    }
    else {
      param_1[0xd] = param_1[0xc] + (-(uint)uVar3 & param_2);
    }
    param_1[0xb] = uVar2;
  }
  return (int)(short)(uVar3 - 1 & (ushort)param_2);
}


