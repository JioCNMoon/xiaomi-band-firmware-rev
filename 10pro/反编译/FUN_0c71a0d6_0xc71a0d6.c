// FUN_0c71a0d6 @ 0xc71a0d6  (thumb)

undefined4 FUN_0c71a0d6(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_c [4];
  
  if ((int)((uint)bRam200defe4 << 0x1c) < 0) {
    if ((*(int *)(param_2 + 8) == 0) ||
       (iVar1 = FUN_0c719f2c(*(int *)(param_2 + 8) + 2), iVar1 == 0)) {
      FUN_0c710edc(param_1,0xf);
    }
    else {
      iVar1 = FUN_0c714708(0x2cc240a4);
      if (iVar1 != 0) {
        FUN_0c6427d0(0x2cc241a8);
      }
      auStack_c[0] = 9;
      FUN_0c710448(*(undefined2 *)(*(int *)(param_1 + 0xcc) + 0xe),0x10,3,auStack_c);
      *(undefined1 *)(param_1 + 0x20) = 5;
      FUN_0c710edc(param_1,4);
    }
  }
  else {
    iVar1 = FUN_0c714708(0x2cc240a4);
    if (iVar1 != 0) {
      FUN_0c6427d0(0x2cc24168);
    }
    auStack_c[0] = 1;
    FUN_0c710448(*(undefined2 *)(*(int *)(param_1 + 0xcc) + 0xe),0x10,10,auStack_c);
  }
  return 1;
}


