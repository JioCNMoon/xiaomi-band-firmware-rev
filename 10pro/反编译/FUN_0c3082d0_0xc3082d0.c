// FUN_0c3082d0 @ 0xc3082d0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3082d0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_2[4];
  if ((uint)((param_2[5] - iVar1 >> 2) * -0x55555555) < *(uint *)(param_1 + 8)) {
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar3 = *(uint *)(param_1 + 8) - 1;
  iVar2 = iVar1 + iVar3 * 0xc;
  if (*(char *)(iVar2 + 8) != '\0') {
    iVar1 = *(int *)(iVar1 + iVar3 * 0xc);
    iVar3 = param_2[2];
    iVar2 = *(int *)(iVar2 + 4) - iVar1;
    if ((iVar2 <= param_2[3] - iVar3) && (iVar1 = FUN_0c130b48(iVar1,iVar3,iVar2), iVar1 == 0)) {
      *param_2 = 0xfffffc1e;
      param_2[2] = iVar2 + iVar3;
      param_2[10] = *(undefined4 *)(param_1 + 4);
      return;
    }
  }
  *param_2 = 0xfffffc1f;
  param_2[10] = 0;
  return;
}


