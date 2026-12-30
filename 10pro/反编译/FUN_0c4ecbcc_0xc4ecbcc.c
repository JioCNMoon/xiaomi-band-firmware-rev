// FUN_0c4ecbcc @ 0xc4ecbcc  (thumb)

void FUN_0c4ecbcc(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  
  FUN_0c4eb71c();
  uVar1 = func_0x0c4c86e0(param_1,0xffffffff);
  iVar2 = func_0x0c4c86e0(uVar1,0);
  if ((iVar2 != 0) && (iVar3 = func_0x0c4c86d8(iVar2,0x2cce6880), iVar3 != 0)) {
    FUN_0c4cdc74(*(undefined4 *)(param_2 + 0x34));
    uVar5 = FUN_0c125c38();
    func_0x0c4c9490(iVar2,uVar5);
  }
  bVar6 = 0;
  while( true ) {
    uVar4 = func_0x0c4c81d8(uVar1);
    if (uVar4 <= bVar6) {
      return;
    }
    iVar2 = func_0x0c4c86e0(uVar1,(uint)bVar6);
    iVar3 = *(int *)(iVar2 + 0x18);
    if (((iVar3 != 0) && (((iVar3 - 0x19U < 2 || (iVar3 == 0x1c)) || (iVar3 == 0x89)))) &&
       (iVar3 = func_0x0c4c86d8(iVar2,0x2cd2cb3c), iVar3 != 0)) break;
    bVar6 = bVar6 + 1;
  }
  uVar1 = FUN_0c125c38(0x2cbbb1d8);
  FUN_0c5126e0(iVar2,uVar1);
  return;
}


