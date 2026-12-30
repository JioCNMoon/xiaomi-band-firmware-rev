// FUN_0c5387a0 @ 0xc5387a0  (thumb)

void FUN_0c5387a0(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)(param_1 + 0xc);
  if (*(char *)(param_1 + 0x10) != '\0') {
    func_0x0c4c8960(*(undefined4 *)(param_1 + 0x18),1);
  }
  if (*(char *)(param_1 + 0x12) != '\0') {
    func_0x0c4c8960(*(undefined4 *)(param_1 + 0x94),1);
  }
  if (*(char *)(param_1 + 0x15) != '\0') {
    func_0x0c4c8960(*(undefined4 *)(param_1 + 0x110),1);
    func_0x0c4c8960(*(undefined4 *)(param_1 + 0x114),1);
  }
  if (*(char *)(param_1 + 0x13) != '\0') {
    func_0x0c4c8960(*(undefined4 *)(param_1 + 0x18c),1);
  }
  switch(uVar1) {
  case 2:
    func_0x0c4c91b0(*(undefined4 *)(param_1 + 0x18),1);
    return;
  case 4:
    func_0x0c4c91b0(*(undefined4 *)(param_1 + 0x94),1);
    return;
  case 5:
    func_0x0c4c91b0(*(undefined4 *)(param_1 + 0x18c),1);
    return;
  case 7:
    func_0x0c4c91b0(*(undefined4 *)(param_1 + 0x110),1);
    func_0x0c4c91b0(*(undefined4 *)(param_1 + 0x114),1);
  }
  return;
}


