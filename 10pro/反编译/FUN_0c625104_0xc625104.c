// FUN_0c625104 @ 0xc625104  (thumb)

undefined4 FUN_0c625104(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_84 [108];
  
  iVar1 = FUN_0c6093a8(param_1,1);
  if (iVar1 == 8) {
    iVar1 = FUN_0c609c64(param_1,1);
    uVar5 = 2;
    uVar4 = 3;
  }
  else {
    uVar5 = 1;
    uVar4 = 2;
    iVar1 = param_1;
  }
  uVar4 = FUN_0c60c3e8(param_1,uVar4);
  iVar2 = FUN_0c6093a8(param_1,uVar5);
  if (iVar2 == 6) {
    FUN_0c609338(param_1,uVar5);
    uVar5 = FUN_0c611984(param_1,0,uVar4);
    FUN_0c609e20(param_1,uVar5);
    return 1;
  }
  uVar3 = FUN_0c60c3e8();
  iVar2 = FUN_0c6118a4(iVar1,uVar3,auStack_84);
  if (iVar2 == 0) {
    uVar5 = FUN_0c60b8d8(param_1,uVar5,0x2cc05a18);
    return uVar5;
  }
  if ((param_1 != iVar1) && (iVar2 = FUN_0c608f9c(iVar1,1), iVar2 == 0)) {
    FUN_0c60b864(param_1,0x2cb3a954);
  }
  iVar2 = FUN_0c611984(iVar1,auStack_84,uVar4);
  if (iVar2 != 0) {
    FUN_0c608fe8(iVar1,param_1,1);
    FUN_0c609e20(param_1,iVar2);
    FUN_0c609128(param_1,0xfffffffe,1);
    return 2;
  }
  FUN_0c609d88(param_1);
  return 1;
}


