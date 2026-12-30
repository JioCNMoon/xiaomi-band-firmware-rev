// FUN_0c0cc36c @ 0xc0cc36c  (thumb)

void FUN_0c0cc36c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  
  puVar5 = *(uint **)(param_2 + (*(ushort *)(param_1 + 0x10) + 6) * 4);
  iVar1 = (*(code *)puVar5[5])(param_1,puVar5,param_3,(code *)puVar5[5],param_4);
  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) - iVar1;
  FUN_0c0cc2ae(param_2 + 8,param_1);
  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + -1;
  uVar3 = puVar5[1];
  uVar2 = *(uint *)(param_1 + 0xc) & uVar3;
  if (uVar2 < *puVar5) {
    uVar3 = uVar3 * 2 + 1 & *(uint *)(param_1 + 0xc);
  }
  if (uVar2 >= *puVar5) {
    uVar3 = uVar2;
  }
  piVar4 = (int *)(uVar3 * 4 + puVar5[3]);
  do {
    iVar1 = *piVar4;
    if (iVar1 == 0) {
LAB_0c0cc3d8:
      (*(code *)puVar5[8])(param_1,puVar5);
      return;
    }
    if (param_1 == iVar1) {
      *piVar4 = *(int *)(param_1 + 8);
      *(undefined4 *)(param_1 + 8) = 0;
      puVar5[2] = puVar5[2] + 1;
      FUN_0c0cc1a6(puVar5);
      goto LAB_0c0cc3d8;
    }
    piVar4 = (int *)(iVar1 + 8);
  } while( true );
}


