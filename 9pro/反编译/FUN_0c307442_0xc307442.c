// FUN_0c307442 @ 0xc307442  (thumb)

bool FUN_0c307442(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  iVar1 = FUN_0c30737e();
  return *(int *)(param_1 + 0xc) * (iVar1 + iVar2) + param_2 < *(int *)(param_1 + 0xd70);
}


