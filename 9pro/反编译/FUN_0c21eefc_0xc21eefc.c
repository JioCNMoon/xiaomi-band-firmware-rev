// FUN_0c21eefc @ 0xc21eefc  (thumb)

void FUN_0c21eefc(int param_1)

{
  short sVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar2 = interconnect_state_clear();
  sVar1 = *(short *)(param_1 + 0x880);
  if (sVar1 == 2) {
    uVar3 = 1;
    *(undefined2 *)(param_1 + 0x54) = 1;
    if (uVar2 < 4) {
      uVar3 = 2;
    }
    *(undefined2 *)(param_1 + 0x56) = uVar3;
    uVar4 = 0x50002;
LAB_0c21ef20:
    *(undefined4 *)(param_1 + 0x58) = uVar4;
    uVar3 = 3;
  }
  else {
    if (sVar1 == 1) {
      *(undefined2 *)(param_1 + 0x54) = 1;
      if (uVar2 < 4) {
        uVar3 = 3;
      }
      else {
        uVar3 = 1;
      }
      *(undefined2 *)(param_1 + 0x56) = uVar3;
      uVar4 = 0x70003;
      goto LAB_0c21ef20;
    }
    if (sVar1 != 3) goto LAB_0c21ef28;
    *(undefined4 *)(param_1 + 0x54) = 0x10001;
    *(undefined2 *)(param_1 + 0x58) = 3;
    if (uVar2 < 2) {
      *(undefined2 *)(param_1 + 0x56) = 2;
      *(undefined2 *)(param_1 + 0x58) = 4;
    }
    else if (uVar2 == 2) {
      *(undefined2 *)(param_1 + 0x56) = 2;
    }
    *(undefined2 *)(param_1 + 0x5a) = 7;
    uVar3 = 1;
  }
  *(undefined2 *)(param_1 + 0x5c) = uVar3;
LAB_0c21ef28:
  FUN_0c3be6bc(param_1,1);
  return;
}


