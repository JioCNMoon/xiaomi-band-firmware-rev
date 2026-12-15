// FUN_0c4ca5bc @ 0xc4ca5bc  (thumb)

void FUN_0c4ca5bc(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_0c4d4674();
  iVar2 = *(int *)(*(int *)(iVar1 + 0x148) + 0x78);
  iVar1 = (**(code **)(*param_2 + 8))();
  if (iVar1 != 0x17) {
    return;
  }
  piVar4 = param_2 + 0x20;
  uVar5 = *(undefined4 *)(iVar2 + 0x220);
  uVar3 = *(undefined4 *)(iVar2 + 0x224);
  FUN_0c452fbc(piVar4,0x3f,1,0,unaff_r4);
  FUN_0c452fbc(piVar4,0x48,uVar3,0);
  FUN_0c452fbc(piVar4,0xb5,uVar5,0);
  FUN_0c452fbc(piVar4,0x7e,2,0);
                    /* WARNING: Could not recover jumptable at 0x0c3e2f36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x50))(param_2,30000,0x2cbbcebc);
  return;
}


