// system_cipher_wrap_md5 @ 0xc3b9b94  (FUN_0c3a2658)

undefined4 system_cipher_wrap_md5(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_d8 [8];
  undefined2 uStack_d0;
  undefined1 uStack_18;
  
  if (param_2 == 0x16) {
    if (*(char *)(param_1 + 0x21) == '\0') {
      if (*(char *)(param_1 + 0x14) != '\0') {
        func_0x0c3b25d4(*(undefined4 *)(param_1 + 4),0x2cd46404,0);
        if (*(int *)(param_1 + 0x1c) != 0) {
          FUN_0c3b23bc(*(undefined4 *)(param_1 + 4));
          *(undefined4 *)(param_1 + 0x1c) = 0;
        }
        if (*(int *)(param_1 + 0x18) != 0) {
          FUN_0c3b23bc(*(undefined4 *)(param_1 + 4));
          *(undefined4 *)(param_1 + 0x18) = 0;
        }
        *(undefined1 *)(param_1 + 0x14) = 0;
        func_0x0c130d20(6,0x2cb7a418,0x2cb7a3e0);
      }
      iVar1 = *(int *)(param_1 + 0x44) + 1;
      *(int *)(param_1 + 0x44) = iVar1;
      func_0x0c130d20(6,0x2cb7a428,0x2cb7a3e0,*(undefined4 *)(param_1 + 0xc),
                      *(undefined4 *)(param_1 + 0x10),iVar1);
      return 0;
    }
    func_0x0c130d20(4,0x2cb7a400,0x2cb7a3e0);
  }
  else if (param_2 == 0x18) {
    func_0x0c130d20(6,0x2cb7a440,0x2cb7a3e0);
    iVar1 = *(int *)(param_1 + 8);
    if (0 < iVar1) {
      func_0x0c4c8980(auStack_d8,0,200);
      auStack_d8[0] = 2;
      uStack_18 = 0x12;
      uStack_d0 = 0x502;
      func_0x0c2297a0(iVar1,auStack_d8,uRam2cd11308);
      func_0x0c130d20(6,0x2cb7a458,0x2cb7a3e0);
    }
  }
  return 0;
}


