// FUN_0c0f8000 @ 0xc0f8000  (thumb)

void FUN_0c0f8000(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0x7fffffff;
  uVar3 = 0x7fffffff / (param_3 / param_4);
  uVar1 = (uint)*(byte *)(param_1 + 0x53);
  if (uVar3 != uVar1 * 4 && (int)(uVar3 + uVar1 * -4) < 0 == SBORROW4(uVar3,uVar1 * 4)) {
    iVar2 = (param_3 / param_4) * uVar1 * 4;
  }
  uVar1 = (*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc)) - iVar2;
  FUN_0c0f7fc0(param_1,uVar1 & (int)uVar1 >> 0x1f);
  return;
}


