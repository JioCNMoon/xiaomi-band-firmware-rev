// FUN_0c54381c @ 0xc54381c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c54381c(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  short unaff_r5;
  int iVar6;
  int aiStack_38 [2];
  uint uStack_30;
  
  uStack_30 = param_3 & 0xff;
  iVar6 = 0;
  aiStack_38[0] = 0;
  if ((unaff_r5 == 0) || (param_2 == 0)) {
    return -0x16;
  }
  iVar1 = FUN_0ca284b8(unaff_r5,1);
  if (-1 < iVar1) {
    iVar2 = FUN_0c28bcc8(param_2,0x2cbc1f2c);
    if (iVar2 != 0) {
      iVar3 = FUN_0ca57fd4(0x400);
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cc2b320,_FUN_0c543924,0x1e2);
        aiStack_38[0] = -0xc;
        iVar6 = 0;
      }
      else {
        FUN_0c28bd1c(iVar2,0x400);
        while (iVar4 = FUN_0ca28e80(iVar1,iVar3,0x400), 0 < iVar4) {
          iVar4 = alipay_get_dev_sn(iVar2,iVar3);
          if (iVar4 < 1) {
            FUN_0c28bf64(iVar2,aiStack_38);
            FUN_0ca4ef40(3,0,0x2cc2b340,_FUN_0c543924,0x1ed,aiStack_38[0]);
            break;
          }
          iVar6 = iVar6 + iVar4;
        }
        FUN_0ca57f88(iVar3);
      }
      alipay_get_dev_productModel(iVar2);
      FUN_0ca2661c(iVar1);
      if (-1 < aiStack_38[0]) {
        return iVar6;
      }
      FUN_0ca46c70(param_2);
      if (-1 < aiStack_38[0]) {
        return iVar6;
      }
      return aiStack_38[0];
    }
    FUN_0ca2661c(iVar1);
  }
  piVar5 = (int *)FUN_0ca40254();
  return -*piVar5;
}


