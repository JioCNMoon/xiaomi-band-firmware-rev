// FUN_0c09374c @ 0xc09374c  (thumb)

void FUN_0c09374c(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piStack_20;
  undefined4 uStack_1c;
  
  piStack_20 = *(int **)(param_1 + 0x74);
  if ((int *)(param_1 + 0x74) != piStack_20) {
    uStack_1c = *(undefined4 *)(param_1 + 0x78);
    *(int ***)uStack_1c = &piStack_20;
    piVar2 = (int *)piStack_20[1];
    *(int **)(param_1 + 0x78) = piVar2;
    *piVar2 = param_1 + 0x74;
    piStack_20[1] = (int)&piStack_20;
    while (piVar2 = piStack_20, (int **)piStack_20 != &piStack_20) {
      iVar4 = *piStack_20;
      *(int *)piStack_20[1] = iVar4;
      *(int *)(iVar4 + 4) = piStack_20[1];
      uVar5 = *(uint *)(param_1 + 4);
      iVar4 = *(int *)(uVar5 + 0x10);
      if (iVar4 != 0) goto LAB_0c09379c;
      uVar1 = 0x3b7;
      while( true ) {
        FUN_0c064b8a(0x2c62468a,uVar1);
LAB_0c09379c:
        *(int *)(uVar5 + 0x10) = iVar4 + -1;
        if (piVar2[3] == 0) goto LAB_0c0937ec;
        uVar3 = 0;
        for (iVar4 = 0; piVar2[4] - piVar2[2] != iVar4; iVar4 = iVar4 + 1) {
          uVar3 = uVar3 + *(int *)(piVar2[3] + piVar2[2] * 8 + 4 + iVar4 * 8);
        }
        uVar5 = *(uint *)(piVar2[-1] + 0x30);
        if (uVar3 <= uVar5) break;
        iVar4 = 0;
        uVar1 = 0x2d5;
      }
      *(uint *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) - uVar3;
      if ((int *)piVar2[3] != piVar2 + 6) {
        FUN_0c091e2c();
      }
      piVar2[3] = 0;
LAB_0c0937ec:
      if ((code *)piVar2[-3] != (code *)0x0) {
        (*(code *)piVar2[-3])(piVar2 + -0xb,piVar2[5]);
      }
    }
  }
  return;
}


