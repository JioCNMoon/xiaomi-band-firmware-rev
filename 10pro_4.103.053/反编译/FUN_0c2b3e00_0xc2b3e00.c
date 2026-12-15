// FUN_0c2b3e00 @ 0xc2b3e00  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0c2b3e00(int *param_1,uint param_2,int param_3)

{
  int iVar1;
  
  param_2 = param_2 & 0xffff;
  if ((param_1 == (int *)0x0) || (*param_1 != 0xbab1e)) {
    return 1;
  }
  if ((int)((uint)*(byte *)((int)param_1 + 0x10d) << 0x1d) < 0) {
    return 8;
  }
  if (param_2 < 0x2720) {
    if (param_2 < 0x2712) {
      if (0xd < (param_2 - 3 & 0xffff)) {
LAB_0c2b3e18:
        return 6;
      }
      switch(param_2) {
      case 3:
        *(byte *)((int)param_1 + 0x10d) =
             *(byte *)((int)param_1 + 0x10d) & 0xfe | (byte)((uint)(param_3 << 0x1e) >> 0x1f);
        break;
      default:
        goto LAB_0c2b3e18;
      case 6:
        param_1[0x36] = param_3;
        break;
      case 7:
        param_1[0x37] = param_3;
        break;
      case 8:
        break;
      case 0xd:
        param_1[0x38] = param_3;
        break;
      case 0x10:
        if (param_3 < 1) {
          param_3 = 100;
        }
        iVar1 = FUN_0c2ca5a8(param_3);
        param_1[0x40] = iVar1;
      }
    }
    else {
      switch(param_2) {
      case 0x2712:
        param_1[0x12] = param_3;
        break;
      default:
        goto LAB_0c2b3e18;
      case 0x2715:
        param_1[0x3a] = param_3;
        break;
      case 0x271b:
      case 0x271c:
        break;
      case 0x271f:
        param_1[0x14] = param_3;
      }
    }
  }
  else if (param_2 == 0x4e24) {
    param_1[0x39] = param_3;
  }
  else if (param_2 < 0x4e25) {
    if (param_2 != 0x4e21) {
      return 6;
    }
    param_1[0x11] = param_3;
  }
  else if (param_2 == 0x4e2e) {
    param_1[0x13] = param_3;
  }
  else if (1 < param_2 - 0x7539) {
    return 6;
  }
  return 0;
}


