// FUN_0c1b90fc @ 0xc1b90fc  (thumb)

undefined4 FUN_0c1b90fc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_8c [112];
  
  iVar1 = FUN_0c19d6c0(param_1,1);
  if (iVar1 == 8) {
    iVar1 = FUN_0c19df98(param_1,1);
    uVar2 = FUN_0c1a034c(param_1,2);
    uVar3 = FUN_0c1a034c(param_1,3);
    iVar4 = FUN_0c1a5a10(iVar1,uVar2,auStack_8c);
    uVar2 = 2;
    if (iVar4 != 0) {
      FUN_0c1a0208(param_1,4);
      FUN_0c19d3c4(param_1,4);
      if ((param_1 != iVar1) && (iVar4 = FUN_0c19d2a8(iVar1,1), iVar4 == 0)) {
        FUN_0c19fbac(param_1,0x2cbbcd90);
      }
      goto LAB_0c1b915c;
    }
  }
  else {
    uVar2 = FUN_0c1a034c();
    uVar3 = FUN_0c1a034c(param_1,2);
    iVar1 = FUN_0c1a5a10(param_1,uVar2,auStack_8c);
    if (iVar1 != 0) {
      FUN_0c1a0208(param_1,3);
      FUN_0c19d3c4(param_1,3);
      iVar1 = param_1;
LAB_0c1b915c:
      FUN_0c19d2f4(param_1,iVar1,1);
      iVar4 = FUN_0c1a5bcc(iVar1,auStack_8c,uVar3);
      if (iVar4 == 0) {
        FUN_0c19d3c4(iVar1,0xfffffffe);
      }
      FUN_0c19e154(param_1,iVar4);
      return 1;
    }
    uVar2 = 1;
  }
  uVar3 = FUN_0c19fc20(param_1,uVar2,0x2cbbde30);
  return uVar3;
}


