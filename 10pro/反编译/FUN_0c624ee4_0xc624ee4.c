// FUN_0c624ee4 @ 0xc624ee4  (thumb)

undefined4 FUN_0c624ee4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_8c [112];
  
  iVar1 = FUN_0c6093a8(param_1,1);
  if (iVar1 == 8) {
    iVar1 = FUN_0c609c64(param_1,1);
    uVar2 = FUN_0c60c3e8(param_1,2);
    uVar3 = FUN_0c60c3e8(param_1,3);
    iVar4 = FUN_0c6118a4(iVar1,uVar2,auStack_8c);
    uVar2 = 2;
    if (iVar4 != 0) {
      FUN_0c60c2a8(param_1,4);
      FUN_0c6090bc(param_1,4);
      if ((param_1 != iVar1) && (iVar4 = FUN_0c608f9c(iVar1,1), iVar4 == 0)) {
        FUN_0c60b864(param_1,0x2cb3a954);
      }
      goto LAB_0c624f44;
    }
  }
  else {
    uVar2 = FUN_0c60c3e8();
    uVar3 = FUN_0c60c3e8(param_1,2);
    iVar1 = FUN_0c6118a4(param_1,uVar2,auStack_8c);
    if (iVar1 != 0) {
      FUN_0c60c2a8(param_1,3);
      FUN_0c6090bc(param_1,3);
      iVar1 = param_1;
LAB_0c624f44:
      FUN_0c608fe8(param_1,iVar1,1);
      iVar4 = FUN_0c611a5c(iVar1,auStack_8c,uVar3);
      if (iVar4 == 0) {
        FUN_0c6090bc(iVar1,0xfffffffe);
      }
      FUN_0c609e20(param_1,iVar4);
      return 1;
    }
    uVar2 = 1;
  }
  uVar3 = FUN_0c60b8d8(param_1,uVar2,0x2cc05a18);
  return uVar3;
}


