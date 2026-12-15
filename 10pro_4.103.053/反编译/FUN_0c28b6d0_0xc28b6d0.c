// FUN_0c28b6d0 @ 0xc28b6d0  (thumb)

undefined4 FUN_0c28b6d0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  if ((((*(int *)(param_1 + 0x20) != 0) &&
       (pcVar3 = *(code **)(param_1 + 0x24), pcVar3 != (code *)0x0)) &&
      (piVar4 = *(int **)(param_1 + 0x1c), piVar4 != (int *)0x0)) && (param_1 == *piVar4)) {
    iVar5 = piVar4[1];
    if (iVar5 < 0x72) {
      if (iVar5 < 0x5b) {
        if (iVar5 == 0x2a) goto LAB_0c28b710;
        if (0x10 < iVar5 - 0x39U) {
          return 0xfffffffe;
        }
        uVar2 = 0x11001 >> (iVar5 - 0x39U & 0xff);
      }
      else {
        uVar2 = 0x401001 >> (iVar5 - 0x5bU & 0xff);
      }
      if ((int)(uVar2 << 0x1f) < 0) goto LAB_0c28b710;
    }
    else if (iVar5 == 0x29a) {
LAB_0c28b710:
      if (piVar4[2] != 0) {
        (*pcVar3)(*(undefined4 *)(param_1 + 0x28));
        piVar4 = *(int **)(param_1 + 0x1c);
        pcVar3 = *(code **)(param_1 + 0x24);
      }
      if (piVar4[0x11] != 0) {
        (*pcVar3)(*(undefined4 *)(param_1 + 0x28));
        piVar4 = *(int **)(param_1 + 0x1c);
        pcVar3 = *(code **)(param_1 + 0x24);
      }
      if (piVar4[0x10] != 0) {
        (*pcVar3)(*(undefined4 *)(param_1 + 0x28));
        piVar4 = *(int **)(param_1 + 0x1c);
        pcVar3 = *(code **)(param_1 + 0x24);
      }
      if (piVar4[0xe] != 0) {
        (*pcVar3)(*(undefined4 *)(param_1 + 0x28));
        pcVar3 = *(code **)(param_1 + 0x24);
        piVar4 = *(int **)(param_1 + 0x1c);
      }
      (*pcVar3)(*(undefined4 *)(param_1 + 0x28),piVar4);
      *(undefined4 *)(param_1 + 0x1c) = 0;
      if (iVar5 == 0x71) {
        uVar1 = 0xfffffffd;
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
  }
  return 0xfffffffe;
}


