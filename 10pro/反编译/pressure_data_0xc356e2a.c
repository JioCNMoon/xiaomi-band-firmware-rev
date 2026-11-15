// pressure_data @ 0xc356e2a  (FUN_0c3a2658)

void pressure_data(undefined4 param_1,undefined1 *param_2,int param_3,int param_4,undefined4 param_5
                  ,int param_6,int param_7,int param_8)

{
  ushort uVar1;
  
  if (*(char *)(param_3 + 0x35) != '\0') {
    if (param_4 < 0xcf851) {
      if (param_4 < 250000) {
        uVar1 = *(ushort *)(param_2 + 2);
        if (uVar1 < 0x14) {
          if (uVar1 != 0) {
            *(undefined2 *)(param_2 + 2) = 0;
          }
        }
        else {
          *(ushort *)(param_2 + 2) = uVar1 - 0x14;
        }
      }
    }
    else if (*(ushort *)(param_2 + 2) < 0xdd) {
      *(ushort *)(param_2 + 2) = *(ushort *)(param_2 + 2) + 0x14;
    }
    else if (0x20 < *(ushort *)(param_2 + 0x16)) {
      *(ushort *)(param_2 + 0x16) = *(ushort *)(param_2 + 0x16) >> 1;
    }
    if (param_6 < 0xcf851) {
      if (param_6 < 250000) {
        uVar1 = *(ushort *)(param_2 + 4);
        if (uVar1 < 0x14) {
          if (uVar1 != 0) {
            *(undefined2 *)(param_2 + 4) = 0;
          }
        }
        else {
          *(ushort *)(param_2 + 4) = uVar1 - 0x14;
        }
      }
    }
    else if (*(ushort *)(param_2 + 4) < 0xdd) {
      *(ushort *)(param_2 + 4) = *(ushort *)(param_2 + 4) + 0x14;
    }
    else if (0x20 < *(ushort *)(param_2 + 0x16)) {
      *(ushort *)(param_2 + 0x16) = *(ushort *)(param_2 + 0x16) >> 1;
    }
  }
  if (*(char *)(param_3 + 0x71) != '\0') {
    if (param_7 < 0xcf851) {
      if (param_7 < 250000) {
        uVar1 = *(ushort *)(param_2 + 6);
        if (uVar1 < 0x14) {
          if (uVar1 != 0) {
            *(undefined2 *)(param_2 + 6) = 0;
          }
        }
        else {
          *(ushort *)(param_2 + 6) = uVar1 - 0x14;
        }
      }
    }
    else if (*(ushort *)(param_2 + 6) < 0xe7) {
      *(ushort *)(param_2 + 6) = *(ushort *)(param_2 + 6) + 0x14;
    }
    else if (0x20 < *(ushort *)(param_2 + 0x18)) {
      *(ushort *)(param_2 + 0x18) = *(ushort *)(param_2 + 0x18) >> 1;
    }
  }
  if (*(char *)(param_3 + 0xad) != '\0') {
    if (param_8 < 0xcf851) {
      if (param_8 < 250000) {
        uVar1 = *(ushort *)(param_2 + 8);
        if (uVar1 < 0x14) {
          if (uVar1 != 0) {
            *(undefined2 *)(param_2 + 8) = 0;
          }
        }
        else {
          *(ushort *)(param_2 + 8) = uVar1 - 0x14;
        }
      }
    }
    else {
      if (*(ushort *)(param_2 + 8) < 0xe7) {
        *(ushort *)(param_2 + 8) = *(ushort *)(param_2 + 8) + 0x14;
        *param_2 = 3;
        breath_tag();
        return;
      }
      if (0x20 < *(ushort *)(param_2 + 0x1a)) {
        *(ushort *)(param_2 + 0x1a) = *(ushort *)(param_2 + 0x1a) >> 1;
      }
    }
  }
  *param_2 = 3;
  breath_tag();
  return;
}


