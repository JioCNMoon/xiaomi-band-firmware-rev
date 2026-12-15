// FUN_0cb06e0a @ 0xcb06e0a  (thumb)

undefined4 FUN_0cb06e0a(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 *in_r3;
  
  *in_r3 = 0x100;
  uVar2 = uRam2ce6fc6c;
  uVar1 = uRam2ce6fc68;
  in_r3[6] = uRam2ce6fc70;
  *(undefined4 *)(in_r3 + 2) = uVar1;
  *(undefined4 *)(in_r3 + 4) = uVar2;
  return 0;
}


