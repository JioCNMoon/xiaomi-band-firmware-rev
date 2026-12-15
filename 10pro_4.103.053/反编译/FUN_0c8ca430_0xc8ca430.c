// FUN_0c8ca430 @ 0xc8ca430  (thumb)

void FUN_0c8ca430(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  
  if (*(int *)(param_2 + 0x54) != 0) {
    iVar2 = *(int *)(*(int *)(param_2 + 0x54) + 4);
    if (iVar2 != 0) {
      FUN_0c8fd1a8(iVar2);
      if (*(int *)(param_2 + 0x54) == 0) goto LAB_0c8ca44c;
    }
    FUN_0c8fd1a8();
  }
LAB_0c8ca44c:
  iVar2 = *(int *)(param_2 + 0x48);
  if (iVar2 != 0) {
    if (((int)((uint)*(byte *)(iVar2 + 0x44) << 0x1a) < 0) &&
       ((uVar1 = *(ushort *)(iVar2 + 0x44) & 0x7f80, uVar1 == 0x1c00 || (uVar1 == 0x1b80)))) {
      FUN_0c8d2404(*(undefined4 *)(param_2 + 0x3c),*(undefined4 *)(param_2 + 0x34),
                   *(undefined4 *)(iVar2 + 0x54),iVar2,param_4);
    }
    FUN_0c8d2404(*(undefined4 *)(param_2 + 0x3c),*(undefined4 *)(param_2 + 0x34),
                 *(undefined4 *)(param_2 + 0x38));
  }
  if (*(int *)(param_2 + 0x4c) != 0) {
    FUN_0c8c19c4();
    *(undefined4 *)(param_2 + 0x4c) = 0;
  }
  return;
}


