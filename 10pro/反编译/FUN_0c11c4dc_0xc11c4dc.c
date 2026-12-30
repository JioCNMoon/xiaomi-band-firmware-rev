// FUN_0c11c4dc @ 0xc11c4dc  (thumb)

undefined8 FUN_0c11c4dc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1dc);
  if (iVar2 == -1) {
    iVar2 = 0;
    uVar1 = *(undefined4 *)(param_1 + 0x118);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x1d8);
  }
  return CONCAT44(iVar2,uVar1);
}


