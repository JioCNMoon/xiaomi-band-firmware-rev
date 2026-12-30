// FUN_0c474864 @ 0xc474864  (thumb)

void FUN_0c474864(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uStack_14;
  
  uVar3 = uRam200bf388;
  iVar2 = FUN_0c1b9f7a(uRam200bf388);
  if (iVar2 == 0) {
    if (*(int *)(*(int *)(param_1 + 0x24) + 0x1c) << 0x1f < 0) {
      FUN_0c1d8f48(param_1);
    }
    else {
      FUN_0c1d9138();
      uVar1 = *(ushort *)(param_1 + 0x36);
      if ((uint)*(ushort *)(param_1 + 0x38) != (uint)uVar1) {
        *(ushort *)(param_1 + 0x38) = uVar1;
        uStack_14 = (uint)uVar1;
        iVar2 = FUN_0c1c0ad4(param_1,0x1d,&uStack_14);
        if (iVar2 != 1) {
          return;
        }
        FUN_0c1bb38a(param_1);
      }
      iVar2 = watch_nfc(uVar3);
      if (iVar2 == 4) {
        uVar3 = FUN_0c47485a(*(undefined4 *)(param_1 + 8));
        FUN_0c1bb750(uVar3,0);
      }
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x36) = *(undefined2 *)(param_1 + 0x38);
    FUN_0c1bb38a(param_1);
  }
  return;
}


