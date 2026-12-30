// FUN_0c754b9c @ 0xc754b9c  (thumb)

void FUN_0c754b9c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r5;
  undefined4 *unaff_r8;
  int unaff_r9;
  
  while( true ) {
    FUN_0c75cdb4(param_1);
    status_init(unaff_r5 + -8);
    param_1 = *(int *)(unaff_r9 + 0x18);
    if (param_1 == 0) break;
    uVar1 = *unaff_r8;
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffff7fff;
    FUN_0c780c98(uVar1);
    FUN_0c72ad28();
    FUN_0c780ca8(*unaff_r8);
    while (iVar2 = FUN_0c72acd0(param_1 + 0x10), iVar2 != 0) {
      if (*(code **)(iVar2 + 4) != (code *)0x0) {
        (**(code **)(iVar2 + 4))(0x100,*(undefined4 *)(iVar2 + 8));
      }
      status_init(*(undefined4 *)(iVar2 + 8));
      status_init(iVar2 + -8);
    }
    FUN_0c75b560(param_1,0);
    FUN_0c758f50(param_1);
    FUN_0c758fc0(param_1);
    unaff_r5 = param_1;
  }
  return;
}


