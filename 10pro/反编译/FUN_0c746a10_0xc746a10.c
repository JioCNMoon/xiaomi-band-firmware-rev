// FUN_0c746a10 @ 0xc746a10  (thumb)

int FUN_0c746a10(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *puRam2013c038;
  iVar1 = FUN_0c72ac14(0x2c);
  FUN_0c72ac34(uVar2,iVar1);
  *(undefined4 *)(iVar1 + 0x24) = *param_1;
  *(undefined2 *)(iVar1 + 0x28) = *(undefined2 *)(param_1 + 1);
  return iVar1;
}


