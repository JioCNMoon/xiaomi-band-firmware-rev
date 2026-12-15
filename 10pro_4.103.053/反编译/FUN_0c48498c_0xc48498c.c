// FUN_0c48498c @ 0xc48498c  (thumb)

void FUN_0c48498c(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 != 0x17) {
    return;
  }
  piVar2 = param_2 + 0x20;
  FUN_0c452fbc(piVar2,0x3f,1,0);
  FUN_0c452fbc(piVar2,0x48,*(undefined4 *)(param_1 + 100),0);
  FUN_0c452fbc(piVar2,0xb5,*(undefined4 *)(param_1 + 0x60),0);
  FUN_0c452fbc(piVar2,0x7e,2,0);
                    /* WARNING: Could not recover jumptable at 0x0c4849ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x50))(param_2,30000,0x2cbbcebc);
  return;
}


