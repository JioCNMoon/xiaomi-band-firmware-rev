// FUN_0c726338 @ 0xc726338  (thumb)

undefined4 FUN_0c726338(int param_1,short *param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x2f4) + 0xe);
  if ((*param_2 == 0) && ((char)param_2[1] == '\x03')) {
    uVar3 = FUN_0c714708(0x2cc2a054);
    if (3 < uVar3) {
      FUN_0c6427d0(0x2cc2ab04,0x2cd9f1d4,uVar1,*(undefined1 *)((int)param_2 + 3));
    }
    if ((*(char *)((int)param_2 + 3) != '\0') && (uVar3 = FUN_0c714708(0x2cc2a054), 1 < uVar3)) {
      FUN_0c6427d0(0x2cc2ab48,0x2cd9f1d4,uVar1,*(undefined1 *)(param_1 + 10));
    }
    return 0;
  }
  iVar2 = FUN_0c714708(0x2cc2a054);
  if (iVar2 != 0) {
    FUN_0c6427d0(0x2cc2aabc,0x2cd9f1d4,uVar1,*(undefined1 *)(param_1 + 10),(char)param_2[1],*param_2
                );
  }
  return 1;
}


