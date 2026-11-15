//  @ 0xc28386c  (thumb)

void FUN_0c28386c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 8);
  if (iVar5 == 0) {
    func_0x0c06b0e8(3,0x2c6c1476,0x2c624167,0x2c6c3dd5,param_4);
    return;
  }
  iVar1 = func_0x0c1d7f7a(0x200a28b8);
  iVar3 = iRam200a28bc;
  if (iVar1 == 100) {
    uVar4 = 0x2c6c1496;
  }
  else {
    for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + iRam200a28b8 + 4)) {
      iVar1 = func_0x0c434c78(iVar3,iVar5);
      if (iVar1 == 0) {
        uVar2 = 6;
        uVar4 = 0x2c6c14bb;
        goto LAB_0c2838d0;
      }
    }
    iVar3 = func_0x0c1d7e94(0x200a28b8);
    if (iVar3 != 0) {
      iVar1 = func_0x0c434888(iVar5);
      func_0x0c1ba740(iVar3,iVar5,iVar1 + 1);
      goto LAB_0c2838b6;
    }
    uVar4 = 0x2c6c14e5;
  }
  uVar2 = 3;
LAB_0c2838d0:
  func_0x0c06b0e8(uVar2,uVar4,0x2c6923b3,0x2c6c3d15,param_4);
LAB_0c2838b6:
  func_0x0c46f964(iVar5);
  return;
}


