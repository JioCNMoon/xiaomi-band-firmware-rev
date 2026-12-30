// FUN_0c0b7680 @ 0xc0b7680  (thumb)

void FUN_0c0b7680(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = *(byte *)(param_1 + 0xc4) & 7;
  if (uVar4 != param_2) {
    if (uVar4 == 3) {
      for (puVar3 = (undefined4 *)FUN_0c0a9e28(param_1 + 0x34); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)FUN_0c0a9e4c(param_1 + 0x34,puVar3)) {
        FUN_0c0adae4(*puVar3);
        *puVar3 = 0;
      }
    }
    if (param_2 == 3) {
      for (piVar1 = (int *)FUN_0c0a9e28(param_1 + 0x34); piVar1 != (int *)0x0;
          piVar1 = (int *)FUN_0c0a9e4c(param_1 + 0x34,piVar1)) {
        iVar2 = FUN_0c0adaa8(*(int *)(param_1 + 0xb8) << 3);
        *piVar1 = iVar2;
        if (iVar2 == 0) {
          return;
        }
      }
    }
    *(byte *)(param_1 + 0xc4) = *(byte *)(param_1 + 0xc4) & 0xf8 | (byte)param_2 & 7;
    FUN_0c078744(param_1);
  }
  return;
}


