// mifind_create_instance @ 0xc3fe931  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mifind_create_instance(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = _LAB_0c3fe950;
    uVar1 = *(undefined4 *)(param_1 + 8);
    param_2[1] = *(undefined4 *)(param_1 + 4);
    param_2[2] = uVar1;
  }
  return;
}


