// FUN_0c03b150 @ 0xc03b150  (thumb)

void FUN_0c03b150(undefined4 param_1,uint *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  iVar1 = FUN_0c03b094(param_1,&uStack_28);
  if (iVar1 == 0) {
    uVar2 = *param_2;
    uVar3 = param_2[1];
    if (((int)((uVar3 - iStack_24) - (uint)(uVar2 < uStack_28)) < 0 ==
         (SBORROW4(uVar3,iStack_24) != SBORROW4(uVar3 - iStack_24,(uint)(uVar2 < uStack_28)))) &&
       ((iStack_30 = param_2[2] - iStack_20,
        (int)((iStack_24 - uVar3) - (uint)(uStack_28 < uVar2)) < 0 !=
        (SBORROW4(iStack_24,uVar3) != SBORROW4(iStack_24 - uVar3,(uint)(uStack_28 < uVar2))) ||
        (-1 < iStack_30)))) {
      iStack_38 = uVar2 - uStack_28;
      iStack_34 = (uVar3 - iStack_24) - (uint)(uVar2 < uStack_28);
      if (iStack_30 < 0) {
        bVar4 = iStack_38 != 0;
        iStack_38 = iStack_38 + -1;
        iStack_34 = iStack_34 + -1 + (uint)bVar4;
        iStack_30 = iStack_30 + 1000000000;
      }
      FUN_0c0648d0(&iStack_38,param_3);
    }
    else {
      *param_3 = 0xffffffff;
      param_3[1] = 0xffffffff;
    }
  }
  return;
}


