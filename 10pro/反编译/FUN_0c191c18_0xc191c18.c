// FUN_0c191c18 @ 0xc191c18  (thumb)

int FUN_0c191c18(int param_1)

{
  uint uVar1;
  int iVar2;
  int unaff_r7;
  int iVar3;
  int unaff_r9;
  uint uVar4;
  
  uVar1 = unaff_r9 - 6;
  if (5 < uVar1) {
    uVar1 = 6;
  }
  iVar2 = unaff_r7 + 0x1c;
  *(undefined4 *)(unaff_r7 + 0x18) = 0x200c9724;
  *(undefined4 *)(unaff_r7 + 0x10) = 1;
  *(undefined4 *)(unaff_r7 + 0x14) = 2;
  *(undefined4 *)(unaff_r7 + 4) = 1;
  *(int *)(unaff_r7 + 0xc) = iVar2;
  func_0x0c4c8980(iVar2,0,0x2c);
  iVar3 = *(int *)(param_1 + 8);
  func_0x0c4c8db0(iVar2,iVar3 + 0x18,uVar1 << 2);
  *(uint *)(unaff_r7 + 8) = uVar1 + 2;
  if ((unaff_r9 != 6) && (*(undefined4 *)(iVar3 + 0x18) = 0, 7 < *(uint *)(param_1 + 4))) {
    uVar1 = 7;
    do {
      *(undefined4 *)(*(int *)(param_1 + 8) + uVar1 * 4) = 0;
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 4));
  }
  iVar3 = FUN_0c18571c(unaff_r7 + 4,unaff_r7 + 4,unaff_r7 + 0x10);
  if ((iVar3 == 0) && (iVar3 = FUN_0c184ee4(param_1,param_1,unaff_r7 + 4), iVar3 == 0)) {
    uVar4 = *(uint *)(param_1 + 4);
    uVar1 = uVar4 - 6;
    if (5 < uVar1) {
      uVar1 = 6;
    }
    func_0x0c4c8980(iVar2,0,0x2c);
    iVar3 = *(int *)(param_1 + 8);
    func_0x0c4c8db0(iVar2,iVar3 + 0x18,uVar1 << 2);
    *(uint *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 0x14) + uVar1;
    if (6 < uVar4) {
      *(undefined4 *)(iVar3 + 0x18) = 0;
      if (7 < *(uint *)(param_1 + 4)) {
        uVar1 = 7;
        do {
          *(undefined4 *)(*(int *)(param_1 + 8) + uVar1 * 4) = 0;
          uVar1 = uVar1 + 1;
        } while (uVar1 < *(uint *)(param_1 + 4));
      }
    }
    iVar3 = FUN_0c18571c(unaff_r7 + 4,unaff_r7 + 4,unaff_r7 + 0x10);
    if (iVar3 == 0) {
      iVar2 = FUN_0c184ee4(param_1,param_1,unaff_r7 + 4);
      return iVar2;
    }
  }
  return iVar3;
}


