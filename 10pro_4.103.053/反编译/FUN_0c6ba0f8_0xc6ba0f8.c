// FUN_0c6ba0f8 @ 0xc6ba0f8  (thumb)

undefined4 FUN_0c6ba0f8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  undefined4 uVar5;
  
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))
                    (0x2cc44488,0x2cc6a6a0,0,*(code **)(iRam200eb21c + 0xb4),in_r3);
  if (((iVar1 == 0) || (iVar2 = FUN_0c1ff808(iVar1,0x2cc6a6a0), iVar2 == 0)) ||
     (iVar3 = FUN_0c200298(), iVar3 == 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(iVar2 + 0x18);
  }
  FUN_0c1feff0(iVar1);
  uVar4 = FUN_0c20010c();
  uVar5 = FUN_0ca9d338(uVar5);
  FUN_0c1ffaf8(uVar5,uVar4,0x2cbe4dc8);
  FUN_0c1ffbe0(uVar4,0x2cc6a66c,0x2cc6a6bc);
  FUN_0c1ffaf8(0,uVar4,0x2cc6a638);
  (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc6a67c,uVar4);
  iVar1 = FUN_0c1ff808(uVar4,0x2cc6a694);
  if ((iVar1 != 0) && (iVar2 = FUN_0c200298(), iVar2 != 0)) {
    uVar5 = *(undefined4 *)(iVar1 + 0x18);
    FUN_0c1feff0(uVar4);
    return uVar5;
  }
  FUN_0c1feff0(uVar4);
  return 0;
}


