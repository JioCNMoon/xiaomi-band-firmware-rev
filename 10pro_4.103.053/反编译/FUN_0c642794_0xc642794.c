// FUN_0c642794 @ 0xc642794  (thumb)

undefined4 FUN_0c642794(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c642508();
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  uVar1 = FUN_0c643278(&UNK_0c642a31,param_1);
  *(undefined4 *)(param_1 + 0x6c) = uVar1;
  uVar1 = FUN_0c641f54(&UNK_0c642a31,param_1);
  *(undefined4 *)(param_1 + 0x70) = uVar1;
  uVar1 = (**(code **)(*(int *)(param_1 + 0x6c) + 0x14))(*(int *)(param_1 + 0x6c));
  uVar1 = FUN_0c642f40(&UNK_0c642a31,param_1,uVar1);
  *(undefined4 *)(param_1 + 0x74) = uVar1;
  uVar1 = FUN_0c6434e4(&UNK_0c642a31,param_1,*(undefined4 *)(param_1 + 0x6c),
                       *(undefined4 *)(param_1 + 0x70));
  *(undefined **)(param_1 + 0x20) = &UNK_0c6429e1;
  *(undefined4 *)(param_1 + 0x24) = 0xc64264d;
  *(undefined4 *)(param_1 + 0x2c) = 0xc642681;
  *(undefined4 *)(param_1 + 0x1c) = 0xc6425d5;
  *(undefined4 *)(param_1 + 0x78) = uVar1;
  *(undefined4 *)(param_1 + 0x34) = 0xc6426ad;
  *(undefined **)(param_1 + 0x38) = &UNK_0c6429bd;
  *(undefined4 *)(param_1 + 0x28) = 0xc64265d;
  *(undefined4 *)(param_1 + 0x30) = 0xc642691;
  *(undefined **)(param_1 + 0x3c) = &UNK_0c6429ad;
  *(undefined4 *)(param_1 + 0x40) = 0xc6426bd;
  *(undefined4 *)(param_1 + 0x44) = 0xc6426cd;
  *(undefined4 *)(param_1 + 0x48) = 0xc6426dd;
  *(undefined4 *)(param_1 + 0x4c) = 0xc6426ed;
  *(undefined4 *)(param_1 + 0x50) = 0xc6426fd;
  *(undefined4 *)(param_1 + 0x54) = 0xc64270d;
  *(undefined **)(param_1 + 0x58) = &UNK_0c642b59;
  *(undefined **)(param_1 + 100) = &UNK_0c642a49;
  *(undefined4 *)(param_1 + 0x68) = 0xc6428b9;
  *(undefined **)(param_1 + 0x5c) = &UNK_0c642aa9;
  *(undefined **)(param_1 + 0x60) = &UNK_0c6428d1;
  (**(code **)(*(int *)(param_1 + 0x6c) + 0x10))();
  (*(code *)**(undefined4 **)(param_1 + 0x70))();
  iVar2 = (**(code **)(*(int *)(param_1 + 0x74) + 8))();
  if (iVar2 == 0) {
    (**(code **)(*(int *)(param_1 + 0x74) + 4))();
  }
  if (*(int *)(param_1 + 0x7c) != 0) {
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0x74))();
    (**(code **)(*(int *)(param_1 + 0x7c) + 0x18))(*(int *)(param_1 + 0x7c),uVar1);
  }
  return *(undefined4 *)(param_1 + 0x74);
}


