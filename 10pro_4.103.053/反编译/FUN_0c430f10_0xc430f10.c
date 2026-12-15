// FUN_0c430f10 @ 0xc430f10  (thumb)

undefined4 FUN_0c430f10(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar6;
  
  if (*(code **)(*param_1 + 0xa8) != (code *)0xc430e7d) {
                    /* WARNING: Could not recover jumptable at 0x0c430f62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*param_1 + 0xa8))(param_1,0x2cbe7f20);
    return uVar2;
  }
  iVar1 = FUN_0ca4ed90(0x2cbe7f21,0x2cbe7f21,4);
  if (iVar1 == 0) {
    uVar2 = (*pcRam20103754)(param_1);
    if (cRam20103758 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0c430f48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(*param_1 + 0xe4))(param_1);
      return uVar2;
    }
    return uVar2;
  }
  uVar3 = func_0x0c5975d8(0x2cbe7f20);
  if (uVar3 - 4 < 4) {
    uVar5 = (uint)bRam2cbe7f20;
    uVar6 = *(byte *)(uVar5 + 0x2cdad264) + uVar3;
    if ((((uVar6 < 0xc) && (uVar3 == *(byte *)(uVar6 + 0x2cdad258))) &&
        (pbVar4 = *(byte **)(uVar6 * 8 + 0x2cdad1f8), *pbVar4 == uVar5)) &&
       (iVar1 = FUN_0ca4ed90(0x2cbe7f21,pbVar4 + 1,uVar3 - 1,uVar5,unaff_r4,unaff_r5), iVar1 == 0))
    {
      iVar1 = *(int *)(uVar6 * 8 + 0x2cdad1fc);
      (**(code **)(iVar1 * 8 + 0x20103818))(param_1);
      if (*(char *)(iVar1 * 8 + 0x2010381c) != '\0') {
        (**(code **)(*param_1 + 0xe4))(param_1);
      }
      return 0;
    }
  }
  return 1;
}


