// FUN_0c08b43c @ 0xc08b43c  (thumb)

void FUN_0c08b43c(undefined4 param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  param_2 = param_2 - (param_3 >> 1);
  uVar4 = param_3 >> 1;
  iVar1 = FUN_0c0aa094((int)(short)((short)param_1 + 0x5a));
  iVar2 = FUN_0c0aa094(param_1);
  iVar3 = param_2 * iVar1 >> 7;
  iVar1 = iVar2 * param_2 >> 7;
  uVar5 = ~param_3 & 1;
  if (iVar3 < 1) {
    iVar2 = iVar3 + 0x80 >> 8;
    param_4[2] = (uVar4 + iVar2) - uVar5;
    *param_4 = iVar2 - uVar4;
  }
  else {
    iVar2 = iVar3 + -0x80 >> 8;
    param_4[2] = uVar4 + iVar2;
    *param_4 = (iVar2 - uVar4) + uVar5;
  }
  if (0 < iVar1) {
    iVar1 = iVar1 + -0x80 >> 8;
    param_4[3] = uVar4 + iVar1;
    param_4[1] = (iVar1 - uVar4) + uVar5;
    return;
  }
  iVar1 = iVar1 + 0x80 >> 8;
  param_4[3] = (uVar4 + iVar1) - uVar5;
  param_4[1] = iVar1 - uVar4;
  return;
}


