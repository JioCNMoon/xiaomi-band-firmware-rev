// FUN_0c2865a0 @ 0xc2865a0  (thumb)

undefined4 FUN_0c2865a0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x2c8);
  if (*(int *)(iVar4 + 0x7e8) == 0) {
    iVar4 = iVar4 + 0x55c;
  }
  else {
    pcVar3 = *(code **)(*(int *)(iVar4 + 0xc10) + 8);
    uVar2 = (*pcVar3)(iVar4 + 0xbec,param_3,param_3,pcVar3,param_4);
    if (*(uint *)(iVar4 + 0x7e8) <= uVar2) {
      return 3;
    }
    iVar4 = *(int *)(iVar4 + uVar2 * 4 + 0x7ec);
    if ((*(int *)(param_1 + 0x44) != 0) && (param_2 != 0)) {
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(**(int **)(param_2 + 0x28) + uVar2 * 4 + 4);
    }
  }
  uVar2 = *(uint *)(iVar4 + 0x26c);
  *(uint *)(param_1 + 0x2d8) = uVar2;
  *(undefined4 *)(param_1 + 0x2e8) = *(undefined4 *)(iVar4 + 0x284);
  if (*(int *)(*(int *)(param_1 + 0x6c) + 0x588) == 1) {
    uVar1 = 0;
  }
  else if (uVar2 < 0x4d8) {
    uVar1 = 0x6b;
  }
  else {
    uVar1 = 0x46b;
    if (0x846b < uVar2) {
      uVar1 = 0x8000;
    }
  }
  *(undefined4 *)(param_1 + 0x2e0) = uVar1;
  *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(iVar4 + 0x21c);
  uVar1 = *(undefined4 *)(iVar4 + 0x220);
  *(int *)(param_1 + 0x2fc) = iVar4;
  *(undefined4 *)(param_1 + 0x24c) = uVar1;
  return 0;
}


