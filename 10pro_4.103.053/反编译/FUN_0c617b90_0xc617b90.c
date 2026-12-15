// FUN_0c617b90 @ 0xc617b90  (thumb)

uint FUN_0c617b90(uint param_1)

{
  int iVar1;
  undefined1 auStack_d8 [16];
  undefined2 uStack_c8;
  undefined1 uStack_c0;
  undefined4 uStack_18;
  
  if (*(int *)(param_1 + 0xb4) == 0) {
    return param_1;
  }
  uStack_18 = 0x2cdc6858;
  FUN_0ca4ef40(6,0,0x2cc4afe8,0x2cc4a27c);
  iVar1 = *(int *)(param_1 + 0xb4);
  if (iVar1 == 0) {
    return 6;
  }
  func_0x0c596e18(auStack_d8,0,0xc0);
  uStack_c0 = 1;
  uStack_c8 = 10;
  auStack_d8[0] = 5;
  iVar1 = FUN_0c9875a0(iVar1,auStack_d8,&UNK_0c9858f1,0,0);
  return (uint)(iVar1 < 1);
}


