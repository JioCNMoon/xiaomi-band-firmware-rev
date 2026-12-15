// FUN_0c82698c @ 0xc82698c  (thumb)

/* WARNING: Possible PIC construction at 0x0c826a10: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c826a14) */

void FUN_0c82698c(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_2 == 0) {
    return;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x4b0);
  uVar4 = *(undefined4 *)(param_1 + 0x4b4);
  FUN_0ca4fa14(0);
  FUN_0c8fa818(4,*(undefined4 *)(param_1 + 0x4b0),uVar3,uVar4);
  FUN_0ca4fa14(0);
  piVar2 = (int *)(param_2 + -4);
  FUN_0ca4ef40(6,0,0x2ccb1928,0x2ccb1358);
  do {
    piVar2 = piVar2 + 1;
    iVar1 = *piVar2;
    if (iVar1 != 0) break;
    iVar1 = param_2;
  } while (piVar2 != (int *)(param_2 + 8));
  (*(code *)0x1c066089)(iVar1);
  return;
}


