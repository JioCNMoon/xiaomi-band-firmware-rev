// FUN_0c391574 @ 0xc391574  (FUN_0c3a2658)

undefined4 FUN_0c391574(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*param_1 + -0x28);
  iVar2 = (int)param_1 + iVar1 + 0xb0;
  iVar1 = (int)param_1 + *(int *)(*(int *)((int)param_1 + iVar1) + -0xc) + iVar1;
  if (*(char *)(iVar1 + 0x67c) == '\x05') {
    func_0x0c38f034(iVar1,iVar2);
  }
  func_0x0c4c8db0(iVar2,param_2,0xc0);
  return 0;
}


