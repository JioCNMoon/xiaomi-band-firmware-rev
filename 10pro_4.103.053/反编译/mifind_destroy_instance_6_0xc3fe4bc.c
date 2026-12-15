// mifind_destroy_instance_6 @ 0xc3fe4bc  (thumb)

void mifind_destroy_instance_6(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c9c1e5c(8);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    *puVar1 = 0x2cdab058;
    puVar1[1] = uVar2;
  }
  return;
}


