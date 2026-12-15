// FUN_0c25edea @ 0xc25edea  (thumb)

undefined4 FUN_0c25edea(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 in_stack_00000000;
  
  iVar2 = *param_1;
  FUN_0c23cb50(iVar2,3,in_stack_00000000,&stack0x00000004,0);
  iVar1 = param_1[0x10];
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x68);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    iVar1 = iVar1 << 1;
  }
  FUN_0c225c98(iVar2,iVar1,*(undefined4 *)(*(int *)(iVar2 + 0x10) + 0x80),
               *(undefined4 *)(*(int *)(iVar2 + 0x10) + 0x84),param_1[3],param_1[2],iVar1);
  return 0xffffffff;
}


