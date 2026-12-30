// FUN_0c11632c @ 0xc11632c  (thumb)

uint FUN_0c11632c(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)bRam200bbea4;
  if (uVar2 != 0) {
    if (cRam200bbeb8 != '\0') {
      return 0xffff;
    }
    uVar2 = 1;
  }
  iVar1 = uVar2 * 0x14;
  *(undefined4 *)(iVar1 + 0x200bbea8) = param_3;
  *(undefined4 *)(iVar1 + 0x200bbeb0) = param_1;
  *(undefined1 *)(iVar1 + 0x200bbea4) = 1;
  *(undefined1 *)(iVar1 + 0x200bbeae) = param_2;
  *(undefined2 *)(iVar1 + 0x200bbeac) = 0x10;
  return uVar2;
}


