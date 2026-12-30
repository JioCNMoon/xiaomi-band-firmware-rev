// FUN_0c41ea24 @ 0xc41ea24  (thumb)

void FUN_0c41ea24(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int unaff_r4;
  int unaff_r7;
  
  while( true ) {
    FUN_0c064b8a(0x2c73f3a3,0x1a2);
    piVar3 = *(int **)(unaff_r4 + 0x9c);
    if (piVar3 != (int *)0x0) break;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c76a89e,0x1a2);
    param_3 = 0;
    unaff_r4 = 0;
  }
  *(undefined4 *)(unaff_r7 + 4) = param_3;
  uVar1 = (**(code **)(*piVar3 + 0x34))(piVar3);
  uVar2 = (**(code **)(*piVar3 + 0x38))(piVar3);
  FUN_0c362038(uVar1,uVar2);
  return;
}


