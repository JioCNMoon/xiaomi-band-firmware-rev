// FUN_0c308300 @ 0xc308300  (thumb)

void FUN_0c308300(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *unaff_r4;
  int unaff_r5;
  int iVar2;
  int iVar3;
  
  iVar3 = unaff_r4[2];
  iVar2 = *(int *)(param_3 + 4) - param_1;
  if ((iVar2 <= unaff_r4[3] - iVar3) && (iVar1 = FUN_0c130b48(param_1,iVar3,iVar2), iVar1 == 0)) {
    *unaff_r4 = 0xfffffc1e;
    unaff_r4[2] = iVar2 + iVar3;
    unaff_r4[10] = *(undefined4 *)(unaff_r5 + 4);
    return;
  }
  *unaff_r4 = 0xfffffc1f;
  unaff_r4[10] = 0;
  return;
}


