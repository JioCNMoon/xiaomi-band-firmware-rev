// FUN_0c2d102e @ 0xc2d102e  (thumb)

int FUN_0c2d102e(void)

{
  int iVar1;
  undefined4 in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 in_stack_00000008;
  
  if (iRam20103ab0 == -0x15eb6a46) {
    return -4;
  }
  switch(in_stack_00000000) {
  case 2:
    puRam20103a64 = in_stack_00000004;
    uRam20103a68 = in_stack_00000008;
    break;
  case 3:
    if (((in_stack_00000004[4] == 0) || (in_stack_00000004[6] == 0)) || (in_stack_00000004[2] == 0))
    {
      return -0x18;
    }
    if (puRam20103a98 != (undefined4 *)0x0) {
      if ((iRam20103a9c != 0) && ((code *)puRam20103a98[3] != (code *)0x0)) {
        (*(code *)puRam20103a98[3])();
      }
      if ((code *)puRam20103a98[1] != (code *)0x0) {
        (*(code *)puRam20103a98[1])();
      }
      iRam20103a9c = 0;
    }
    if (((code *)*in_stack_00000004 != (code *)0x0) &&
       (iVar1 = (*(code *)*in_stack_00000004)(), iVar1 != 0)) {
      return iVar1;
    }
    iRam20103a9c = (*(code *)in_stack_00000004[2])(1);
    if (iRam20103a9c == 0) {
      if ((code *)in_stack_00000004[1] == (code *)0x0) {
        return -0x18;
      }
      (*(code *)in_stack_00000004[1])();
      return -0x18;
    }
    puRam20103a98 = in_stack_00000004;
    if (iRam20103aa0 != 0) {
      return 0;
    }
  case 5:
    iRam20103aa0 = 2;
    break;
  case 4:
    iRam20103aa0 = 1;
    break;
  case 6:
    puRam20103aa4 = in_stack_00000004;
    break;
  default:
    iVar1 = 0x20103a54;
    if (in_stack_00000004 != (undefined4 *)0x0) {
      iVar1 = FUN_0c2d0b10();
      return iVar1;
    }
    uRam20103a54 = 0;
    uRam20103a56 = 0;
    do {
      *(undefined1 *)(iVar1 + 3) = 0;
      if (iVar1 == 0x20103a94) break;
      *(undefined1 *)(iVar1 + 4) = 0;
      *(undefined1 *)(iVar1 + 5) = 0;
      *(undefined1 *)(iVar1 + 6) = 0;
      iVar1 = iVar1 + 4;
    } while (iVar1 != 0x20103a98);
    uRam20103a58 = 0x2ccfe438;
  }
  return 0;
}


