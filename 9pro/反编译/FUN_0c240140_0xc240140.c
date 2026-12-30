// FUN_0c240140 @ 0xc240140  (thumb)

undefined4 FUN_0c240140(void)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_14 [2];
  
  iVar1 = (**(code **)(iRam200a1de8 + 0xc))();
  if ((iVar1 == 0) ||
     (iVar1 = (**(code **)(iRam200a1de8 + 0x58))(*(undefined2 *)(iVar1 + 0x10),aiStack_14,1),
     iVar1 != 1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(aiStack_14[0] + 4);
  }
  return uVar2;
}


