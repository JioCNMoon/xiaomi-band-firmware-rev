// _get_pbdid_8 @ 0xc5a1010  (thumb)

void _get_pbdid_8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 auStack_1c [2];
  
  auStack_1c[0] = 0;
  uVar1 = FUN_0c287824(0x2ce0a7c0,0,auStack_1c,1,0);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  FUN_0c54f0a8(param_1,0x2ce0a7e0,0,0,1);
  FUN_0c54f0a8(param_1,0x2ce0a778,0,0,0);
  uVar1 = FUN_0c54c948(0x2cc363b4,0);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  uVar1 = FUN_0c54c948(0x2cc36ba0,0);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  iVar2 = FUN_0c54f370(param_1,uVar1,180000,0,0,0,1,0);
  *(int *)(param_1 + 0x14) = iVar2;
  if (iVar2 == 0) {
    FUN_0ca4ef40(4,0,0x2cc36c64,0x2cc36b88);
    FUN_0c5a0cc0(param_1);
  }
  FUN_0ca4ef40(6,0,0x2cc36c7c,0x2cc36b88,*(undefined4 *)(param_1 + 0x18));
  return;
}


