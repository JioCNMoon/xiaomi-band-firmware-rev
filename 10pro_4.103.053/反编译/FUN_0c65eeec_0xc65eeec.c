// FUN_0c65eeec @ 0xc65eeec  (thumb)

undefined4 FUN_0c65eeec(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  func_0x0c5974f0();
  if (param_3 == (int *)0x0) {
    iVar3 = -1;
  }
  else {
    iVar3 = *param_3;
    if ((-1 < param_2) && (param_2 < iVar3)) {
      iVar4 = param_3[1];
      iVar3 = iVar4 + param_2 * 0x28;
      if (iVar3 == 0) {
        return 0;
      }
      uVar1 = FUN_0c5f6ed4(param_1);
      FUN_0c5f6f20(uVar1,0,*(undefined4 *)(iVar4 + param_2 * 0x28),*(undefined4 *)(iVar3 + 0xc),0,
                   *(undefined1 *)(iVar3 + 0x24),*(undefined1 *)(iVar3 + 0x15));
      if (*(char *)(iVar3 + 8) != '\0') {
        uVar2 = FUN_0c5f77ac(uVar1);
        func_0x0c5973b8(uVar2,*(undefined4 *)(iVar4 + param_2 * 0x28),*(undefined4 *)(iVar3 + 4));
      }
      if (*(char *)(iVar3 + 0x14) != '\0') {
        uVar2 = FUN_0c5f78a4(uVar1);
        func_0x0c5973b8(uVar2,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 0x10));
      }
      if (*(int *)(iVar3 + 0x1c) != 0) {
        uVar2 = FUN_0c5f7a38(uVar1);
        func_0x0c595e50(uVar2,*(undefined4 *)(iVar3 + 0x1c),7,*(undefined4 *)(iVar3 + 0x20));
      }
      if (*(int *)(iVar3 + 0x18) != 0) {
        func_0x0c595e50(uVar1,*(int *)(iVar3 + 0x18),7,*(undefined4 *)(iVar3 + 0x20));
      }
      FUN_0c5f7aa4(uVar1,*(undefined1 *)(iVar3 + 0x25));
      return uVar1;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc57880,0x2cc5785c,0x2cdcb694,param_3,param_2,iVar3);
  return 0;
}


