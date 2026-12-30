// FUN_0c38e624 @ 0xc38e624  (thumb)

undefined4 FUN_0c38e624(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(*param_1 + -0x28);
  iVar3 = (int)param_1 + iVar4;
  iVar1 = *(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar3;
  if ((*(byte *)(iVar1 + 0x67c) & 0xfd) != 5) {
    FUN_0c366bd4(iVar1 + 0x4c);
    FUN_0c110524(*(undefined4 *)(*(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar3 + 0x50),
                 extraout_r1,*(undefined4 *)(iVar3 + 0xa8),*(undefined4 *)(iVar3 + 0xac),0);
    Read_Clock_Offset(iVar3);
    FUN_0c366bd4(*(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar3 + 0x4c);
    uVar2 = FUN_0c38f1f8(*(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar3,param_2);
    return uVar2;
  }
  return 1;
}


