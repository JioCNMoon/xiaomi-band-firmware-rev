// FUN_0cac58a6 @ 0xcac58a6  (thumb)

void FUN_0cac58a6(int *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)(param_1 + 1);
  iVar1 = *param_1;
  if (uVar2 < *(ushort *)((int)param_1 + 6)) {
    *(undefined2 *)(iVar1 + uVar2 * 2) = param_2;
    *(short *)(param_1 + 1) = (short)param_1[1] + 1;
  }
  else {
    func_0x0cbbb388(iVar1,iVar1 + 2,(*(ushort *)((int)param_1 + 6) - 1) * 2,uVar2,param_4);
    *(undefined2 *)(*param_1 + (*(ushort *)((int)param_1 + 6) + 0x7fffffff) * 2) = param_2;
  }
  return;
}


