// FUN_0c14e67a @ 0xc14e67a  (thumb)

undefined4 FUN_0c14e67a(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 8) + param_3;
  if ((*(int *)(param_1 + 0xc) < iVar1) && (iVar1 = FUN_0c14e4e0(param_1,iVar1,0), iVar1 != 0)) {
    uVar2 = 0xffffffff;
  }
  else if (*(int *)(param_1 + 0x10) == 0) {
    func_0x0c4349f0(*(int *)(param_1 + 8) + 0x10 + *(int *)(param_1 + 4),param_2,param_3);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3;
    uVar2 = 0;
  }
  else {
    for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
      *(ushort *)(*(int *)(param_1 + 4) + (*(int *)(param_1 + 8) + iVar1 + 8) * 2) =
           (ushort)*(byte *)(param_2 + iVar1);
    }
    uVar2 = 0;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3;
  }
  return uVar2;
}


