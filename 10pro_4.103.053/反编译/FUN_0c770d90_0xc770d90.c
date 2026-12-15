// FUN_0c770d90 @ 0xc770d90  (thumb)

void FUN_0c770d90(undefined1 *param_1)

{
  int iVar1;
  longlong lVar2;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined1 uStack_fd;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    iVar1 = 0x2cbe70b8;
  }
  FUN_0ca4ef40(4,0,0x2cc8d078,0x2cca1904,0x2cddc884,*param_1,*(undefined2 *)(param_1 + 2),
               *(undefined4 *)(param_1 + 4),iVar1);
  lVar2 = FUN_0c76ba24(8);
  if (lVar2 == 6) {
    FUN_0c7b37f0(*param_1);
  }
  func_0x0c596e18(auStack_178,0,0x160);
  uStack_170 = 0x15;
  auStack_178[0] = 0xa6f08;
  uStack_fd = 2;
  iVar1 = FUN_0c8ee6ac(auStack_178,0);
  if (-1 < iVar1) {
    FUN_0c7b3904(3);
    FUN_0ca4ef40(6,0,0x2cc8d0d4,0x2cca1904,0x2cddc884);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc8d0b0,0x2cca1904,0x2cddc884);
  return;
}


