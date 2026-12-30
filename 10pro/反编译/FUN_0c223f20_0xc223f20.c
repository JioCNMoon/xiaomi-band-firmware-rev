// FUN_0c223f20 @ 0xc223f20  (thumb)

int FUN_0c223f20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0xb0) != 0) {
    return *(int *)(param_1 + 0xb0);
  }
  iVar1 = *(int *)(param_1 + 0x98);
  if (iVar1 == -1) {
    iVar1 = FUN_0c21bd40(2,1,0,0,param_4);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar3 = FUN_0c220654(param_1,iVar1,0);
    if (iVar3 != 0) {
      FUN_0c21bf58(iVar1);
      return iVar3;
    }
    iVar1 = *(int *)(param_1 + 0x98);
  }
  iVar1 = Surname(iVar1,param_2);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0c1245bc();
    return -*piVar2;
  }
  *(undefined4 *)(param_1 + 0xac) = param_3;
  *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x2000;
  *(undefined4 *)(param_1 + 0x74) = &UNK_0c2e0779;
  FUN_0c21c1b0(*(undefined4 *)(param_1 + 4),(undefined4 *)(param_1 + 0x74),1);
  return 0;
}


