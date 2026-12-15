// FUN_0c2cb5ac @ 0xc2cb5ac  (thumb)

uint FUN_0c2cb5ac(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint auStack_50 [4];
  int aiStack_40 [8];
  
  iVar8 = *(int *)(param_4 + 8);
  if ((*(int *)(param_4 + 0x14c) != -1 || *(int *)(param_4 + 0x148) != -1) &&
     (*(int *)(param_4 + 0x14c) == *(int *)(param_4 + 0x154) &&
      *(int *)(param_4 + 0x148) == *(int *)(param_4 + 0x150))) {
    return 0;
  }
  if (*(int *)(iVar8 + 0x60) != 0) {
    FUN_0c2d8f30(&uStack_60);
    iVar1 = FUN_0c2d8f80(uStack_60,uStack_5c,uStack_58,uStack_54,*(undefined4 *)(param_4 + 0x20),
                         *(undefined4 *)(param_4 + 0x24),*(undefined4 *)(param_4 + 0x28),
                         *(undefined4 *)(param_4 + 0x2c));
    if (*(int *)(iVar8 + 0x60) < iVar1) {
      return 0;
    }
    uVar2 = *(int *)(iVar8 + 0x60) - iVar1;
    auStack_50[1] = 0;
    auStack_50[0] = uVar2 / 1000;
    auStack_50[2] = (uVar2 % 1000) * 1000;
    func_0x0c596e18(aiStack_40,0);
    uVar2 = *(uint *)(param_4 + 0x50);
    aiStack_40[(int)uVar2 >> 5] = 1 << (uVar2 & 0x1f);
    iVar1 = FUN_0ca293e0(uVar2 + 1,aiStack_40,0,0,auStack_50);
    if (iVar1 == 0) {
      return 0;
    }
  }
  uVar2 = FUN_0ca28e80(*(undefined4 *)(param_4 + 0x50),param_1,param_3 * param_2);
  if ((int)uVar2 < 0) {
    piVar3 = (int *)FUN_0ca40254();
    if (*piVar3 == 0xb) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      *puVar4 = 0;
      *(undefined1 *)(iVar8 + 0x1ae) = 1;
      return 0x10000001;
    }
    uVar2 = 0;
  }
  uVar6 = *(uint *)(param_4 + 0x148);
  iVar1 = *(int *)(param_4 + 0x14c);
  if (iVar1 != -1 || uVar6 != 0xffffffff) {
    uVar5 = uVar2 + *(uint *)(param_4 + 0x150);
    iVar7 = *(int *)(param_4 + 0x154) +
            ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,*(uint *)(param_4 + 0x150));
    if ((int)((iVar1 - iVar7) - (uint)(uVar6 < uVar5)) < 0 !=
        (SBORROW4(iVar1,iVar7) != SBORROW4(iVar1 - iVar7,(uint)(uVar6 < uVar5)))) {
      FUN_0c2d1c04(*(undefined4 *)(*(int *)(param_4 + 8) + 0x2c0),0x2cbef5f4,uVar5 - uVar6,
                   (iVar7 - iVar1) - (uint)(uVar5 < uVar6));
      uVar2 = *(int *)(param_4 + 0x148) - *(int *)(param_4 + 0x150);
    }
  }
  *(undefined1 *)(iVar8 + 0x1ae) = 0;
  return uVar2;
}


