// FUN_0c3e2ed4 @ 0xc3e2ed4  (thumb)

void FUN_0c3e2ed4(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = (**(code **)(*param_1 + 8))();
  if (iVar1 != 0x17) {
    return;
  }
  piVar3 = param_1 + 0x20;
  uVar4 = *(undefined4 *)(param_2 + 0x220);
  uVar2 = *(undefined4 *)(param_2 + 0x224);
  FUN_0c452fbc(piVar3,0x3f,1,0);
  FUN_0c452fbc(piVar3,0x48,uVar2,0);
  FUN_0c452fbc(piVar3,0xb5,uVar4,0);
  FUN_0c452fbc(piVar3,0x7e,2,0);
                    /* WARNING: Could not recover jumptable at 0x0c3e2f36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x50))(param_1,30000,0x2cbbcebc);
  return;
}


