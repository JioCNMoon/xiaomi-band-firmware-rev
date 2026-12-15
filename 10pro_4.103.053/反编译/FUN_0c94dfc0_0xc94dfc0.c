// FUN_0c94dfc0 @ 0xc94dfc0  (thumb)

undefined4 FUN_0c94dfc0(int param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    *(undefined1 *)(param_1 + 0x60) = 0;
    break;
  case 1:
    *(undefined1 *)(param_1 + 0x60) = 1;
    break;
  case 2:
    *(undefined1 *)(param_1 + 0x60) = 2;
    break;
  case 3:
    *(undefined1 *)(param_1 + 0x60) = 3;
  default:
    FUN_0ca4ef40(3,0,0x2cce8214,0x2ce0d2ec,0x2cbd6c54,param_2);
    return 0xffffffea;
  }
  return 0;
}


