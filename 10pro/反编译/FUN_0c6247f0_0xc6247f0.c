// FUN_0c6247f0 @ 0xc6247f0  (thumb)

undefined4 FUN_0c6247f0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_7c [108];
  
  iVar1 = FUN_0c609c64(param_1,1);
  if (iVar1 == 0) {
    FUN_0c60b980(param_1,1,0x2cb55200);
  }
  if (param_1 == iVar1) {
    uVar3 = 0x2cba7234;
LAB_0c624838:
    uVar3 = FUN_0c60b864(param_1,0x2cc05978,uVar3);
    return uVar3;
  }
  iVar2 = FUN_0c60ad74(iVar1);
  if (iVar2 == 0) {
    iVar2 = FUN_0c6118a4(iVar1,0,auStack_7c);
    if (iVar2 != 0) {
      uVar3 = 0x2ccb08a0;
      goto LAB_0c624838;
    }
    FUN_0c6090a4(iVar1);
    iVar2 = FUN_0c61d0dc(iVar1);
  }
  else {
    iVar2 = FUN_0c61d0dc(iVar1);
  }
  if (iVar2 == 0) {
    FUN_0c609f3c(param_1,1);
    return 1;
  }
  FUN_0c609f3c(param_1,0);
  FUN_0c608fe8(iVar1,param_1,1);
  return 2;
}


