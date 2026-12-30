// FUN_0c0f7ffc @ 0xc0f7ffc  (thumb)

void FUN_0c0f7ffc(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = *(uint *)(param_1 + 0x10) / 100;
  iVar3 = 0x7fffffff;
  uVar4 = 0x7fffffff / uVar2;
  uVar1 = (uint)*(byte *)(param_1 + 0x53);
  if (uVar4 != uVar1 * 4 && (int)(uVar4 + uVar1 * -4) < 0 == SBORROW4(uVar4,uVar1 * 4)) {
    iVar3 = uVar2 * uVar1 * 4;
  }
  uVar1 = (*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc)) - iVar3;
  FUN_0c0f7fc0(param_1,uVar1 & (int)uVar1 >> 0x1f);
  return;
}


