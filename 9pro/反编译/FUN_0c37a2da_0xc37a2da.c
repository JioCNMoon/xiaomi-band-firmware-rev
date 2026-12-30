// FUN_0c37a2da @ 0xc37a2da  (thumb)

undefined4 FUN_0c37a2da(int param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_r7;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  iVar4 = *(int *)(param_1 + 0x20);
  FUN_0c07813e(unaff_r7 + 0xc4,param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  piVar1 = (int *)FUN_0c37a190();
  *piVar1 = iVar2 + 1;
  piVar1[1] = iVar4;
  FUN_0c0761d8(unaff_r7 + 0xc4);
  return uVar3;
}


