// FUN_0c591198 @ 0xc591198  (thumb)

undefined4 FUN_0c591198(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*param_1 + -0x34);
  iVar2 = (int)param_1 + iVar1 + 0xb0;
  iVar1 = (int)param_1 + *(int *)(*(int *)((int)param_1 + iVar1) + -0xc) + iVar1;
  if (*(char *)(iVar1 + 0x704) == '\x05') {
    FUN_0c58ed18(iVar1,iVar2);
  }
  func_0x0c595e30(iVar2,param_2,200);
  return 0;
}


