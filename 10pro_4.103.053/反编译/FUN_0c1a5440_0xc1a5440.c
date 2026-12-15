// FUN_0c1a5440 @ 0xc1a5440  (thumb)

void FUN_0c1a5440(int *param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)(*param_1 + 0x34);
  if (param_5 != 0) {
    iVar2 = FUN_0c1acd5c(param_5);
    param_5 = (iVar2 + 1) * 0x10000;
  }
  uVar3 = param_4 & 0xff;
  if ((int)param_4 < 1) {
    uVar3 = -(-param_4 & 0xff);
  }
  bVar1 = 0xff < (int)param_4;
  if ((int)param_4 < 0) {
    param_4 = param_4 + 0xff;
  }
  *(uint *)(iVar4 + param_2 * 4) =
       param_5 | param_3 << 7 | uVar3 << 0x18 | (uint)bVar1 << 0xf | 0x13;
  *(uint *)(iVar4 + param_2 * 4 + 4) = ((int)param_4 >> 8) << 7 | 0x52;
  return;
}


