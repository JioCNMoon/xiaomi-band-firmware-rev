// FUN_0c787c08 @ 0xc787c08  (thumb)

void FUN_0c787c08(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 0x214);
    (**(code **)(iVar2 + 0x34))(iVar2);
    uVar1 = (**(code **)(iVar2 + 0x30))(iVar2);
    (*(code *)0x1c0658c5)(param_1 + 0x90c,uVar1);
    return;
  }
  return;
}


