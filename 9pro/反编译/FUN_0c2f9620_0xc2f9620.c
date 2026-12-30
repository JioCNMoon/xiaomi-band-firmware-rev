// FUN_0c2f9620 @ 0xc2f9620  (thumb)

undefined4 FUN_0c2f9620(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x4c);
  if (iVar3 == 0) {
    return 0xfffffffe;
  }
  if (*(short *)(param_1 + 0x28) == 0) {
    uVar1 = FUN_0c46a95c(param_1 + 0x20);
    *(ushort *)(param_1 + 0x28) = (ushort)((uVar1 & 0xff) << 8) | (ushort)(uVar1 >> 8) & 0xff;
  }
  iVar3 = FUN_0c2f7a08(param_1,iVar3 + 4);
  if (iVar3 == 0) {
    return 0xffffff9b;
  }
  if (-1 < *(int *)(iVar3 + 0x14) << 0x1e) {
    return 0xffffff8f;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    if (*(int *)(param_1 + 0x54) == iVar3) goto LAB_0c2f9676;
    FUN_0c2f95c8(*(int *)(param_1 + 0x54),*(int *)(param_1 + 0x58),param_1 + 8,param_1 + 0xc);
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  uVar2 = FUN_0c2f7a88(iVar3,param_1 + 8,param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x58) = uVar2;
LAB_0c2f9676:
  if (*(int *)(param_1 + 0x58) == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    *(int *)(param_1 + 0x54) = iVar3;
    *(undefined2 *)(*(int *)(param_1 + 0x58) + 0x14) = 0x1010;
    *(int *)(*(int *)(param_1 + 0x58) + 0x10) = param_1;
    *(undefined **)(*(int *)(param_1 + 0x58) + 0xc) = &UNK_0c37bdf1;
    FUN_0c2f7000(iVar3);
    uVar2 = 0;
  }
  return uVar2;
}


