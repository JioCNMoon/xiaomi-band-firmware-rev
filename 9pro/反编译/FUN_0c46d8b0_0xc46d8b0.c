// FUN_0c46d8b0 @ 0xc46d8b0  (thumb)

void FUN_0c46d8b0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  FUN_0c06b0e8(6,0x2c799a1d,0x2c69f2e0,0x2c79b394,param_1,param_2,param_3);
  piVar1 = (int *)FUN_0c3db62c(param_1,param_2);
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    while (iVar3 = iVar2, iVar3 != 0) {
      iVar2 = *(int *)(*piVar1 + iVar3 + 4);
      if (param_3 == *(int *)(iVar3 + 8)) {
        if (*(code **)(iVar3 + 0x38) != (code *)0x0) {
          (**(code **)(iVar3 + 0x38))(iVar3,*(undefined4 *)(iVar3 + 0x54));
        }
        FUN_0c3dcb1c(iVar3);
        FUN_0c1d7ece(piVar1,iVar3);
        FUN_0c1d8498(iVar3);
      }
    }
    iVar2 = FUN_0c1d7fe2(piVar1);
    if (iVar2 != 0) {
      FUN_0c1d7ece(0x200a406c,piVar1);
      FUN_0c1d8498(piVar1);
    }
    uRam200cb740 = 2;
    uRam200cb748 = param_1;
    uRam200cb74c = param_2;
    iRam200cb750 = param_3;
    bg_img_opa(0x1d,0x200cb740,1);
  }
  return;
}


