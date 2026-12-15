// FUN_0c22e870 @ 0xc22e870  (thumb)

undefined4 FUN_0c22e870(int param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 0xc) < iVar3 + param_3) {
    iVar3 = FUN_0c22e6d4(param_1,iVar3 + param_3,0);
    if (iVar3 != 0) {
      return 0xffffffff;
    }
    iVar3 = *(int *)(param_1 + 8);
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    func_0x0c595e30(*(int *)(param_1 + 4) + iVar3 + 0x10,param_2,param_3);
    iVar3 = *(int *)(param_1 + 8);
  }
  else if (0 < param_3) {
    *(ushort *)(*(int *)(param_1 + 4) + (iVar3 + 8) * 2) = (ushort)*param_2;
    if (param_3 != 1) {
      pbVar2 = param_2;
      do {
        pbVar1 = pbVar2 + 1;
        *(ushort *)
         (*(int *)(param_1 + 4) + (int)(pbVar2 + (*(int *)(param_1 + 8) - (int)param_2) + 9) * 2) =
             (ushort)*pbVar1;
        pbVar2 = pbVar1;
      } while (pbVar1 != param_2 + param_3 + -1);
    }
    iVar3 = *(int *)(param_1 + 8);
  }
  *(int *)(param_1 + 8) = param_3 + iVar3;
  return 0;
}


