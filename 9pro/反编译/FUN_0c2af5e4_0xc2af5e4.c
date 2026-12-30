// FUN_0c2af5e4 @ 0xc2af5e4  (thumb)

undefined4 * FUN_0c2af5e4(undefined1 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c071170(0x30);
  *puVar1 = param_2;
  *(undefined1 *)(puVar1 + 1) = param_1;
  uVar2 = num_connects(0);
  *(undefined8 *)(puVar1 + 2) = uVar2;
  FUN_0c03b094(1,puVar1 + 4);
  return puVar1;
}


