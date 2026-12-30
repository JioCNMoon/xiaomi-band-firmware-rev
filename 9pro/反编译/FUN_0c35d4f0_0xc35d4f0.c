// FUN_0c35d4f0 @ 0xc35d4f0  (thumb)

void FUN_0c35d4f0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_14;
  
  if (param_2 != 0) {
    iStack_14 = param_2;
    FUN_0c094f54(*(int *)(param_1 + 4) + 200);
    iVar2 = *(int *)(param_1 + 4);
    uVar1 = FUN_0c35d49e(*(undefined4 *)(iVar2 + 0x104),*(undefined4 *)(iVar2 + 0x108),&iStack_14);
    FUN_0c35d4cc(iVar2 + 0x104,uVar1,*(undefined4 *)(*(int *)(param_1 + 4) + 0x108));
    FUN_0c094f70(*(int *)(param_1 + 4) + 200);
  }
  return;
}


