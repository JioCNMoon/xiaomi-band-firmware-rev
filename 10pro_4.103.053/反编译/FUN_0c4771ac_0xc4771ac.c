// FUN_0c4771ac @ 0xc4771ac  (thumb)

void FUN_0c4771ac(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint *puStack_2c;
  undefined4 uStack_28;
  undefined4 **ppuStack_24;
  int iStack_20;
  uint uStack_4;
  
  piVar7 = param_1 + 0x20;
  iStack_20 = param_5;
  FUN_0c4402b0();
  iVar1 = FUN_0c453cf8(piVar7);
  iVar2 = FUN_0c453d28(piVar7);
  iVar3 = FUN_0c453d58(piVar7);
  iVar4 = FUN_0c453d88(piVar7);
  uVar6 = (((param_4 - iVar1) - iVar2) - iVar3) - iVar4;
  iVar1 = FUN_0c453d10(piVar7);
  iVar2 = FUN_0c453d40(piVar7);
  iVar3 = FUN_0c453d70(piVar7);
  iVar4 = FUN_0c453da0(piVar7);
  uVar5 = (((param_5 - iVar1) - iVar2) - iVar3) - iVar4;
  iVar1 = func_0x0c596050(param_1[0x30]);
  uStack_4 = uVar6;
  if ((int)uVar5 <= (int)uVar6) {
    uStack_4 = uVar5;
  }
  uVar5 = (uint)*(ushort *)(iVar1 + 6);
  if ((uint)*(ushort *)(iVar1 + 4) <= (uint)*(ushort *)(iVar1 + 6)) {
    uVar5 = (uint)*(ushort *)(iVar1 + 4);
  }
  if (0 < (int)uStack_4) {
    if (uVar5 != uStack_4) {
      func_0x0c5971b0(param_1[0x30]);
      iVar1 = (**(code **)(*param_1 + 0xec))(param_1,2);
      if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c477256. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_1 + 0xe4))(param_1,2);
        return;
      }
    }
    return;
  }
  if (iRam200d7038 < 3) {
    puStack_2c = &uStack_4;
    ppuStack_24 = &puStack_2c;
    uStack_28 = 0x2cc1d330;
    FUN_0ca4ef40(iRam2cdae82c,iRam2cdae82c >> 0x1f,0x2cc1d08c,0x2cc1d348,&uStack_28);
  }
  return;
}


