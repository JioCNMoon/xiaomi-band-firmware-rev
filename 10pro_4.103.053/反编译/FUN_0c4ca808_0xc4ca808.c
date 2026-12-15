// FUN_0c4ca808 @ 0xc4ca808  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4ca808(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  int *apiStack_24 [2];
  
  iVar3 = *(int *)(param_1 + 0x148);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f368,0xa0,0x2cc1f3c0,0x2cc1f38c,0x2cd054b0,0x2cc1f378);
    FUN_0ca3dfe4(0x2cc1f40c,0xa0,0);
LAB_0c4c817a:
    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f368,0xa4,0x2cc1f474,0x2cc1f38c,0x2cd054b0,0x2cc1f454);
    FUN_0ca3dfe4(0x2cc1f40c,0xa4,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar3 = FUN_0c4d4674();
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x148);
    }
    else {
      iVar3 = FUN_0c4d4674(*(undefined4 *)(param_1 + 0x14));
      if (param_1 == iVar3) goto LAB_0c4c817a;
      uVar1 = FUN_0c4d4674(*(undefined4 *)(param_1 + 0x14));
      iVar3 = *(int *)(param_1 + 0x148);
      *(undefined4 *)(param_1 + 0x24) = uVar1;
    }
  }
  if (*(int *)(iVar3 + 0x84) != 0) {
    *(int *)(param_1 + 0x13c) = *(int *)(iVar3 + 0x84);
  }
  piVar4 = *(int **)(param_1 + 0x18c);
  if ((int)((uint)*(byte *)(iVar3 + 0x3c) << 0x1f) < 0) {
    iVar6 = *(int *)(iVar3 + 0x44);
  }
  else {
    iVar6 = iVar3 + 0x3d;
  }
  pcVar5 = *(code **)(*piVar4 + 0x14);
  uVar1 = FUN_0c4ee040(iVar3);
  iVar3 = (*pcVar5)(piVar4,iVar6,param_1 + 0x58,uVar1);
  if (iVar3 != 0) {
    FUN_0c516024(param_1 + 0x58,*(undefined4 *)(param_1 + 0x148));
  }
  (**(code **)(**(int **)(param_1 + 0x18c) + 8))(apiStack_24,*(int **)(param_1 + 0x18c),param_1);
  piVar4 = apiStack_24[0];
  piVar2 = *(int **)(param_1 + 0x48);
  apiStack_24[0] = (int *)0x0;
  *(int **)(param_1 + 0x48) = piVar4;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
    piVar4 = apiStack_24[0];
    apiStack_24[0] = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  return;
}


