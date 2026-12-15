// FUN_0c283d44 @ 0xc283d44  (thumb)

int FUN_0c283d44(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == 0) {
    return -0x16;
  }
  iVar1 = FUN_0c2794b8();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (-1 < *(int *)(param_1 + 0x6c)) {
    iVar1 = FUN_0c2874e0();
    if (-1 < iVar1) {
      iVar2 = *(int *)(param_1 + 0x74);
      *(undefined4 *)(param_1 + 0x6c) = 0xffffffff;
      goto joined_r0x0c283d7c;
    }
    piVar3 = (int *)FUN_0ca40254();
    iVar1 = -*piVar3;
  }
  iVar2 = *(int *)(param_1 + 0x74);
joined_r0x0c283d7c:
  if (iVar2 != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  return iVar1;
}


