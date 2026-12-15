// FUN_0cb06e08 @ 0xcb06e08  (thumb)

undefined4 FUN_0cb06e08(undefined2 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *param_1 = 0x100;
  uVar2 = uRam2ce6fc6c;
  uVar1 = uRam2ce6fc68;
  param_1[6] = uRam2ce6fc70;
  *(undefined4 *)(param_1 + 2) = uVar1;
  *(undefined4 *)(param_1 + 4) = uVar2;
  return 0;
}


