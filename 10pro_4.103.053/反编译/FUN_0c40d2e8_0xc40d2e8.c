// FUN_0c40d2e8 @ 0xc40d2e8  (thumb)

undefined4 FUN_0c40d2e8(int param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x14);
  uVar2 = (*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 0x10)) - 1;
  *(undefined8 *)(*(int *)(*(int *)(iVar1 + 4) + (uVar2 / 0x38) * 4) + (uVar2 % 0x38) * 0x48 + 0x30)
       = *param_2;
  return 0;
}


