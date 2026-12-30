// FUN_0c11105c @ 0xc11105c  (thumb)

int FUN_0c11105c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 uStack_24;
  
  iVar2 = FUN_0c0f9700(param_1,&uStack_24);
  uVar1 = uStack_24;
  if (-1 < iVar2) {
    lVar6 = FAn(uStack_24,1,0,0,1);
    uVar4 = (undefined4)((ulonglong)lVar6 >> 0x20);
    iVar5 = (int)lVar6;
    if (-1 < lVar6) {
      lVar7 = FAn(uVar1,uVar4,param_5,param_6,0);
      iVar5 = (int)lVar7;
      if (-1 < lVar7) {
        iVar2 = FUN_0c111238(uVar1,param_2,param_3);
        lVar6 = FAn(uVar1,iVar2,(int)lVar6,uVar4,0);
        iVar5 = iVar2;
        if ((lVar6 < 0) && (iVar5 = (int)lVar6, iVar2 < 0)) {
          FUN_0c0f979c(uStack_24);
          goto LAB_0c1110ec;
        }
      }
    }
    FUN_0c0f979c(uStack_24);
    iVar2 = iVar5;
    if (-1 < iVar5) {
      return iVar5;
    }
  }
LAB_0c1110ec:
  piVar3 = (int *)FUN_0c1245bc();
  *piVar3 = -iVar2;
  return -1;
}


