// FUN_0c618f38 @ 0xc618f38  (thumb)

void FUN_0c618f38(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0xb0);
  puVar1 = (undefined4 *)(**(code **)(iVar6 + 0x80))(iVar6);
  if (puVar1 == (undefined4 *)0x0) {
    if (param_2 == 0) {
      (**(code **)(iVar6 + 0x84))(iVar6);
                    /* WARNING: Could not recover jumptable at 0x0c618fc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar6 + 0x88))(iVar6);
      return;
    }
  }
  else {
    uVar3 = puVar1[1];
    uVar4 = puVar1[2];
    uVar5 = puVar1[3];
    *(undefined4 *)(param_1 + 0x1a8) = *puVar1;
    *(undefined4 *)(param_1 + 0x1ac) = uVar3;
    *(undefined4 *)(param_1 + 0x1b0) = uVar4;
    *(undefined4 *)(param_1 + 0x1b4) = uVar5;
    uVar5 = puVar1[4];
    uVar3 = puVar1[6];
    uVar4 = puVar1[7];
    *(undefined4 *)(param_1 + 0x1bc) = puVar1[5];
    *(undefined4 *)(param_1 + 0x1b8) = uVar5;
    *(undefined4 *)(param_1 + 0x1c0) = uVar3;
    *(undefined4 *)(param_1 + 0x1c4) = uVar4;
    func_0x0c596140(param_1 + 0x134,param_1 + 0x1a8);
    if ((param_2 == 0) && (uVar2 = (**(code **)(iVar6 + 0x84))(iVar6), uVar2 < 55000)) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c618fae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar6 + 0x88))(iVar6);
  return;
}


