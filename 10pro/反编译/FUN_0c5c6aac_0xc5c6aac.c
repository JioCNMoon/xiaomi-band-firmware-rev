// FUN_0c5c6aac @ 0xc5c6aac  (FUN_0c3a2658)

void FUN_0c5c6aac(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(*param_1 + 0x14);
  if (iVar4 != 0) {
    func_0x0c130d20(7,0x2cbf193c,iVar4,*param_1,param_4);
    cVar1 = cRam2012110e;
    if (cRam2012110e == '\0') {
      cRam2012110e = '\x01';
    }
    func_0x0c4c8980(0x20121110,0,0x404);
    func_0x0c130bd8(0x20121110,iVar4,0x400);
    uVar2 = func_0x0c4c85b0(iVar4);
    if (uVar2 < 0x401) {
      func_0x0c5cb254(7,cVar1,iVar4,0);
    }
    else {
      iVar3 = func_0x0c4c85b0(0x20121110);
      *(undefined4 *)(iVar3 + 0x20121110) = uRam2cb6519c;
      func_0x0c5cb254(7,cVar1,iVar4,0);
    }
  }
  return;
}


