// FUN_0c2c0650 @ 0xc2c0650  (thumb)

void FUN_0c2c0650(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (((param_2 == 0x12) && (iRam200cfe1c != 0)) && (*(int *)(iRam200cfe1c + 8) != 0)) {
    iVar2 = *(int *)(iRam200cfe1c + 4);
    if (iVar2 != 0) {
      uVar1 = FUN_0c0645e0(0x2c6d84f9);
      FUN_0c1f01be(iVar2,uVar1);
    }
    FUN_0c2c02b0(*(undefined4 *)(iRam200cfe1c + 8));
    is_group_def(*(undefined4 *)(iRam200cfe1c + 8));
  }
  return;
}


