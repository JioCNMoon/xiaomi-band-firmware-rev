// FUN_0c9e4118 @ 0xc9e4118  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c9e4118(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = (int *)(param_1 + 0x10);
  FUN_0ca42b98(piVar5);
  if (*(char *)(param_1 + 0x20) == -1) {
    **(undefined1 **)(param_1 + 8) = (char)**(undefined4 **)(param_1 + 4);
    *(char *)(*(int *)(param_1 + 8) + 1) = (char)*(undefined4 *)(*(int *)(param_1 + 4) + 4);
    *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
    *(undefined1 *)(*(int *)(param_1 + 8) + 9) = *(undefined1 *)(*(int *)(param_1 + 4) + 0xd);
    FUN_0c9ccd94(*(undefined4 *)(param_1 + 8));
  }
  else {
    FUN_0c9ccd84();
  }
  iVar1 = FUN_0c9e39ac(param_1);
  iVar4 = *piVar5;
  if (*(int *)(param_1 + 0x14) << 0x1d < 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (-1 < iVar4) {
    if (iVar4 == 0x7fffffff) goto LAB_0c9e4160;
    ExclusiveAccess(piVar5);
    iVar3 = *piVar5;
    if (iVar3 == iVar4) {
      *piVar5 = iVar4 + 1;
      iVar1 = 0;
    }
    if (iVar3 == iVar4 && iVar1 == 0) goto LAB_0c9e4160;
  }
  FUN_0ca67ffc(piVar5);
LAB_0c9e4160:
  uVar2 = FUN_0c9e4cc0(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
  FUN_0c9e4cd0(uVar2 | 0x10000);
  uVar2 = FUN_0c9e4cc0(**(undefined4 **)(param_1 + 4));
  FUN_0c9e4cd0(uVar2 | 0x10000);
  FUN_0c9e4cfc(*(undefined4 *)(*(int *)(param_1 + 4) + 4),0);
  FUN_0c9e4cfc(**(undefined4 **)(param_1 + 4),0);
  return 0;
}


