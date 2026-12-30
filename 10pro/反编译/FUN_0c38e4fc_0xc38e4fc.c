// FUN_0c38e4fc @ 0xc38e4fc  (thumb)

void FUN_0c38e4fc(int *param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*param_1 + -0x20);
  iVar1 = (int)param_1 + iVar2;
  FUN_0c366bd4(*(int *)(*(int *)((int)param_1 + iVar2) + -0xc) + iVar1 + 0x4c);
  FUN_0c110524(*(undefined4 *)(*(int *)(*(int *)((int)param_1 + iVar2) + -0xc) + iVar1 + 0x50),
               extraout_r1,*(undefined4 *)(iVar1 + 0xa8),*(undefined4 *)(iVar1 + 0xac),0);
  Read_Clock_Offset(iVar1);
  FUN_0c366bd4(*(int *)(*(int *)((int)param_1 + iVar2) + -0xc) + iVar1 + 0x4c);
  FUN_0c38f034(*(int *)(*(int *)((int)param_1 + iVar2) + -0xc) + iVar1,param_2);
  return;
}


