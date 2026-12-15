// FUN_0ca67c64 @ 0xca67c64  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca67c64(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_r12;
  bool bVar4;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccff31c,0x45);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((param_1[1] & 4U) == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0x7fffffff;
  }
  iVar3 = *param_1;
  do {
    if (iVar3 < 0) break;
    ExclusiveAccess(param_1);
    iVar1 = *param_1;
    bVar4 = iVar1 != iVar3;
    if (!bVar4) {
      *param_1 = iVar2;
      in_r12 = 0;
    }
    iVar3 = iVar1;
  } while (bVar4 || in_r12 != 0);
  param_1[1] = 0;
  return;
}


