//  @ 0xc3b385c  (thumb)

int FUN_0c3b385c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if ((iVar1 != 0) && (iVar1 = *(int *)(param_1 + 0x6c), iVar1 != 0)) {
    while( true ) {
      iVar1 = func_0x0c068350(*(undefined4 *)(param_1 + 0x6c),*(undefined2 *)(param_1 + 0x70),
                              0x2c74aa6f,*(undefined4 *)(param_1 + 0x28),param_1 + 0x4c,param_2,
                              param_1 + 0x2c);
      if (iVar1 < (int)(*(ushort *)(param_1 + 0x70) - 1)) break;
      *(ushort *)(param_1 + 0x70) = *(ushort *)(param_1 + 0x70) << 1;
      uVar2 = func_0x0c1d998c(*(undefined4 *)(param_1 + 0x6c));
      *(undefined4 *)(param_1 + 0x6c) = uVar2;
    }
    iVar1 = *(int *)(param_1 + 0x6c);
  }
  return iVar1;
}


