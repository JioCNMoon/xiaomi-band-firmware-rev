// FUN_0c4c94d0 @ 0xc4c94d0  (thumb)

undefined4 FUN_0c4c94d0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  code *pcVar5;
  
  if (*(int *)(param_1 + 0x148) == 0) {
    param_1 = 0x6b;
    uVar3 = 0x2cd054b0;
    pcVar5 = (code *)0x2cc1f748;
    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f748,0x6b,0x2cc1f77c,0x2cc1f750,0x2cd054b0,0x2cc1f378);
    FUN_0ca3dfe4(0x2cc1f40c,0x6b,0);
LAB_0c4c95f6:
    (*pcVar5)();
LAB_0c4c95c6:
    FUN_0c4c0198();
  }
  else {
    if (*(byte *)(param_1 + 0x38) == 4) {
      return 1;
    }
    if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x4c) + 0x18))();
    }
    uVar1 = *(undefined4 *)(param_1 + 4);
    uVar3 = (uint)*(byte *)(param_1 + 0x38);
    FUN_0ca4ef40(6,0,0x2cc1f7c8,0x2cc1f748,0x74,param_1,uVar1,uVar3);
    piVar4 = *(int **)(param_1 + 0x48);
    if (piVar4 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar4 + 8))(piVar4,param_1);
      if (iVar2 != 0) {
        FUN_0c4c9078(param_1);
        piVar4 = *(int **)(param_1 + 0x4c);
        uVar1 = *(undefined4 *)(param_1 + 0x154);
        uVar3 = (**(code **)(*piVar4 + 8))(piVar4);
        FUN_0ca4ef40(6,0,0x2cc1f808,0x2cc1f748,0x78,uVar1,piVar4,uVar3,
                     *(undefined4 *)(*(int *)(param_1 + 0x4c) + 4));
        FUN_0ca4ef40(6,0,0x2cc1f840,0x2cc1f748,0x7b);
        FUN_0c4c9364(param_1);
        *(undefined1 *)(*(int *)(param_1 + 0x4c) + 0x38) = 1;
        *(undefined1 *)(param_1 + 0x38) = 2;
        FUN_0c4d564c(param_1);
        pcVar5 = *(code **)(**(int **)(param_1 + 0x48) + 0xc);
        if (pcVar5 != (code *)0xc4c800d) goto LAB_0c4c95f6;
        goto LAB_0c4c95c6;
      }
      piVar4 = *(int **)(param_1 + 0x48);
    }
    FUN_0ca4ef40(3,0,0x2cc1f86c,0x2cc1f748,0x84,piVar4,uVar1,uVar3);
  }
  FUN_0ca4ef40(6,0,0x2cc1f8b8,0x2cc1f748,0x87,param_1,*(undefined4 *)(param_1 + 4),uVar3);
  return 1;
}


