// FUN_0c714bc8 @ 0xc714bc8  (thumb)

undefined4 FUN_0c714bc8(void)

{
  int iVar1;
  int aiStack_14 [2];
  
  iVar1 = (**(code **)(iRam200eb21c + 0xc))();
  if ((iVar1 != 0) &&
     (iVar1 = (**(code **)(iRam200eb21c + 0x60))(*(undefined2 *)(iVar1 + 0x14),aiStack_14,1),
     iVar1 == 1)) {
    return *(undefined4 *)(aiStack_14[0] + 4);
  }
  return 0;
}


