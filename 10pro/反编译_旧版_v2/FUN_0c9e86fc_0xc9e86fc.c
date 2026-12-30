// FUN_0c9e86fc @ 0xc9e86fc  (FUN_0c3a2658)

undefined4 FUN_0c9e86fc(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iStack_18;
  int iStack_14;
  
  piVar1 = (int *)func_0x0c60c160(param_1,1,0x2ccb96f8);
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    func_0x0c60b864(param_1,0x2ccb9704);
    iVar2 = *piVar1;
  }
  func_0x0ca00650(iVar2,&iStack_18);
  func_0x0c609dbc(param_1,extraout_r1,iStack_18,iStack_18 >> 0x1f);
  func_0x0c609dbc(param_1,extraout_r1_00,iStack_14,iStack_14 >> 0x1f);
  return 2;
}


