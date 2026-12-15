// FUN_0c16eec0 @ 0xc16eec0  (thumb)

void FUN_0c16eec0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_54 [8];
  undefined2 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 auStack_38 [10];
  
  uVar2 = *(undefined4 *)(param_1 + 4);
  iVar1 = FUN_0c16e744();
  FUN_0c17a1f8(auStack_38,0,0x28);
  auStack_38[0] = uVar2;
  if (*(int *)(iVar1 + 0x10) != 0) {
    FUN_0c17a1f8(auStack_54,0,0x1c);
    puStack_44 = auStack_38;
    uStack_4c = 0x27;
    uStack_48 = 0;
    (**(code **)(iVar1 + 0x10))(auStack_54);
    return;
  }
  FUN_0c175ce8(3,0x2cbdf564,0xdd,0x2cd86050,0x2cbdf5e0);
  return;
}


