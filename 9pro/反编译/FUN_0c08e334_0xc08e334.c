//  @ 0xc08e334  (thumb)

int FUN_0c08e334(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = func_0x0c301460(*(undefined4 *)(param_1 + 8));
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)func_0x0c064120();
    iVar1 = -2;
    *(undefined4 *)(param_1 + 0x14) = *puVar2;
  }
  return iVar1;
}


