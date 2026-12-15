// FUN_0cbaf2e0 @ 0xcbaf2e0  (thumb)

void FUN_0cbaf2e0(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  short *psVar5;
  short sVar6;
  
  FUN_0cb5f1e4(0x2cd74e18,*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0x10),
               *(undefined2 *)(param_1 + 0x14),*(undefined2 *)(param_1 + 0xe));
  *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) & 0xbf;
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0cb602e0();
    FUN_0cbb5f4c();
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  while (iVar3 = FUN_0cb5fec8(param_1 + 0x20), iVar3 != 0) {
    FUN_0cbb5f4c(*(undefined4 *)(iVar3 + 8));
    FUN_0cbb5f4c(iVar3 + -4);
  }
  uVar1 = *(ushort *)(param_1 + 0xe);
  if (uVar1 < 5) {
    if (2 < uVar1) {
      sVar6 = *(short *)(param_1 + 0x14);
      *(undefined2 *)(param_1 + 0xe) = 1;
      *(undefined2 *)(param_1 + 0x1a) = 5;
      if (sVar6 != 0) {
        psVar5 = (short *)FUN_0cbb5f3c(4);
        *psVar5 = sVar6;
        psVar5[1] = 0x13;
        FUN_0cb79d30();
      }
      sVar6 = *(short *)(param_1 + 0x10);
      if (sVar6 != 0) goto code_r0x0cb79d30;
    }
  }
  else if (uVar1 == 5) {
    *(undefined2 *)(param_1 + 0xe) = 2;
    *(undefined2 *)(param_1 + 0x1a) = 1;
    uVar2 = *(undefined2 *)(param_1 + 0x14);
    puVar4 = (undefined2 *)FUN_0cbb5f3c(4);
    *puVar4 = uVar2;
    puVar4[1] = 0x13;
    FUN_0cb79d30();
    sVar6 = *(short *)(param_1 + 0x10);
code_r0x0cb79d30:
    psVar5 = (short *)FUN_0cbb5f3c(4);
    *psVar5 = sVar6;
    psVar5[1] = 0x11;
    FUN_0cb609a0(uRam2014f524,&UNK_0cb770d5,&UNK_0cb60d7d,psVar5,1);
    return;
  }
  return;
}


