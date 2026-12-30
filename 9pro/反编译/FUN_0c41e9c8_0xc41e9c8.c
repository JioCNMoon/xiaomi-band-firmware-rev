// FUN_0c41e9c8 @ 0xc41e9c8  (thumb)

void FUN_0c41e9c8(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = *(int *)(param_1 + 0x20);
  if (iVar3 != 0) goto LAB_0c41e9fe;
  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c76a89e,0x1a0,0x2c76a8f6,0x2c76a8ac,0x2c5e8ede,0x2c73f5ae);
  uVar2 = 0x1a0;
  while( true ) {
    param_3 = iVar3;
    FUN_0c064b8a(0x2c73f3a3,uVar2);
LAB_0c41e9fe:
    piVar4 = *(int **)(iVar3 + 0x9c);
    if (piVar4 != (int *)0x0) break;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c76a89e,0x1a2,0x2c76a918,0x2c76a8ac,0x2c5e8ede,0x2c70a6f4);
    uVar2 = 0x1a2;
    iVar3 = 0;
  }
  uVar2 = (**(code **)(*piVar4 + 0x34))(piVar4);
  uVar1 = (**(code **)(*piVar4 + 0x38))(piVar4);
  FUN_0c362038(uVar2,uVar1,param_2,param_3);
  return;
}


