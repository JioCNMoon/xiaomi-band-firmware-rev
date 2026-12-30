// animationFillMode @ 0xc3e2ef4  (FUN_0c3a2658)

void animationFillMode(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_48 [53];
  undefined1 uStack_13;
  
  if (*param_2 == '\x01') {
    cVar1 = param_2[10];
    if (cVar1 == '\x03') {
      func_0x0c130d20(6,0x2cb7f334,0x2cb7fd18);
      iVar2 = func_0x0c39d68c();
      if ((*(short *)(iVar2 + 4) != 9) && (iVar2 = func_0x0c39d68c(), *(short *)(iVar2 + 4) != 10))
      {
        return;
      }
      func_0x0c3e2cf8(param_1,0);
      *(undefined1 *)(param_1 + 0x3d) = 1;
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      func_0x0c360e14(param_1,0x2cd464fc,0,0,1);
    }
    else if ((cVar1 == '\x02') || (cVar1 == '\t')) {
      func_0x0c130d20(6,0x2cb7f9b0,0x2cb7fd18);
      func_0x0c3e2cf8(param_1,1);
      if (*(char *)(param_1 + 0x3d) == '\x01') {
        *(undefined1 *)(param_1 + 0x3d) = 0;
        func_0x0c360e4c(param_1,0x2cd464fc,0);
      }
    }
  }
  else if ((*param_2 == '\x02') && (*(short *)(param_2 + 8) == 0x90a)) {
    func_0x0c130d20(6,0x2cb7fe48,0x2cb7fd18);
    func_0x0c4c8980(param_1 + 0x40,0,0x100);
    (**(code **)(*piRam2010a128 + 4))();
    func_0x0c4c8980(auStack_48,0,0x38);
    uStack_13 = 1;
    func_0x0c2297a0(*(undefined4 *)(param_1 + 0x20),auStack_48,uRam2cd46450);
  }
  return;
}


