//  @ 0xc3616c8  (thumb)

void FUN_0c3616c8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0c35e5e0(1,0x2c70d2ca,0x2c6ba000,0x158);
  iVar1 = func_0x0c09bc3c(*(undefined4 *)(*(int *)(param_1 + 4) + 4),*(int *)(param_1 + 4) + 0x48,
                          &UNK_0c3f2469);
  if (iVar1 == 0) goto LAB_0c36171a;
  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c6ba000,0x159,0x2c70d37e,0x2c70d356,0x2c5e8ede,0x2c70d2f4);
  uVar3 = 0x159;
  iVar2 = 0;
  while( true ) {
    func_0x0c064b8a(0x2c6ab055,uVar3,iVar2);
LAB_0c36171a:
    iVar2 = func_0x0c09bc3c(*(undefined4 *)(*(int *)(param_1 + 4) + 4),*(int *)(param_1 + 4) + 0x88,
                            &UNK_0c3efd49);
    if (iVar2 == 0) break;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c6ba000,0x15a,0x2c70d40a,0x2c70d356,0x2c5e8ede,0x2c70d3a0);
    uVar3 = 0x15a;
    iVar2 = iVar1;
  }
  *(int *)(*(int *)(param_1 + 4) + 0x48) = param_1;
  *(int *)(*(int *)(param_1 + 4) + 0x88) = param_1;
  return;
}


