// FUN_0ca2d8a4 @ 0xca2d8a4  (thumb)

int FUN_0ca2d8a4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  
  uVar5 = *(undefined4 *)(*(int *)(param_1[4] + 0x20) + 8);
  iVar2 = FUN_0ca58054(0x108);
  if (iVar2 == 0) {
    iVar4 = -0xc;
  }
  else {
    iVar3 = FUN_0ca3c5a0(uVar5,param_2,param_3,param_4);
    if (iVar3 < 0) {
LAB_0ca2d8fe:
      FUN_0ca57f88(iVar2);
      piVar1 = (int *)FUN_0ca40254();
      return -*piVar1;
    }
    FUN_0ca4ecfc(iVar2,param_2,0x101);
    if (*param_1 << 0x1b < 0) {
      lVar6 = FUN_0ca3c7e0(iVar3,2,0,0,2);
      if (lVar6 < 0) {
        FUN_0ca3c654(iVar3);
        goto LAB_0ca2d8fe;
      }
      *(longlong *)(param_1 + 2) = lVar6;
    }
    iVar4 = 0;
    *(int *)(iVar2 + 0x104) = iVar3;
    param_1[5] = iVar2;
  }
  return iVar4;
}


