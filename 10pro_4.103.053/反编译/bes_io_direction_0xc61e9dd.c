// bes_io_direction @ 0xc61e9dd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int bes_io_direction(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x44);
  if (((puVar2 == (undefined4 *)0x0) || (*param_2 != _DAT_0c61ea04)) ||
     (iVar1 = func_0x0c61e2e0(), iVar1 == 0)) {
    return 0;
  }
  func_0x0c61e2f8(*puVar2);
  return iVar1;
}


