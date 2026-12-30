// FUN_0c21fd88 @ 0xc21fd88  (thumb)

void FUN_0c21fd88(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piStack_20;
  undefined4 uStack_1c;
  
  piStack_20 = *(int **)(param_1 + 0xa4);
  if ((int *)(param_1 + 0xa4) == piStack_20) {
    return;
  }
  uStack_1c = *(undefined4 *)(param_1 + 0xa8);
  *(int ***)uStack_1c = &piStack_20;
  piVar2 = (int *)piStack_20[1];
  *(int **)(param_1 + 0xa8) = piVar2;
  *piVar2 = param_1 + 0xa4;
  piStack_20[1] = (int)&piStack_20;
LAB_0c21fdb6:
  if ((int **)piStack_20 == &piStack_20) {
    return;
  }
  do {
    piVar2 = piStack_20;
    iVar3 = *piStack_20;
    *(int *)piStack_20[1] = iVar3;
    *(int *)(iVar3 + 4) = piStack_20[1];
    iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x10);
    if (iVar3 == 0) {
      FUN_0c124180(0x2cb3ea14,0x39c);
LAB_0c21fe2a:
      FUN_0c124180(0x2cb3ea14,0x2ad,0);
      return;
    }
    *(int *)(*(int *)(param_1 + 4) + 0x10) = iVar3 + -1;
    if (piStack_20[3] != 0) {
      uVar1 = FUN_0c21e6c4(piStack_20[3] + piStack_20[2] * 8,piStack_20[4] - piStack_20[2]);
      if (*(uint *)(piVar2[-1] + 0x60) < uVar1) goto LAB_0c21fe2a;
      *(uint *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) - uVar1;
      if ((int *)piVar2[3] != piVar2 + 6) {
        cardBag();
      }
      piVar2[3] = 0;
    }
    if ((code *)piVar2[-3] == (code *)0x0) goto LAB_0c21fdb6;
    (*(code *)piVar2[-3])(piVar2 + -0xb,piVar2[5]);
    if ((int **)piStack_20 == &piStack_20) {
      return;
    }
  } while( true );
}


