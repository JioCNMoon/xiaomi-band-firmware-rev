// FUN_0c6f9398 @ 0xc6f9398  (thumb)

void FUN_0c6f9398(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  undefined4 uStack00000000;
  
  piVar1 = (int *)(unaff_r4 + 0x20);
  if (piVar1 != param_2) {
    iVar3 = param_2[1];
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    uStack00000000 = param_3;
    if (*piVar1 < iVar3) {
      uVar2 = FUN_0c6fcd2c(piVar1,iVar3,iVar3,*piVar1,piVar1);
    }
    else {
      uVar2 = *(undefined4 *)(unaff_r4 + 0x28);
    }
    FUN_0c6fce04(uVar2,param_2[2],iVar3);
    *(int *)(unaff_r4 + 0x24) = param_2[1];
  }
  return;
}


