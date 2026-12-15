// FUN_0c2af400 @ 0xc2af400  (thumb)

void FUN_0c2af400(int param_1)

{
  code *pcVar1;
  
  if (param_1 != 0) {
    if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
      (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x20));
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined1 *)(param_1 + 8) = 0;
    *(undefined1 *)(param_1 + 0x48) = 0;
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(int *)(param_1 + 0x20) = param_1;
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffffb;
    *(undefined4 *)(param_1 + 0x168) = 1;
    FUN_0c2bcfd8(*(undefined4 *)(param_1 + 0x28));
    if (*(int *)(param_1 + 0xc) << 0x1f < 0) {
      FUN_0c2bcfd8(*(undefined4 *)(param_1 + 0x2c));
    }
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x30));
    pcVar1 = pcRam200d3014;
    *(undefined4 *)(param_1 + 0x30) = 0;
    (*pcVar1)(*(undefined4 *)(param_1 + 0x38));
    pcVar1 = pcRam200d3014;
    *(undefined4 *)(param_1 + 0x38) = 0;
    (*pcVar1)(*(undefined4 *)(param_1 + 0x34));
    func_0x0c596e18(param_1,0,0x170);
    *(undefined4 *)(param_1 + 0x168) = 1;
    return;
  }
  return;
}


