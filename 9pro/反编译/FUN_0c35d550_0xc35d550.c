// FUN_0c35d550 @ 0xc35d550  (thumb)

void FUN_0c35d550(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0c070790();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  iVar2 = param_1 + 0x10;
  iVar1 = *(int *)(param_1 + 0x14);
  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 4);
  while (iVar2 != iVar1) {
    FUN_0c469912(iVar1);
    FUN_0c4908d4(iVar1,0x28);
    iVar1 = iVar3;
    iVar3 = *(int *)(iVar3 + 4);
  }
  *(int *)(param_1 + 0x10) = iVar2;
  *(int *)(param_1 + 0x14) = iVar2;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


