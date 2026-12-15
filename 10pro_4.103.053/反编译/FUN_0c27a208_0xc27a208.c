// FUN_0c27a208 @ 0xc27a208  (thumb)

int FUN_0c27a208(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(iVar2 + 200) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x110) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x210) = 0;
  *(undefined4 *)(param_1 + 0x214) = 0xffffffff;
  iVar2 = FUN_0ca26f34(0x400);
  *(int *)(param_1 + 0x24) = iVar2;
  if (iVar2 == -1) {
    piVar1 = (int *)FUN_0ca40254(0);
    return -*piVar1;
  }
  return 0;
}


