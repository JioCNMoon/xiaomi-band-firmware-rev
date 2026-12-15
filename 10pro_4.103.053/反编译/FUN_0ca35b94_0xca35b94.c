// FUN_0ca35b94 @ 0xca35b94  (thumb)

undefined8 FUN_0ca35b94(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1e4);
  if (iVar2 == -1) {
    iVar2 = 0;
    uVar1 = *(undefined4 *)(param_1 + 0x11c);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x1e0);
  }
  return CONCAT44(iVar2,uVar1);
}


