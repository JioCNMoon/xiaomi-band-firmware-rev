// FUN_0c9e79a0 @ 0xc9e79a0  (thumb)

uint FUN_0c9e79a0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 == 0) {
    return 0;
  }
  piVar4 = (int *)(*(int *)(param_1 + 0x78) + 7U & 0xfffffff8);
  uVar2 = (*(int *)(param_1 + 0x78) + param_2 & 0xfffffff8U) - (int)piVar4;
  uVar1 = uVar2 >> 2;
  while( true ) {
    if (uVar2 == 0) {
      return uVar1;
    }
    iVar3 = *piVar4;
    piVar4 = piVar4 + 1;
    if (iVar3 != -0x21524111) break;
    uVar1 = uVar1 - 1;
    uVar2 = uVar1;
  }
  return uVar1 << 2;
}


