/* stress_recv_data @ 0xc356f44 */

void stress_recv_data(undefined1 *param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int unaff_r7;
  
  if (*(char *)(param_3 + 0x71) != '\0') {
    if (iRam0c356f90 < *(int *)(unaff_r7 + 0x10)) {
      if (*(ushort *)(param_1 + 6) < 0xe7) {
        *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) + 0x14;
      }
      else if (0x20 < *(ushort *)(param_1 + 0x18)) {
        *(ushort *)(param_1 + 0x18) = *(ushort *)(param_1 + 0x18) >> 1;
      }
    }
    else if (*(int *)(unaff_r7 + 0x10) <= iRam0c356f94) {
      uVar1 = *(ushort *)(param_1 + 6);
      if (uVar1 < 0x14) {
        if (uVar1 != 0) {
          *(undefined2 *)(param_1 + 6) = 0;
        }
      }
      else {
        *(ushort *)(param_1 + 6) = uVar1 - 0x14;
      }
    }
  }
  if (*(char *)(param_3 + 0xad) != '\0') {
    if (iRam0c356f90 < *(int *)(unaff_r7 + 0x14)) {
      if (*(ushort *)(param_1 + 8) < 0xe7) {
        *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) + 0x14;
        *param_1 = 3;
        func_0x0c3568e4();
        return;
      }
      if (0x20 < *(ushort *)(param_1 + 0x1a)) {
        *(ushort *)(param_1 + 0x1a) = *(ushort *)(param_1 + 0x1a) >> 1;
      }
    }
    else if (*(int *)(unaff_r7 + 0x14) <= iRam0c356f94) {
      uVar1 = *(ushort *)(param_1 + 8);
      if (uVar1 < 0x14) {
        if (uVar1 != 0) {
          *(undefined2 *)(param_1 + 8) = 0;
        }
      }
      else {
        *(ushort *)(param_1 + 8) = uVar1 - 0x14;
      }
    }
  }
  *param_1 = 3;
  func_0x0c3568e4();
  return;
}

