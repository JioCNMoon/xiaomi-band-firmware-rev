// set_def_settings @ 0xc192588  (thumb)

void set_def_settings(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *param_1;
  func_0x0c440ddc();
  iVar3 = on_signal((int)param_1 + *(int *)(iVar3 + -0xc) + 4,param_1 + 1,0x11);
  if (iVar3 != 0x11) {
    uVar2 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x540);
    puVar1 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c6731bb,0x2c670e35,uVar2,*puVar1);
  }
  param_1[0x2a] = 0;
  param_1[2] = 0;
  return;
}


