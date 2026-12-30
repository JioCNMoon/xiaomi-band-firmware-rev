// FUN_0c487950 @ 0xc487950  (thumb)

undefined4 FUN_0c487950(void)

{
  int iVar1;
  int aiStack_14 [2];
  
  iVar1 = (**(code **)(iRam200eb658 + 0xc))();
  if ((iVar1 != 0) &&
     (iVar1 = (**(code **)(iRam200eb658 + 0x58))(*(undefined2 *)(iVar1 + 0x10),aiStack_14,1),
     iVar1 == 1)) {
    return *(undefined4 *)(aiStack_14[0] + 4);
  }
  return 0;
}


