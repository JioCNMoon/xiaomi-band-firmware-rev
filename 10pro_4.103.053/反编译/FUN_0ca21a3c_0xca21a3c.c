// FUN_0ca21a3c @ 0xca21a3c  (thumb)

undefined4 FUN_0ca21a3c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar1 = func_0x0cbbb1f8(param_3);
  if ((iVar1 == 0) ||
     ((iVar4 = iVar1 + -1, *(char *)(param_3 + iVar4) == '/' && (iVar1 = iVar4, iVar4 == 0)))) {
    return 0xffffffea;
  }
  iVar1 = FUN_0ca4e95c(param_3,iVar1);
  if (iVar1 == 0) {
LAB_0ca21ab4:
    uVar2 = 0xfffffff4;
  }
  else {
    uVar5 = (uint)*(ushort *)(param_1 + 0x58);
    iVar4 = uVar5 + 1;
    if (*(uint *)(param_1 + 0x14) < (uint)(iVar4 * 8)) {
      iVar6 = iVar4 * 8 + 0x40;
      iVar3 = norflash_calib_magic_word_valid_3(*(undefined4 *)(param_1 + 0x5c),iVar6);
      if (iVar3 == 0) {
        FUN_0ca57f88(iVar1);
        goto LAB_0ca21ab4;
      }
      *(int *)(param_1 + 0x14) = iVar6;
      *(short *)(param_1 + 0x58) = (short)iVar4;
      *(int *)(param_1 + 0x5c) = iVar3;
    }
    else {
      *(short *)(param_1 + 0x58) = (short)iVar4;
    }
    uVar2 = 0;
    *(int *)(param_2 + 0x20) = param_1;
    iVar4 = *(int *)(param_1 + 0x5c);
    *(int *)(iVar4 + uVar5 * 8) = param_2;
    *(int *)(iVar4 + uVar5 * 8 + 4) = iVar1;
  }
  return uVar2;
}


