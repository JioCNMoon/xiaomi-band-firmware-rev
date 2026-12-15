// FUN_0c71d620 @ 0xc71d620  (thumb)

uint FUN_0c71d620(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*(int *)(param_1 + 0x74) + 0x48))();
  if (uVar1 != 0) {
    iVar2 = (**(code **)(*(int *)(param_1 + 0x74) + 0x38))(param_2);
    uVar1 = (uint)(iVar2 == 0);
  }
  return uVar1;
}


