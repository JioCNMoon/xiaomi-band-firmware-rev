// FUN_0c2ee410 @ 0xc2ee410  (FUN_0c3a2658)

void FUN_0c2ee410(undefined4 *param_1)

{
  int *piVar1;
  undefined1 auStack_2dc [60];
  undefined1 auStack_2a0 [296];
  undefined4 uStack_178;
  undefined4 uStack_174;
  
  piVar1 = (int *)param_1[0x98];
  if (piVar1 == (int *)0x0) {
    if (*(short *)(param_1 + 4) == 0) goto LAB_0c2ee44c;
LAB_0c2ee486:
    func_0x0c4c8980(auStack_2dc,0,0x2c4);
    func_0x0c4c8db0(auStack_2a0,param_1 + 4,0x250);
    func_0x0c2eea54(param_1[2],auStack_2dc,0x1060001);
    *(undefined2 *)(param_1 + 4) = 0;
LAB_0c2ee432:
    piVar1 = (int *)param_1[0x98];
    if (piVar1 == (int *)0x0) goto LAB_0c2ee44c;
    if (*piVar1 != 0) {
      func_0x0c2f2954();
    }
  }
  else {
    if (*piVar1 != 0) {
      func_0x0c2f2954();
      *piVar1 = 0;
      if (*(short *)(param_1 + 4) != 0) goto LAB_0c2ee486;
      goto LAB_0c2ee432;
    }
    if (*(short *)(param_1 + 4) != 0) goto LAB_0c2ee486;
  }
  func_0x0c138ff8(piVar1);
  param_1[0x98] = 0;
LAB_0c2ee44c:
  func_0x0c4c8980(auStack_2dc,0,0x2c4);
  uStack_178 = *param_1;
  uStack_174 = param_1[1];
  func_0x0c2eea54(param_1[2],auStack_2dc,0x169);
  func_0x0c138ff8(param_1);
  return;
}


