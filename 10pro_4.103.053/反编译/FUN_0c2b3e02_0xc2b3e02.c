// FUN_0c2b3e02 @ 0xc2b3e02  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0c2b3e02(int *param_1)

{
  int iVar1;
  uint uVar2;
  ushort in_stack_00000000;
  int in_stack_00000004;
  
  uVar2 = (uint)in_stack_00000000;
  if ((param_1 == (int *)0x0) || (*param_1 != 0xbab1e)) {
    return 1;
  }
  if ((int)((uint)*(byte *)((int)param_1 + 0x10d) << 0x1d) < 0) {
    return 8;
  }
  if (uVar2 < 0x2720) {
    if (uVar2 < 0x2712) {
      if (0xd < (uVar2 - 3 & 0xffff)) {
LAB_0c2b3e18:
        return 6;
      }
      switch(uVar2) {
      case 3:
        *(byte *)((int)param_1 + 0x10d) =
             *(byte *)((int)param_1 + 0x10d) & 0xfe |
             (byte)((uint)(in_stack_00000004 << 0x1e) >> 0x1f);
        break;
      default:
        goto LAB_0c2b3e18;
      case 6:
        param_1[0x36] = in_stack_00000004;
        break;
      case 7:
        param_1[0x37] = in_stack_00000004;
        break;
      case 8:
        break;
      case 0xd:
        param_1[0x38] = in_stack_00000004;
        break;
      case 0x10:
        if (in_stack_00000004 < 1) {
          in_stack_00000004 = 100;
        }
        iVar1 = FUN_0c2ca5a8(in_stack_00000004);
        param_1[0x40] = iVar1;
      }
    }
    else {
      switch(uVar2) {
      case 0x2712:
        param_1[0x12] = in_stack_00000004;
        break;
      default:
        goto LAB_0c2b3e18;
      case 0x2715:
        param_1[0x3a] = in_stack_00000004;
        break;
      case 0x271b:
      case 0x271c:
        break;
      case 0x271f:
        param_1[0x14] = in_stack_00000004;
      }
    }
  }
  else if (uVar2 == 0x4e24) {
    param_1[0x39] = in_stack_00000004;
  }
  else if (uVar2 < 0x4e25) {
    if (uVar2 != 0x4e21) {
      return 6;
    }
    param_1[0x11] = in_stack_00000004;
  }
  else if (uVar2 == 0x4e2e) {
    param_1[0x13] = in_stack_00000004;
  }
  else if (1 < uVar2 - 0x7539) {
    return 6;
  }
  return 0;
}


