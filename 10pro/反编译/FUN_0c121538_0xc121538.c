// FUN_0c121538 @ 0xc121538  (thumb)

void FUN_0c121538(int param_1,int param_2)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x110);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x114);
  *(undefined4 *)(param_1 + 0x54) = 0;
  uVar1 = FUN_0c11c49c(param_2);
  *(undefined8 *)(param_1 + 0x68) = uVar1;
  uVar1 = FUN_0c11c4bc(param_2);
  *(undefined8 *)(param_1 + 0x60) = uVar1;
  uVar1 = FUN_0c11c4dc(param_2);
  *(undefined8 *)(param_1 + 0x58) = uVar1;
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x1cc);
  return;
}


