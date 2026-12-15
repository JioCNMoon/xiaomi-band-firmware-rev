// FUN_0c3d4060 @ 0xc3d4060  (thumb)

undefined4 FUN_0c3d4060(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_stack_00000000;
  
  FUN_0c3d3b64(1,0x2cc1770c,0x2cc176f0,0xbe,0x2cc17538,0x2cc176f0,in_stack_00000000);
  FUN_0c3a0924(param_1);
  iVar1 = FUN_0c3a094c();
  if (*(int *)(iVar1 + 0x60) == in_stack_00000000) {
    FUN_0c280a18();
    iVar2 = FUN_0c54e888();
    if (-1 < iVar2) {
      *(undefined4 *)(iVar1 + 0x60) = 0xffffffff;
      return 1;
    }
    FUN_0c3d3c04(3,0x2cc17764,0x2cc176f0,0xcb,iVar2);
  }
  else {
    FUN_0c3d3c04(3,0x2cc17734,0x2cc176f0,0xc3,0x2cc17538,0x2cc176f0,*(int *)(iVar1 + 0x60));
  }
  return 0;
}


