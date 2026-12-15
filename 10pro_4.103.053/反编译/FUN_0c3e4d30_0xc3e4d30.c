// FUN_0c3e4d30 @ 0xc3e4d30  (thumb)

void FUN_0c3e4d30(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uStack_20;
  
  if (*param_1 != 0) {
    piVar2 = param_1 + 5;
    if ((char)param_1[0xb] != '\0') {
      func_0x0c597018(*param_1,piVar2,0x10000);
      func_0x0c597018(*param_1,param_1 + 8,0x20000);
    }
    piVar1 = param_1 + 8;
    func_0x0c5960a0(piVar2);
    uStack_20 = CONCAT13(uStack_20._3_1_,0x330000);
    uStack_20 = CONCAT22(uStack_20._2_2_,0x3333);
    func_0x0c597300(piVar2,uStack_20);
    func_0x0c5961b0(piVar2,0xff);
    func_0x0c5964e8(piVar2,0x10);
    if (param_1[1] == 0) {
      func_0x0c5969a8(piVar2,1);
    }
    else {
      func_0x0c596858(piVar2,0x78);
      func_0x0c597358(piVar2,0x28);
    }
    func_0x0c5960a0(piVar1);
    func_0x0c597300(piVar1,0xffffff);
    func_0x0c5961b0(piVar1,0xff);
    func_0x0c5964e8(piVar1,0xc);
    if (param_1[1] == 0) {
      func_0x0c5969a8(piVar1,1);
    }
    else {
      func_0x0c597358(piVar1,0x28);
    }
    func_0x0c596930(*param_1,piVar2,0x10000);
    func_0x0c596930(*param_1,piVar1,0x20000);
    *(undefined1 *)(param_1 + 0xb) = 1;
  }
  return;
}


