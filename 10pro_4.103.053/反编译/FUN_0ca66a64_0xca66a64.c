// FUN_0ca66a64 @ 0xca66a64  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca66a64(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_r7;
  int in_r12;
  undefined4 in_lr;
  bool bVar6;
  
  uVar5 = *(uint *)(param_1 + 0x4c);
  FUN_0ca6b50c(*(undefined4 *)(param_1 + 0x34));
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_0c9e76a4(param_1,uVar5 & 3);
  }
  if ((int)(*(uint *)(param_1 + 0x4c) << 0xf) < 0) {
    FUN_0ca620b8(*(undefined4 *)(param_1 + 8));
  }
  piVar1 = (int *)(param_1 + 0xf4);
  if (piVar1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccff31c,0x45,0,param_4,unaff_r7,in_lr);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((*(uint *)(param_1 + 0xf8) & 4) == 0) {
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
    bVar6 = iVar2 != iVar4;
    if (!bVar6) {
      *piVar1 = iVar3;
      in_r12 = 0;
    }
    iVar4 = iVar2;
  } while (bVar6 || in_r12 != 0);
  *(undefined4 *)(param_1 + 0xf8) = 0;
  return;
}


