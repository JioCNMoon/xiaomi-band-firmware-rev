// FUN_0c333fa0 @ 0xc333fa0  (thumb)

void FUN_0c333fa0(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c333ea8();
  if ((iVar1 == 0) && (iVar1 = FUN_0c333ef8(param_2 >> 1), iVar1 != 0)) {
    FUN_0c332062(param_1,*(undefined4 *)(iVar1 + 8),
                 (uint)CONCAT12(*(undefined1 *)(iVar1 + 2),*(undefined2 *)(iVar1 + 4)),
                 param_2 << 0x10 | (uint)*(byte *)(iVar1 + 1) << 8 | 1);
  }
  return;
}


