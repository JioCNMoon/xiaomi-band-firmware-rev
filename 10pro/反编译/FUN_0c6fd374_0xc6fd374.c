// FUN_0c6fd374 @ 0xc6fd374  (thumb)

undefined4 FUN_0c6fd374(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r8;
  int iVar3;
  
  iVar2 = param_3;
  uVar1 = FUN_0c6fd1d4();
  *(undefined4 *)(unaff_r4 + iVar2 * 4) = uVar1;
  iVar2 = unaff_r4;
  iVar3 = unaff_r8;
  while (iVar3 = iVar3 + -1, 0 < iVar3) {
    iVar2 = iVar2 + 4;
    param_4 = param_4 + 1;
    uVar1 = FUN_0c6fd2b4(iVar2,param_2,param_3,*param_4);
    *(undefined4 *)(iVar2 + param_3 * 4) = uVar1;
  }
  iVar2 = (unaff_r8 + -1) * 4;
  if (unaff_r8 < 1) {
    iVar2 = 0;
  }
  return *(undefined4 *)(unaff_r4 + param_3 * 4 + iVar2);
}


