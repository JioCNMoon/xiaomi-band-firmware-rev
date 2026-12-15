// FUN_0c704504 @ 0xc704504  (thumb)

undefined4 FUN_0c704504(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc4d45c,0x2cc4dae4,0);
  if ((iVar1 != 0) && (iVar2 = FUN_0c200298(), iVar2 != 0)) {
    uVar3 = *(undefined4 *)(iVar1 + 0x18);
    FUN_0c1feff0(iVar1);
    return uVar3;
  }
  FUN_0c1feff0(iVar1);
  return 0;
}


