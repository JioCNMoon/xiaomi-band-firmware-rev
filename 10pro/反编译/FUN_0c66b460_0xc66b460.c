// FUN_0c66b460 @ 0xc66b460  (thumb)

void FUN_0c66b460(ushort *param_1)

{
  int iVar1;
  uint uVar2;
  
  if (((*param_1 < 0x700) && (uVar2 = (uint)(*param_1 >> 8), *(char *)(uVar2 + 0x200e0a7c) != '\0'))
     && (iVar1 = (**(code **)(*(int *)(uVar2 * 4 + 0x200e0a60) + 4))(), iVar1 == 0)) {
    return;
  }
  FUN_0c6608d8(param_1);
  return;
}


