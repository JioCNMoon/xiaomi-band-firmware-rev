// FUN_0c4b7aba @ 0xc4b7aba  (thumb)

void FUN_0c4b7aba(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *(ushort *)(param_1 + 1);
  uVar3 = (uint)uVar1;
  iVar2 = *param_1;
  if (uVar3 < *(ushort *)((int)param_1 + 6)) {
    *(undefined4 *)(iVar2 + uVar3 * 4) = param_2;
    *(ushort *)(param_1 + 1) = uVar1 + 1;
  }
  else {
    func_0x0c4349f0(iVar2,iVar2 + 4,(*(ushort *)((int)param_1 + 6) - 1) * 4,uVar3,param_4);
    *(undefined4 *)(*param_1 + (*(ushort *)((int)param_1 + 6) + 0x3fffffff) * 4) = param_2;
  }
  return;
}


