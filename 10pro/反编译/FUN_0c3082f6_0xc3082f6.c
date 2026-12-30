// FUN_0c3082f6 @ 0xc3082f6  (thumb)

void FUN_0c3082f6(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *unaff_r4;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param_3 + 8) != '\0') {
    iVar1 = *(int *)(param_2 + param_4 * 4);
    iVar3 = unaff_r4[2];
    iVar2 = *(int *)(param_3 + 4) - iVar1;
    if ((iVar2 <= unaff_r4[3] - iVar3) && (iVar1 = FUN_0c130b48(iVar1,iVar3,iVar2), iVar1 == 0)) {
      *unaff_r4 = 0xfffffc1e;
      unaff_r4[2] = iVar2 + iVar3;
      unaff_r4[10] = *(undefined4 *)(param_1 + 4);
      return;
    }
  }
  *unaff_r4 = 0xfffffc1f;
  unaff_r4[10] = 0;
  return;
}


