// FUN_0ca21734 @ 0xca21734  (thumb)

int FUN_0ca21734(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_28 = 0;
  uStack_24 = 0;
  if ((param_4 & 0xfff7f7ff) == 0) {
    FUN_0ca53db0(*(undefined4 *)(iRam200b8060 + 0x74),0xca21725,&uStack_24);
    iVar1 = FUN_0ca21648(param_1,&uStack_24,&uStack_28);
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    else {
      iVar2 = FUN_0ca58054(0xc);
      if (iVar2 == 0) {
        iVar1 = 0xc;
      }
      else {
        iVar1 = FUN_0ca5c984(uStack_28,param_2,param_3,iVar2,param_4);
        if (iVar1 < 0) {
          iVar1 = -iVar1;
        }
        else {
          bVar6 = (param_4 & 0x80000) == 0;
          uVar5 = 0x403;
          if (bVar6) {
            uVar5 = 3;
          }
          uVar4 = 0x443;
          if (bVar6) {
            uVar4 = 0x43;
          }
          if ((param_4 & 0x800) == 0) {
            uVar4 = uVar5;
          }
          iVar1 = FUN_0ca21608(iVar2,uVar4);
          if (-1 < iVar1) {
            FUN_0ca0f3b8(uStack_24);
            FUN_0ca53de8(*(undefined4 *)(iRam200b8060 + 0x74),0);
            return iVar1;
          }
          FUN_0ca5d134(iVar2);
          iVar1 = 0x17;
        }
        FUN_0ca57f88(iVar2);
      }
    }
    FUN_0ca0f3b8(uStack_24);
    FUN_0ca53de8(*(undefined4 *)(iRam200b8060 + 0x74),0);
  }
  else {
    iVar1 = 0x16;
  }
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar1;
  return -1;
}


