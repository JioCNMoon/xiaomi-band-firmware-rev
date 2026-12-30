// FUN_0c41e9d4 @ 0xc41e9d4  (thumb)

void FUN_0c41e9d4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int *piVar4;
  int unaff_r7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  uStack0000000c = 0x2c73f5ae;
  uStack00000008 = 0x2c5e8ede;
  uStack00000004 = 0x2c76a8ac;
  uStack00000000 = 0x2c76a8f6;
  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c76a89e,0x1a0);
  uVar2 = 0x1a0;
  while( true ) {
    iVar3 = unaff_r4;
    FUN_0c064b8a(0x2c73f3a3,uVar2);
    piVar4 = *(int **)(unaff_r4 + 0x9c);
    if (piVar4 != (int *)0x0) break;
    uStack0000000c = 0x2c70a6f4;
    uStack00000008 = 0x2c5e8ede;
    uStack00000004 = 0x2c76a8ac;
    uStack00000000 = 0x2c76a918;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c76a89e,0x1a2);
    uVar2 = 0x1a2;
    unaff_r4 = 0;
  }
  *(int *)(unaff_r7 + 4) = iVar3;
  uVar2 = (**(code **)(*piVar4 + 0x34))(piVar4);
  uVar1 = (**(code **)(*piVar4 + 0x38))(piVar4);
  FUN_0c362038(uVar2,uVar1);
  return;
}


