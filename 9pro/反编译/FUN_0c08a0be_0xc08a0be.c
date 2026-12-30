// FUN_0c08a0be @ 0xc08a0be  (thumb)

undefined4 FUN_0c08a0be(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (((*(int *)(param_1 + 4) == 2) && (*(int *)(param_1 + 0xc) != 0)) &&
     (iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x4c), *(int *)(param_1 + 0xc) = iVar2, iVar2 != 0)
     ) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0c08a01e(param_1);
  }
  return uVar1;
}


