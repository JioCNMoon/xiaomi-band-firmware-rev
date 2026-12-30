// FUN_0c3082e0 @ 0xc3082e0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3082e0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_r4;
  int unaff_r6;
  int iVar3;
  
  if ((uint)(unaff_r6 * param_3) < *(uint *)(param_1 + 8)) {
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = *(uint *)(param_1 + 8) - 1;
  iVar1 = param_2 + iVar2 * 0xc;
  if (*(char *)(iVar1 + 8) != '\0') {
    iVar2 = *(int *)(param_2 + iVar2 * 0xc);
    iVar3 = unaff_r4[2];
    iVar1 = *(int *)(iVar1 + 4) - iVar2;
    if ((iVar1 <= unaff_r4[3] - iVar3) && (iVar2 = FUN_0c130b48(iVar2,iVar3,iVar1), iVar2 == 0)) {
      *unaff_r4 = 0xfffffc1e;
      unaff_r4[2] = iVar1 + iVar3;
      unaff_r4[10] = *(undefined4 *)(param_1 + 4);
      return;
    }
  }
  *unaff_r4 = 0xfffffc1f;
  unaff_r4[10] = 0;
  return;
}


