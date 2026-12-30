// FUN_0c8de278 @ 0xc8de278  (thumb)

void FUN_0c8de278(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  
  FUN_0c15d974(param_1 + 0x274);
  iVar2 = (uint)*(byte *)(param_1 + 0x274) << 0x1f;
  pcVar3 = *(code **)(**(int **)(param_1 + 0x2c8) + 0x14);
  if (iVar2 < 0) {
    iVar1 = *(int *)(param_1 + 0x27c);
  }
  else {
    iVar1 = param_1 + 0x275;
  }
  (*pcVar3)(*(int **)(param_1 + 0x2c8),iVar1,iVar2,pcVar3,param_4);
  return;
}


