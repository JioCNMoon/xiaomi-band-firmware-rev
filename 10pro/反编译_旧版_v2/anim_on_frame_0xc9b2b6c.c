// anim_on_frame @ 0xc9b2b6c  (FUN_0c3a2658)

void anim_on_frame(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0x2cb96a90;
  if (param_2 != 0) {
    uVar2 = 0x2cbab0a0;
  }
  func_0x0c130d20(6,0x2ccadd8c,0x2ccad3b4,0x2cdbbd3c,param_1[2],param_1,uVar2);
  *(char *)(param_1 + 7) = (char)param_2;
  if (*(char *)((int)param_1 + 0x1d) == '\0') {
    iVar1 = *param_1;
    *(int *)param_1[1] = iVar1;
    *(int *)(iVar1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined1 *)((int)param_1 + 0x1d) = 1;
    *param_1 = (int)piRam2013f448;
    param_1[1] = 0x2013f448;
    piRam2013f448[1] = (int)param_1;
    piRam2013f448 = param_1;
    func_0x0c9b0e0c(1);
    func_0x0c9b01c0(1);
    func_0x0c9b14b4();
    func_0x0c9b1a98();
    func_0x0c9b0360();
  }
  return;
}


