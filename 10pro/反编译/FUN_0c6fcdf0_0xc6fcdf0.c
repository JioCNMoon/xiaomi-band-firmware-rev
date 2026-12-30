// FUN_0c6fcdf0 @ 0xc6fcdf0  (thumb)

void FUN_0c6fcdf0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  
  iVar1 = *(int *)(unaff_r5 + 4);
  for (iVar2 = 0; iVar2 < iVar1; iVar2 = iVar2 + 1) {
    *(undefined4 *)(iVar2 * 4 + 0xe) = *(undefined4 *)(param_2 + iVar2 * 4);
  }
  return;
}


