// FUN_0c1b8470 @ 0xc1b8470  (thumb)

void FUN_0c1b8470(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_3 + 0x20);
  if ((0xfffffff4 < (uint)puVar1[1]) &&
     (iVar2 = *(int *)*puVar1 + -1, *(int *)*puVar1 = iVar2, iVar2 < 1)) {
    FUN_0c1b81e0();
  }
  (**(code **)(param_1 + 4))(param_1 + 0x10,puVar1);
  return;
}


