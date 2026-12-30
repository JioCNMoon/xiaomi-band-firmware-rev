// FUN_0c7775ec @ 0xc7775ec  (thumb)

void FUN_0c7775ec(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if ((*(uint *)(param_1 + 0x20) & 0x1800) != 0x1800) {
    return;
  }
  if (*(char *)(param_2 + 0x60) == -0x7e) {
    *(undefined1 *)(param_2 + 0x61) = 1;
    uVar2 = *(uint *)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0x26) = 3;
    if ((int)(uVar2 << 0x19) < 0) {
      FUN_0c7774e8();
      return;
    }
    if (-1 < (int)(uVar2 << 0x12)) {
      return;
    }
    *(uint *)(param_1 + 0x20) = uVar2 & 0xffffdfff;
    FUN_0c7774e8();
    *(undefined1 *)(param_1 + 0x26) = 4;
    return;
  }
  if (*(char *)(param_2 + 0x60) == -0x7d) {
    FUN_0c765dc4(param_2 + 0x1e,0x80);
    uVar2 = *(uint *)(param_1 + 0x20) & 0x40;
    if (*(char *)(param_2 + (uint)(uVar2 == 0) * 7 + 0x12) == '\x01') {
      uVar1 = ctrl_data_init(0x28);
      func_0x0c4c8980(uVar1,0,0x28);
      FUN_0c735c58(*(undefined4 *)(param_1 + 0xc),uVar1);
      if (*(code **)(*piRam2013c484 + 0x18) != (code *)0x0) {
        (**(code **)(*piRam2013c484 + 0x18))(8,uVar1);
      }
    }
    else {
      if (uVar2 == 0) goto LAB_0c777632;
      FUN_0c777014(param_1,4);
    }
    if (*(int *)(param_1 + 0x20) << 0x19 < 0) {
      return;
    }
  }
  else {
    if ((int)(*(uint *)(param_1 + 0x20) << 0x19) < 0) {
      *(undefined1 *)(param_1 + 0x26) = 3;
      return;
    }
    FUN_0c7774e8();
  }
LAB_0c777632:
  *(undefined1 *)(param_1 + 0x26) = 4;
  return;
}


