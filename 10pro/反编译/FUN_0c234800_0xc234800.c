// FUN_0c234800 @ 0xc234800  (thumb)

undefined4 FUN_0c234800(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  longlong lVar9;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar5 = *(int *)(param_1 + 0x928);
  *param_2 = 0;
  if (iVar5 == 0) {
    return 6;
  }
  FUN_0c129b1c(*(undefined4 *)(iVar5 + 0x10));
  iVar6 = *(int *)(iVar5 + 0x14);
  FUN_0c144f08(*(undefined4 *)(iVar5 + 0x10));
  if (iVar6 == 0) {
    wxpay_bind_success(&uStack_30);
    lVar9 = FUN_0c261590(uStack_30,uStack_2c,uStack_28,uStack_24,*(undefined4 *)(param_1 + 0x708),
                         *(undefined4 *)(param_1 + 0x70c),*(undefined4 *)(param_1 + 0x710),
                         *(undefined4 *)(param_1 + 0x714));
    uVar1 = (uint)lVar9;
    if (lVar9 < 0) {
      uVar1 = 0;
    }
    uVar4 = *(uint *)(iVar5 + 4);
    uVar3 = (uint)((ulonglong)lVar9 >> 0x20);
    if (lVar9 < 0) {
      uVar3 = uVar1;
    }
    if (uVar4 == 0) {
      uVar4 = 1;
      *(undefined4 *)(iVar5 + 4) = 1;
    }
    else {
      iVar6 = *(int *)(iVar5 + 0xc);
      bVar7 = uVar1 < *(uint *)(iVar5 + 8);
      bVar8 = SBORROW4(uVar3,iVar6) != SBORROW4(uVar3 - iVar6,(uint)bVar7);
      bVar7 = (int)((uVar3 - iVar6) - (uint)bVar7) < 0;
      if (bVar7 == bVar8) {
        uVar4 = uVar4 << 1;
      }
      if (bVar7 == bVar8) {
        *(uint *)(iVar5 + 4) = uVar4;
      }
      if (0xfa < uVar4) {
        uVar4 = 0xfa;
        *(undefined4 *)(iVar5 + 4) = 0xfa;
      }
    }
    iVar6 = uVar3 + CARRY4(uVar1,uVar4);
    *(uint *)(iVar5 + 8) = uVar1 + uVar4;
    *(int *)(iVar5 + 0xc) = iVar6;
    FUN_0c256d08(param_1,iVar6,uVar4,0,1);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x928);
    FUN_0c248d5c(param_1,*(undefined4 *)(iVar5 + 0x2c),*(undefined4 *)(iVar5 + 0x30));
    *(undefined4 *)(iVar5 + 0x30) = 0;
    if (*(int *)(param_1 + 0x924) == 0) {
      uVar2 = FUN_0c249af8(param_1);
      FUN_0c2344a4(param_1 + 0x920);
      return uVar2;
    }
    FUN_0c2344a4(param_1 + 0x920);
    *param_2 = *(undefined4 *)(param_1 + 0x924);
  }
  return 0;
}


