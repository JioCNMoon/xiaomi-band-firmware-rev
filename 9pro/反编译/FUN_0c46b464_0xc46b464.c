//  @ 0xc46b464  (thumb)

/* WARNING: Possible PIC construction at 0x0c46b49a: Changing call to branch */

void FUN_0c46b464(undefined2 *param_1)

{
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (param_1 == (undefined2 *)0x0) {
    func_0x0c06860c(0x200be268,0x100,0x2c7994f1);
    func_0x0c06b0e8(6,0x2c671d0c,0x2c671d05,0x2c75e40b,0x200be268);
    return;
  }
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  func_0x0c4349c0(param_1 + 0xc,0,0x1e);
  func_0x0c4349c0((int)param_1 + 0x39,0,6);
  if (*(undefined2 **)(param_1 + 0x44) != (undefined2 *)0x0) {
    in_lr = 0xc46b49f;
    param_1 = *(undefined2 **)(param_1 + 0x44);
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  (*pcRam200a08f4)(param_1);
  return;
}


