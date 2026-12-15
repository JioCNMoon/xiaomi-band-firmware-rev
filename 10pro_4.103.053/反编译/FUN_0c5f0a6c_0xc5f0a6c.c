// FUN_0c5f0a6c @ 0xc5f0a6c  (thumb)

undefined4 FUN_0c5f0a6c(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  if ((*(code **)(*param_1 + 0x50) == (code *)0xc5f085d) ||
     (iVar2 = (**(code **)(*param_1 + 0x50))(), iVar2 != 0)) {
    if (param_1[2] != 0) {
      return 0;
    }
    iVar2 = param_1[5];
    uVar1 = (**(code **)(*param_1 + 0x24))(param_1);
    piVar3 = param_1 + 6;
    iVar2 = FUN_0ca46938(piVar3,0x7f,0x2cc423e4,iVar2 + 0x20,uVar1);
    if (iVar2 < 1) {
      FUN_0ca4ef40(3,0,0x2cc40340,0x2cc422e8,0x2cc423d0,iVar2,piVar3);
    }
    else {
      iVar2 = FUN_0ca46f2c(piVar3,0x2cc21460);
      param_1[2] = iVar2;
      if (iVar2 != 0) {
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cc423f0,0x2cc422e8,0x2cc423d0,piVar3);
    }
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x24))(param_1);
    FUN_0ca4ef40(3,0,0x2cc423ac,0x2cc422e8,0x2cc423d0,uVar1);
  }
  return 0xffffffff;
}


