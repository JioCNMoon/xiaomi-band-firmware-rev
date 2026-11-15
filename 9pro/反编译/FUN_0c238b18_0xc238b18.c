//  @ 0xc238b18  (thumb)

void FUN_0c238b18(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x10) = 0;
  uVar1 = func_0x0c0645e0(0x2c6a35d8);
  iVar2 = *(int *)(param_1 + 0x10) * 0x1c + param_1;
  iVar3 = *(int *)(param_1 + 0x10) + 1;
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(undefined **)(iVar2 + 0x2c) = &UNK_0c2b8a85;
  *(undefined4 *)(iVar2 + 0x24) = 6;
  *(undefined1 *)(iVar2 + 0x1c) = 0;
  *(undefined4 *)(iVar2 + 0x20) = 0;
  *(int *)(param_1 + 0x10) = iVar3;
  uVar1 = func_0x0c0645e0(0x2c6a35e3);
  *(undefined4 *)(iVar3 * 0x1c + param_1 + 0x14) = uVar1;
  iVar3 = *(int *)(param_1 + 0x10);
  iVar2 = iVar3 * 0x1c + param_1;
  *(undefined **)(iVar2 + 0x2c) = &UNK_0c2b8a9b;
  *(undefined4 *)(iVar2 + 0x24) = 6;
  *(undefined1 *)(iVar2 + 0x1c) = 0;
  *(undefined4 *)(iVar2 + 0x20) = 0x7f;
  if (iRam200cbd28 != 0) {
    iVar3 = iVar3 + 1;
    *(int *)(param_1 + 0x10) = iVar3;
    uVar1 = func_0x0c0645e0(0x2c6a35f3);
    *(undefined4 *)(iVar3 * 0x1c + param_1 + 0x14) = uVar1;
    iVar3 = *(int *)(param_1 + 0x10);
    iVar2 = iVar3 * 0x1c + param_1;
    *(undefined **)(iVar2 + 0x2c) = &UNK_0c2b8ab1;
    iVar3 = iVar3 + 1;
    *(undefined4 *)(iVar2 + 0x20) = 0x100;
    *(undefined4 *)(iVar2 + 0x24) = 6;
    *(undefined1 *)(iVar2 + 0x1c) = 0;
    *(int *)(param_1 + 0x10) = iVar3;
    uVar1 = func_0x0c0645e0(0x2c6a3601);
    *(undefined4 *)(iVar3 * 0x1c + param_1 + 0x14) = uVar1;
    iVar2 = *(int *)(param_1 + 0x10) * 0x1c + param_1;
    *(undefined **)(iVar2 + 0x2c) = &UNK_0c2b8ac7;
    *(undefined4 *)(iVar2 + 0x24) = 6;
    *(undefined1 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0x200;
  }
  iVar2 = *(int *)(param_1 + 0x10) + 1;
  *(int *)(param_1 + 0x10) = iVar2;
  uVar1 = func_0x0c0645e0(0x2c6a4ffb);
  *(undefined4 *)(iVar2 * 0x1c + param_1 + 0x14) = uVar1;
  iVar3 = *(int *)(param_1 + 0x10);
  iVar2 = iVar3 * 0x1c + param_1;
  *(undefined **)(iVar2 + 0x2c) = &UNK_0c2b8add;
  *(undefined1 *)(iVar2 + 0x1c) = 0;
  *(undefined4 *)(iVar2 + 0x24) = 6;
  *(undefined4 *)(iVar2 + 0x20) = 0xffffffff;
  *(int *)(param_1 + 0x10) = iVar3 + 1;
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x14);
  func_0x0c06b0e8(6,0x2c6a567e,0x2c6a5183,0x2c6a8794,uVar1,uVar1);
  iVar2 = *(int *)(*(int *)(param_1 + 0xa0) + 0x14);
  if (iVar2 != 0) {
    if (iVar2 == 0x7f) {
      *(undefined1 *)(param_1 + 0x38) = 1;
      return;
    }
    if (iVar2 == 0x100) {
      *(undefined1 *)(param_1 + 0x54) = 1;
      return;
    }
    if (iVar2 == 0x200) {
      *(undefined1 *)(param_1 + 0x70) = 1;
      return;
    }
    param_1 = (*(int *)(param_1 + 0x10) + -1) * 0x1c + param_1;
  }
  *(undefined1 *)(param_1 + 0x1c) = 1;
  return;
}


