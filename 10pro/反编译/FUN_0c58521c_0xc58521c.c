// FUN_0c58521c @ 0xc58521c  (thumb)

void FUN_0c58521c(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint unaff_r4;
  int unaff_r6;
  int iVar3;
  int unaff_r7;
  undefined4 uVar4;
  bool in_CY;
  
  iVar3 = unaff_r6 - (uint)!in_CY;
  iVar3 = FUN_0c67e758(param_3 * 0x11e,
                       ((((iVar3 + (iVar3 * 8 | param_3 >> 0x1d) + (uint)CARRY4(param_3 * 8,param_3)
                          ) * 0x10 | param_3 * 9 >> 0x1c) - iVar3) -
                       (uint)(param_3 * 0x90 < param_3)) * 2 +
                       (uint)CARRY4(param_3 * 0x8f,param_3 * 0x8f),
                       *(uint *)(unaff_r7 + 0x28) - unaff_r4,
                       *(int *)(unaff_r7 + 0x2c) - (uint)(*(uint *)(unaff_r7 + 0x28) < unaff_r4));
  uVar4 = *(undefined4 *)(unaff_r7 + 0x10);
  iVar3 = iVar3 - param_1 / 2;
  func_0x0c4c7cf0(uVar4);
  iVar1 = func_0x0c4c9448(uVar4,0,8);
  *(int *)(unaff_r7 + 0x24) = iVar1;
  iVar2 = func_0x0c4c8100(uVar4);
  if (iVar1 + iVar2 <= iVar3) {
    uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
    func_0x0c4c9448(uVar4,0,8);
    iVar1 = func_0x0c4c9448(uVar4,0,8);
    *(int *)(unaff_r7 + 0x24) = iVar1;
    if (param_1 + iVar3 <= iVar1) {
      func_0x0c4c9188();
      return;
    }
  }
  func_0x0c4c8960();
  return;
}


