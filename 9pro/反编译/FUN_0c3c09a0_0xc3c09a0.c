//  @ 0xc3c09a0  (thumb)

void FUN_0c3c09a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 auStack_24 [4];
  
  if (*(char *)(param_1 + 0x62) != '\0') {
    if (*(int *)(param_1 + 0x50) == 0) {
      if (*(short *)(param_1 + 0x2c) == 0) {
        return;
      }
      if (*(short *)(param_1 + 0x2e) == 0) {
        return;
      }
      iVar1 = func_0x0c1d998c(0,(int)*(short *)(param_1 + 0x2e) * (int)*(short *)(param_1 + 0x2c));
      if (iVar1 == 0) {
        return;
      }
      *(int *)(param_1 + 0x50) = iVar1;
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x2c);
    }
    iVar1 = func_0x0c1bef90(0x2c68259c,param_1);
    func_0x0c1be908();
    uVar2 = *(undefined4 *)(param_1 + 0x50);
    *(uint *)(iVar1 + 0x3c) =
         (*(ushort *)(param_1 + 0x2c) & 0x7ff) << 10 | 0xe | (int)*(short *)(param_1 + 0x2e) << 0x15
         | *(uint *)(iVar1 + 0x3c) & 0x3e0;
    *(undefined4 *)(iVar1 + 0x44) = uVar2;
    func_0x0c1e17d8(iVar1,iVar1 + 0x3c);
    func_0x0c1c1c88(iVar1 + 0x3c);
    func_0x0c066740(*(undefined4 *)(param_1 + 0x50),
                    (int)*(short *)(param_1 + 0x2c) * (int)*(short *)(param_1 + 0x2e));
    func_0x0c1bac18(param_1,0,auStack_24);
    auStack_24[0] = func_0x0c1c13ec();
    uStack_2c = *(undefined4 *)(param_1 + 0x5a);
    uStack_28 = *(undefined4 *)(param_1 + 0x5e);
    func_0x0c1da024(iVar1,&uStack_2c,2,auStack_24);
    func_0x0c1c2784(iVar1);
    func_0x0c1bb38a(param_1);
    *(undefined1 *)(param_1 + 0x62) = 0;
  }
  return;
}


