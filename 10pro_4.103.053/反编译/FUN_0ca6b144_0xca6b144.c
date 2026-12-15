// FUN_0ca6b144 @ 0xca6b144  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca6b144(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int in_r12;
  bool bVar5;
  
  piVar2 = (int *)(param_1 + 0x1c);
  if (piVar2 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccff31c,0x45);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((*(uint *)(param_1 + 0x20) & 4) == 0) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0x7fffffff;
  }
  iVar4 = *piVar2;
  do {
    if (iVar4 < 0) break;
    ExclusiveAccess(piVar2);
    iVar1 = *piVar2;
    bVar5 = iVar1 != iVar4;
    if (!bVar5) {
      *piVar2 = iVar3;
      in_r12 = 0;
    }
    iVar4 = iVar1;
  } while (bVar5 || in_r12 != 0);
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}


