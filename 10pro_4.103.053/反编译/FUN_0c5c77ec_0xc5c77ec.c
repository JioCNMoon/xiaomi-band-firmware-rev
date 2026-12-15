// FUN_0c5c77ec @ 0xc5c77ec  (thumb)

void FUN_0c5c77ec(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  iVar1 = FUN_0c924c18(*(undefined2 *)(param_1 + 0x48),1);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x2c) == 0) {
      uStack_4 = 0x2cc3aac8;
      iVar1 = FUN_0ca4efc4();
      if (iVar1 != 0) {
        puStack_24 = &uStack_4;
        FUN_0c9fbb04(3,0,0x2cc3ab84,&puStack_24);
      }
      return;
    }
    *(undefined1 *)(param_1 + 0x7d) = 1;
    uVar2 = param_2[1];
    *(undefined4 *)(param_1 + 0x88) = *param_2;
    *(undefined4 *)(param_1 + 0x8c) = uVar2;
    uVar2 = param_2[3];
    *(undefined4 *)(param_1 + 0x90) = param_2[2];
    *(undefined4 *)(param_1 + 0x94) = uVar2;
    uVar2 = param_2[5];
    *(undefined4 *)(param_1 + 0x98) = param_2[4];
    *(undefined4 *)(param_1 + 0x9c) = uVar2;
    *(undefined4 *)(param_1 + 0xa0) = param_2[6];
    *(undefined4 *)(param_1 + 0xa4) = param_2[7];
    *(undefined4 *)(param_1 + 0xa8) = param_2[8];
    *(undefined4 *)(param_1 + 0xac) = param_2[9];
    *(undefined4 *)(param_1 + 0xb0) = param_2[10];
    *(undefined4 *)(param_1 + 0xb8) = param_2[0xb];
    *(undefined4 *)(param_1 + 0xbc) = param_2[0xc];
    *(undefined4 *)(param_1 + 0xc0) = param_2[0xd];
    puStack_24 = *(undefined4 **)(param_1 + 0xbc);
    uStack_20 = *(undefined4 *)(param_1 + 0xc0);
    uStack_1c = *(undefined4 *)(param_1 + 0xc4);
    iVar1 = FUN_0caf678c(*(int *)(param_1 + 0x2c),uStack_1c,*(undefined4 *)(param_1 + 0x88),
                         *(undefined4 *)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x90),
                         *(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x98),
                         *(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0xa0),
                         *(undefined4 *)(param_1 + 0xa4),*(undefined4 *)(param_1 + 0xa8),
                         *(undefined4 *)(param_1 + 0xac),*(undefined4 *)(param_1 + 0xb0),
                         *(undefined4 *)(param_1 + 0xb4),*(undefined4 *)(param_1 + 0xb8));
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cc3aba0,0x2cc3aac8,iVar1);
      return;
    }
  }
  return;
}


