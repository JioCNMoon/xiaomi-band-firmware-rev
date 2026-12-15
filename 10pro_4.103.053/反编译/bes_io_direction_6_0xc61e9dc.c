// bes_io_direction_6 @ 0xc61e9dc  (thumb)

int bes_io_direction_6(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x44);
  if (((puVar2 == (undefined4 *)0x0) || (*param_2 != 0x1000004)) ||
     (iVar1 = FUN_0c61e2e0(), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_0c61e2f8(*puVar2);
  }
  return iVar1;
}


