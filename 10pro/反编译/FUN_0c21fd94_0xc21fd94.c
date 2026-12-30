// FUN_0c21fd94 @ 0xc21fd94  (thumb)

void FUN_0c21fd94(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = *(undefined4 *)(param_1 + 0xa8);
  *(int ***)uStack_1c = &piStack_20;
  puVar3 = (undefined4 *)param_4[1];
  *(undefined4 **)(param_1 + 0xa8) = puVar3;
  *puVar3 = param_3;
  param_4[1] = (int)&piStack_20;
  piStack_20 = param_4;
LAB_0c21fdb6:
  if ((int **)piStack_20 == &piStack_20) {
    return;
  }
  do {
    piVar1 = piStack_20;
    iVar4 = *piStack_20;
    *(int *)piStack_20[1] = iVar4;
    *(int *)(iVar4 + 4) = piStack_20[1];
    iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x10);
    if (iVar4 == 0) {
      FUN_0c124180(0x2cb3ea14,0x39c);
LAB_0c21fe2a:
      FUN_0c124180(0x2cb3ea14,0x2ad,0);
      return;
    }
    *(int *)(*(int *)(param_1 + 4) + 0x10) = iVar4 + -1;
    if (piStack_20[3] != 0) {
      uVar2 = FUN_0c21e6c4(piStack_20[3] + piStack_20[2] * 8,piStack_20[4] - piStack_20[2]);
      if (*(uint *)(piVar1[-1] + 0x60) < uVar2) goto LAB_0c21fe2a;
      *(uint *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) - uVar2;
      if ((int *)piVar1[3] != piVar1 + 6) {
        cardBag();
      }
      piVar1[3] = 0;
    }
    if ((code *)piVar1[-3] == (code *)0x0) goto LAB_0c21fdb6;
    (*(code *)piVar1[-3])(piVar1 + -0xb,piVar1[5]);
    if ((int **)piStack_20 == &piStack_20) {
      return;
    }
  } while( true );
}


