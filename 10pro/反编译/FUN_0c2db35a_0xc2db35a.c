// FUN_0c2db35a @ 0xc2db35a  (thumb)

int FUN_0c2db35a(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 *puStack_14;
  
  puVar1 = in_stack_00000004;
  if (iRam200c9e4c == -0x15eb6a46) {
    return -4;
  }
  switch(in_stack_00000000) {
  case 1:
    iVar2 = 0x200c9dd0;
    if (in_stack_00000004 != (undefined4 *)0x0) {
      iVar2 = FUN_0c2d0b10();
      return iVar2;
    }
    uRam200c9dd0 = 0;
    uRam200c9dd2 = 0;
    do {
      *(undefined1 *)(iVar2 + 3) = 0;
      if (iVar2 == 0x200c9e10) break;
      *(undefined1 *)(iVar2 + 4) = 0;
      *(undefined1 *)(iVar2 + 5) = 0;
      *(undefined1 *)(iVar2 + 6) = 0;
      iVar2 = iVar2 + 4;
    } while (iVar2 != 0x200c9e14);
    uRam200c9dd4 = 0x2ccfe438;
    break;
  case 2:
    puRam200c9de0 = in_stack_00000004;
    uRam200c9de4 = in_stack_00000008;
    break;
  case 3:
    if (in_stack_00000004[4] == 0) {
      return -0x18;
    }
    if (in_stack_00000004[6] == 0) {
      return -0x18;
    }
    if (in_stack_00000004[2] == 0) {
      return -0x18;
    }
    if (puRam200c9e14 != (undefined4 *)0x0) {
      if ((iRam200c9e18 != 0) && (*(code **)((int)puRam200c9e14 + 0xc) != (code *)0x0)) {
        (**(code **)((int)puRam200c9e14 + 0xc))();
      }
      if (*(code **)((int)puRam200c9e14 + 4) != (code *)0x0) {
        (**(code **)((int)puRam200c9e14 + 4))();
      }
      iRam200c9e18 = 0;
    }
    if (((code *)*puVar1 != (code *)0x0) && (iVar2 = (*(code *)*puVar1)(), iVar2 != 0)) {
      return iVar2;
    }
    iRam200c9e18 = (*(code *)puVar1[2])(1);
    if (iRam200c9e18 != 0) {
      if (iRam200c9e1c != 0) {
        puRam200c9e14 = puVar1;
        return 0;
      }
      puRam200c9e14 = puVar1;
      iRam200c9e1c = 2;
      return 0;
    }
    if ((code *)puVar1[1] == (code *)0x0) {
      return -0x18;
    }
    (*(code *)puVar1[1])();
    return -0x18;
  case 4:
    iRam200c9e1c = 1;
    FUN_0c2d102c(4);
    break;
  case 5:
    iRam200c9e1c = 2;
    FUN_0c2d102c(5);
    break;
  case 6:
    if (in_stack_00000004 != (undefined4 *)0x0) {
      puRam200c9e40 = in_stack_00000004;
    }
    break;
  case 7:
    puStack_14 = in_stack_00000004;
    if ((((((in_stack_00000004 != (undefined4 *)0x0) && ((char *)*in_stack_00000004 != (char *)0x0))
          && (*(char *)*in_stack_00000004 != '\0')) &&
         ((in_stack_00000004[0xb] != 0 && (in_stack_00000004[0x15] != 0)))) &&
        ((in_stack_00000004[0x13] != 0 &&
         ((in_stack_00000004[0x14] != 0 && (in_stack_00000004[0x12] != 0)))))) &&
       (3 < (int)in_stack_00000004[1])) {
      iVar2 = FUN_0c2d0b78(0x200c9e20,&puStack_14,in_stack_00000004[0x12],in_stack_00000004[1],
                           &stack0x00000004);
      return iVar2;
    }
    return -9;
  case 8:
    if ((undefined4 *)0xfe00 < in_stack_00000004 + -0x80) {
      return -9;
    }
    if (((int)in_stack_00000004 - 1U & (uint)in_stack_00000004) != 0) {
      return -9;
    }
    puRam200c9e3c = in_stack_00000004;
    break;
  default:
    return -0x18;
  }
  return 0;
}


