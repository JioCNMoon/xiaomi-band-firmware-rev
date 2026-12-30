// FUN_0c39e0d0 @ 0xc39e0d0  (thumb)

void FUN_0c39e0d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  
  FUN_0c0783be(param_1 + 600);
  iVar2 = (uint)*(byte *)(param_1 + 600) << 0x1f;
  pcVar3 = *(code **)(**(int **)(param_1 + 0x2a0) + 0x14);
  if (iVar2 < 0) {
    iVar1 = *(int *)(param_1 + 0x260);
  }
  else {
    iVar1 = param_1 + 0x259;
  }
  (*pcVar3)(*(int **)(param_1 + 0x2a0),iVar1,iVar2,pcVar3,param_4);
  return;
}


