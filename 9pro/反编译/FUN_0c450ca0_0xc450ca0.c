// FUN_0c450ca0 @ 0xc450ca0  (thumb)

int FUN_0c450ca0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0x2c631080;
  while ((iVar2 = *(int *)(iVar1 + 4), iVar2 != 0 &&
         (((**(char **)(iVar2 + 0x18) != '\x02' || (*(int *)(iVar2 + 4) != param_1)) ||
          (*(char *)(iVar2 + 1) != '\x01'))))) {
    iVar1 = iVar1 + 8;
  }
  return iVar2;
}


