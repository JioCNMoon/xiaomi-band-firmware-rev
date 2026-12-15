// FUN_0c9e5968 @ 0xc9e5968  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c9e5968(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r7;
  int in_r12;
  undefined4 in_lr;
  bool bVar5;
  
  FUN_0ca67c64(param_1 + 0x38);
  FUN_0c9ddb44(*(undefined1 *)(param_1 + 0x20),*(undefined1 *)(param_1 + 0x21));
  piVar1 = (int *)(param_1 + 0x24);
  if (piVar1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccff31c,0x45,0,param_4,unaff_r7,in_lr);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((*(uint *)(param_1 + 0x28) & 4) == 0) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0x7fffffff;
  }
  iVar4 = *piVar1;
  do {
    if (iVar4 < 0) break;
    ExclusiveAccess(piVar1);
    iVar2 = *piVar1;
    bVar5 = iVar2 != iVar4;
    if (!bVar5) {
      *piVar1 = iVar3;
      in_r12 = 0;
    }
    iVar4 = iVar2;
  } while (bVar5 || in_r12 != 0);
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}


