// FUN_0c6a7c3c @ 0xc6a7c3c  (thumb)

undefined4 FUN_0c6a7c3c(int *param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((((param_1 == (int *)0x0) || (param_3 == 0)) || (iVar4 = *param_1, iVar4 == 0)) ||
     ((iVar5 = *(int *)(iVar4 + 4), iVar5 == 0 || (*(byte *)(iVar4 + 1) <= param_2)))) {
    uVar2 = 0xffffffea;
  }
  else {
    iVar1 = FUN_0ca4e878(param_3);
    if (iVar1 == 0) {
      uVar2 = 0xfffffff4;
    }
    else {
      iVar6 = param_2 * 0x14;
      piVar3 = (int *)(iVar5 + param_2 * 0x14);
      if (*(int *)(iVar5 + iVar6) != 0) {
        FUN_0ca57f88();
        *(undefined4 *)(*(int *)(iVar4 + 4) + iVar6) = 0;
        piVar3 = (int *)(*(int *)(iVar4 + 4) + iVar6);
      }
      uVar2 = 0;
      *piVar3 = iVar1;
    }
  }
  return uVar2;
}


