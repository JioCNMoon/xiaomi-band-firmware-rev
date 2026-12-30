// FUN_0c442c78 @ 0xc442c78  (thumb)

undefined4 FUN_0c442c78(int param_1,int *param_2,longlong *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *param_2;
  uVar4 = *(uint *)(param_1 + 4) & 0x7fffffff;
  if (iVar3 < (int)uVar4) {
    iVar1 = FUN_0c14b04c(param_1,iVar3);
    if (((iVar1 - 0x30U < 10) && (iVar3 + 1 < (int)uVar4)) &&
       (iVar2 = FUN_0c14b04c(param_1), iVar2 - 0x30U < 10)) {
      *param_3 = (longlong)(int)(iVar1 - 0x30U) * 10 + (longlong)iVar2 + -0x30;
      *param_2 = iVar3 + 2;
      return 0;
    }
  }
  return 0xffffffff;
}


