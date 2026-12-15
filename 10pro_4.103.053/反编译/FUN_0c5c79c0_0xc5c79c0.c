// FUN_0c5c79c0 @ 0xc5c79c0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0caf8dfe) */

int FUN_0c5c79c0(int param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 *apuStack_24 [3];
  uint uStack_18;
  undefined4 uStack_4;
  
  iVar1 = FUN_0c924c18(*(undefined2 *)(param_2 + 8),1);
  if (iVar1 == 0) {
    uStack_18 = (uint)*(ushort *)(param_2 + 8);
    iVar1 = FUN_0ca4ef40(6,0,0x2cc3abe4,0x2cc3aac8);
    return iVar1;
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  iVar1 = *(byte *)(param_2 + 0xb) - 2;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *(char *)(param_1 + 0x78) = (char)iVar1;
  if (*(int *)(param_1 + 0x28) != 0) {
    uStack_18 = (uint)*(byte *)(param_2 + 0x8b);
    FUN_0ca4ef40(6,0,0x2cc3ac00,0x2cc3aac8);
    if (*(char *)(param_2 + 0x8b) == '\b') {
      puVar2 = *(undefined2 **)(param_1 + 0x28);
      if (puVar2 != (undefined2 *)0x0) {
        switch(*(undefined2 *)(param_2 + 8)) {
        case 1:
        case 2:
        case 5:
        case 0xf:
          uVar3 = 0x40200000;
          break;
        default:
          uVar3 = 0x40000000;
          break;
        case 4:
          uVar3 = 0x40400000;
          break;
        case 6:
          uVar3 = 0x40800000;
        }
        *puVar2 = *(undefined2 *)(param_2 + 8);
        *(undefined4 *)(puVar2 + 6) = uVar3;
        *(undefined4 *)(puVar2 + 4) = uVar3;
        return 0;
      }
      return 1;
    }
    FUN_0caf8de0(*(undefined4 *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  iVar1 = FUN_0caf8a18();
  *(int *)(param_1 + 0x28) = iVar1;
  if (iVar1 == 0) {
    uStack_4 = 0x2cc3aac8;
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      apuStack_24[0] = &uStack_4;
      iVar1 = FUN_0c9fbb04(3,0,0x2cc3ac10,apuStack_24);
    }
    return iVar1;
  }
  FUN_0caf8a60(iVar1,*(undefined2 *)(param_2 + 8));
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x60) = 0xc5c7731;
    if (param_1 == 0) {
      return 3;
    }
    *(int *)(iVar1 + 100) = param_1;
    return 0;
  }
  return 1;
}


