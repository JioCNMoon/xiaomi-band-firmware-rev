// FUN_0c48fe30 @ 0xc48fe30  (thumb)

void FUN_0c48fe30(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puStack_40;
  undefined1 auStack_3c [16];
  undefined *puStack_2c;
  
  piVar1 = (int *)func_0x0c4c8310();
  uVar2 = func_0x0c4c79e0(param_1);
  iVar3 = func_0x0c4c8938(uVar2,1);
  if (iVar3 == 0) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    FUN_0c48fbe8(*piVar1);
    goto LAB_0c48ff12;
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
  uRam20111ddc = uVar2;
  func_0x0c4c9570(uVar2,&UNK_0c54fe31);
  func_0x0c4c8518(uVar2,1);
  iVar3 = *piVar1;
  if (iVar3 == 1) {
    iVar3 = FUN_0c9b2398();
    if (iVar3 != 0) {
      iVar3 = *piVar1;
      goto LAB_0c48fe74;
    }
    func_0x0c4c9288(uRam20111ddc,1);
  }
  else {
LAB_0c48fe74:
    FUN_0c130d20(6,0x2cba9bac,0x2cba9b9c,0x2cd24684,iVar3);
    if (iRam20111df4 != 0) {
      func_0x0c4c8de8();
      iRam20111df4 = FUN_0c9a7244(uRam20111e00);
    }
    func_0x0c4c8960(uRam20111e04,1);
    if (iRam20111df4 != 0) {
      func_0x0c4c91b0(iRam20111df4,1);
    }
    uVar4 = FUN_0c9a72dc(uRam20111e00);
    func_0x0c4c8960(uVar4,1);
    iVar3 = defineProperties(iRam20111df4,0x200d23e0);
    iRam20111df0 = iVar3;
    func_0x0c4c8980(auStack_3c,0,0x24);
    puStack_2c = &UNK_0c54ff89;
    puStack_40 = &UNK_0c550cd1;
    FUN_0c40a130(iVar3,5,0,piVar1[1],0,&puStack_40,2);
    *(int **)(iRam20111df0 + 0x18) = piVar1;
  }
  func_0x0c4c83f0(uVar2,&UNK_0c54fe31,7,piVar1);
LAB_0c48ff12:
  FUN_0c130d20(6,0x2cba9bd0,0x2cba9bc8,0x2cd24694,*piVar1,piVar1[1]);
  return;
}


