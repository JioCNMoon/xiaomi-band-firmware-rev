//  @ 0xc23bfe0  (thumb)

void FUN_0c23bfe0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  func_0x0c06b0e8(6,0x2c6a6ffa,0x2c6a5183,0x2c6a8158,
                  *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x40));
  func_0x0c066740(param_1 + 0x14,0x54);
  puVar3 = *(undefined4 **)(param_1 + 0x68);
  if ((puVar3[0x10] & 0xfffffffb) == 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x140);
    uVar1 = func_0x0c2374ec(*(undefined1 *)(puVar3 + 1));
    uVar2 = func_0x0c2374b8(*(undefined1 *)(puVar3 + 1));
    func_0x0c1e4450(uVar4,uVar1,uVar2,*puVar3);
    FUN_0c23bde4(param_1);
    *(undefined1 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x24) = 10;
    uVar1 = func_0x0c0645e0(0x2c6a7014);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*(int *)(param_1 + 0x140) + 0x24);
    *(undefined4 *)(param_1 + 0x28) = 0x130;
    *(undefined **)(param_1 + 0x2c) = &UNK_0c2ae439;
    *(undefined1 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x40) = 10;
    uVar1 = func_0x0c0645e0(0x2c6a56c7);
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(*(int *)(param_1 + 0x144) + 0x24);
    *(undefined4 *)(param_1 + 0x44) = 0x130;
    *(undefined **)(param_1 + 0x48) = &UNK_0c2ae46d;
    *(undefined4 *)(param_1 + 0x5c) = 1;
    *(undefined1 *)(param_1 + 0x54) = 0;
    uVar1 = func_0x0c0645e0(0x2c6a4f14);
    *(undefined4 *)(param_1 + 0x4c) = uVar1;
    uVar1 = func_0x0c0645e0(0x2c6a4f72);
    *(undefined4 *)(param_1 + 0x60) = 0xd8;
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x50) = uVar1;
  }
  else {
    FUN_0c23bde4(param_1);
    *(undefined4 *)(param_1 + 0x24) = 10;
    *(undefined1 *)(param_1 + 0x1c) = 0;
    uVar1 = func_0x0c0645e0(0x2c6a56c7);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*(int *)(param_1 + 0x144) + 0x24);
    *(undefined4 *)(param_1 + 0x28) = 0x130;
    *(undefined **)(param_1 + 0x2c) = &UNK_0c2ae46d;
    *(undefined1 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x40) = 1;
    uVar1 = func_0x0c0645e0(0x2c6a4f14);
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    uVar1 = func_0x0c0645e0(0x2c6a4f72);
    *(undefined4 *)(param_1 + 0x34) = uVar1;
    *(undefined4 *)(param_1 + 0x44) = 0xd8;
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return;
}


