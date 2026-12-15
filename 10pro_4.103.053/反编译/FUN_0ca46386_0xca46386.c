// FUN_0ca46386 @ 0xca46386  (thumb)

undefined4 FUN_0ca46386(char *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (param_1 == (char *)0x0) {
    FUN_0ca3dfe4(0x2ccfcfe8,0x5b,0);
    iVar1 = 0;
  }
  else {
    if (*param_1 == '/') {
      uVar2 = func_0x0cbbb1f8();
      if (0xff < uVar2) {
LAB_0ca463d8:
        puVar3 = (undefined4 *)FUN_0ca40254();
        *puVar3 = 0x24;
        return 0;
      }
      iVar1 = FUN_0ca4eed4(param_1,0x2f);
      uVar2 = func_0x0cbbb1f8(iVar1 + 1);
      if (0x5f < uVar2) goto LAB_0ca463d8;
    }
    puStack_18 = &stack0x00000004;
    iVar1 = FUN_0ca212e0(&uStack_1c,param_1,in_stack_00000000,in_stack_00000004,in_stack_00000008);
    if (-1 < iVar1) {
      return uStack_1c;
    }
  }
  piVar4 = (int *)FUN_0ca40254();
  *piVar4 = -iVar1;
  return 0;
}


