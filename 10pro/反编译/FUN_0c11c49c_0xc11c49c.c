// FUN_0c11c49c @ 0xc11c49c  (thumb)

undefined8 FUN_0c11c49c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1d4);
  if (iVar2 == -1) {
    iVar2 = 0;
    uVar1 = *(undefined4 *)(param_1 + 0x120);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x1d0);
  }
  return CONCAT44(iVar2,uVar1);
}


