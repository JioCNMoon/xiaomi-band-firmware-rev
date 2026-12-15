// FUN_0c845054 @ 0xc845054  (thumb)

void FUN_0c845054(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if ((iRam20116104 != 0) && (cRam20116100 != '\0')) {
    iVar3 = *(int *)(iRam20116104 + 0x14ac);
    iVar4 = *(int *)(iRam20116104 + 0x14b0);
    if ((iVar3 != 0) && (param_1 != 0)) {
      func_0x0c595c20(iVar3,param_1);
      func_0x0c5974f0(iVar3);
      iVar1 = func_0x0c597778(iVar3);
      func_0x0c597290(iVar3,1,(0x150 - iVar1) / 2,0x46);
    }
    if (iVar4 != 0) {
      func_0x0c5966b0(iVar4,0xc8436e9);
      func_0x0c596cf0(iVar4,1);
    }
    iVar3 = iRam20116104;
    if ((*(int *)(iRam20116104 + 0x14b4) != 0) && (*(int *)(iRam20116104 + 0x14bc) == 0)) {
      uVar2 = func_0x0c596ed8(0xc842ec9,3000);
      iVar4 = iRam20116104;
      *(undefined4 *)(iVar3 + 0x14bc) = uVar2;
      (*(code *)0x1c065045)(*(undefined4 *)(iVar4 + 0x14bc),1);
      return;
    }
  }
  return;
}


