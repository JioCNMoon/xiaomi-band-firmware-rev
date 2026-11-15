// get_chart_history_data @ 0xc197f48  (thumb)

bool get_chart_history_data(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 4);
  uVar1 = *(uint *)(param_1 + 8);
  uVar2 = *(uint *)(*(int *)(iVar3 + 0x54) + 0x34);
  if (uVar1 < uVar2) {
    *(uint *)(param_1 + 8) = *(ushort *)(iVar3 + 0x14) + uVar1;
    *(undefined1 *)(iVar3 + 0x5c) = 8;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x68) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x54) + 0x34);
  }
  return uVar1 < uVar2;
}


