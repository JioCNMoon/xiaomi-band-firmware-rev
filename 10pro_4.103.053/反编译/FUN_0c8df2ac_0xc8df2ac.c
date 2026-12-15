// FUN_0c8df2ac @ 0xc8df2ac  (thumb)

undefined4 FUN_0c8df2ac(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  zinitix_write_reg_base();
  piVar1 = (int *)FUN_0c1a00b4(param_1,1,0x2cccefe8);
  iVar2 = *piVar1;
  FUN_0ca57f88(*(undefined4 *)(iVar2 + 0xc));
  func_0x0c596ec8(iVar2);
  return 0;
}


