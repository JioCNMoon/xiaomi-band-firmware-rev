// FUN_0c136520 @ 0xc136520  (thumb)

int FUN_0c136520(int *param_1)

{
  int *piVar1;
  
  do {
    piVar1 = param_1;
    param_1 = (int *)*piVar1;
  } while ((int *)*piVar1 != (int *)0x0);
  return 0xc4 - ((uint)*(byte *)((int)piVar1 + 5) + (uint)*(byte *)(piVar1 + 1));
}


