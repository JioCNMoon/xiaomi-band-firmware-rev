// mifind_destroy_instance_7 @ 0xc3fe524  (thumb)

void mifind_destroy_instance_7(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c9c1e5c(8);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    *puVar1 = 0x2cdab034;
    puVar1[1] = uVar2;
  }
  return;
}


