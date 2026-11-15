// FUN_0c3b6e78 @ 0xc3b6e78  (FUN_0c3a2658)

void FUN_0c3b6e78(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [32];
  
  if (param_2 == 0x31) {
    func_0x0c130d20(6,0x2cb7a268,0x2cb79628);
    *(undefined1 *)(param_1 + 0xc) = 1;
    uVar2 = func_0x0c39d7c0();
    *(undefined4 *)(param_1 + 0x18) = uVar2;
    return;
  }
  if (param_2 == 0x32) {
    func_0x0c130d20(6,0x2cb7a27c,0x2cb79628);
    iVar1 = func_0x0c3b62bc(param_1);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x1c) = 1;
      func_0x0c4c8980(auStack_30,0,0x20);
      auStack_30[0] = 2;
      func_0x0c2297a0(*(undefined4 *)(param_1 + 8),auStack_30,uRam2cd46490);
      func_0x0c130d20(6,0x2cb7a290,0x2cb79628);
    }
  }
  else if (((0x32 < param_2) && (*(char *)(param_1 + 0x1d) == '\0')) &&
          (iVar1 = func_0x0c3b68e0(), iVar1 != 0)) {
    *(undefined1 *)(param_1 + 0x1d) = 1;
    func_0x0c4c8980(auStack_30,0,0x20);
    auStack_30[0] = 0x11;
    func_0x0c2297a0(*(undefined4 *)(param_1 + 8),auStack_30,uRam2cd46490);
    func_0x0c130d20(6,0x2cb7a2a4,0x2cb79628);
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  return;
}


