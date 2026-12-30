// FUN_0c21fda0 @ 0xc21fda0  (thumb)

void FUN_0c21fda0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int unaff_r5;
  int *unaff_r7;
  int *unaff_r8;
  
  puVar2 = *(undefined4 **)(param_1 + 0xa8);
  unaff_r7[1] = (int)puVar2;
  *puVar2 = unaff_r7;
  puVar2 = *(undefined4 **)(param_4 + 4);
  *unaff_r7 = param_4;
  *(undefined4 **)(param_1 + 0xa8) = puVar2;
  *puVar2 = param_3;
  *(int **)(param_4 + 4) = unaff_r7;
LAB_0c21fdb6:
  piVar4 = (int *)*unaff_r7;
  do {
    if (piVar4 == unaff_r8) {
      return;
    }
    iVar3 = *piVar4;
    *(int *)piVar4[1] = iVar3;
    *(int *)(iVar3 + 4) = piVar4[1];
    iVar3 = *(int *)(*(int *)(unaff_r5 + 4) + 0x10);
    if (iVar3 == 0) {
      FUN_0c124180(0x2cb3ea14,0x39c);
LAB_0c21fe2a:
      FUN_0c124180(0x2cb3ea14,0x2ad,0);
      return;
    }
    *(int *)(*(int *)(unaff_r5 + 4) + 0x10) = iVar3 + -1;
    if (piVar4[3] != 0) {
      uVar1 = FUN_0c21e6c4(piVar4[3] + piVar4[2] * 8,piVar4[4] - piVar4[2]);
      if (*(uint *)(piVar4[-1] + 0x60) < uVar1) goto LAB_0c21fe2a;
      *(uint *)(unaff_r5 + 0x60) = *(int *)(unaff_r5 + 0x60) - uVar1;
      if ((int *)piVar4[3] != piVar4 + 6) {
        cardBag();
      }
      piVar4[3] = 0;
    }
    if ((code *)piVar4[-3] == (code *)0x0) goto LAB_0c21fdb6;
    (*(code *)piVar4[-3])(piVar4 + -0xb,piVar4[5]);
    piVar4 = (int *)*unaff_r7;
  } while( true );
}


