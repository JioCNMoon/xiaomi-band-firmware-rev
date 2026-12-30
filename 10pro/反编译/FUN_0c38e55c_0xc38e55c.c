// FUN_0c38e55c @ 0xc38e55c  (thumb)

void FUN_0c38e55c(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = *(int *)(*param_1 + -0x10);
  iVar2 = (int)param_1 + iVar3;
  FUN_0c366bd4(*(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar2 + 0x4c);
  iVar1 = *(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar2;
  uVar4 = FUN_0c110524(*(undefined4 *)(iVar1 + 0x50),iVar1,0,0,2);
  *(undefined8 *)(iVar2 + 0xa8) = uVar4;
  Read_Clock_Offset(iVar2);
  FUN_0c366bd4(*(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar2 + 0x4c);
  FUN_0c38f0f4(*(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar2,param_2);
  return;
}


