// FUN_0c49b574 @ 0xc49b574  (thumb)

undefined4 FUN_0c49b574(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 < *(int *)(param_3 + 0x10)) {
    uVar1 = FUN_0c408514();
    iVar3 = param_3 + param_2 * 0x18;
    FUN_0c408560(uVar1,0,*(undefined4 *)(iVar3 + 0x14),0,0,
                 *(undefined1 *)(param_3 + (param_2 + 1) * 0x18 + 4),*(undefined1 *)(iVar3 + 0x24));
    iVar2 = FUN_0c408c60(uVar1);
    FUN_0c408ca0(uVar1,0);
    if (*(int *)(iVar3 + 0x28) != 0) {
      func_0x0c4c9570(uVar1);
      func_0x0c4c9570(iVar2,*(undefined4 *)(iVar3 + 0x28));
      func_0x0c4c83f0(uVar1,*(undefined4 *)(iVar3 + 0x28),7,param_3);
      func_0x0c4c83f0(iVar2,*(undefined4 *)(iVar3 + 0x28),7,param_3);
    }
    if (iVar2 != 0) {
      func_0x0c4c91b0(iVar2,4);
      if (*(int *)(param_3 + param_2 * 0x18 + 0x24) == 2) {
        FUN_0c99f4cc(*(undefined4 *)(param_3 + 0xc),iVar2);
      }
    }
    iVar2 = FUN_0c408ae0(uVar1);
    if (iVar2 != 0) {
      FwErrCode(iVar2,0);
      iVar3 = FUN_0c3fb858();
      if (iVar3 == 9) {
        func_0x0c4c80e8(iVar2,0x38);
      }
    }
    iVar2 = FUN_0c408b30(uVar1);
    if (iVar2 != 0) {
      VendorErrors(iVar2,0);
    }
    return uVar1;
  }
  return 0;
}


