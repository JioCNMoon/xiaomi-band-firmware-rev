// FUN_0c6750f4 @ 0xc6750f4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c6750f4(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  uint unaff_r9;
  char in_NG;
  char in_ZR;
  char in_OV;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (in_NG == in_OV) {
    if (0xbd < unaff_r4) {
      iVar3 = param_1 + 0x1c;
      func_0x0c4c7f10(iVar3,param_2 + -0x39);
      uStack_28 = 0x16;
      uStack_24 = 0xc;
      uStack_20 = 0;
      if (*(char *)(param_1 + 0x4e) == '\0') {
        iVar2 = FUN_0c107084(iVar3,0x407,0x1b6,&uStack_28);
      }
      else {
        iVar2 = FUN_0c107084(iVar3,0x403,&uStack_28);
      }
      *(int *)(param_1 + 0x18) = iVar2;
      if (-1 < iVar2) {
        iVar2 = FUN_0c12a288(param_1,0);
        if (iVar2 == 0) {
          uVar4 = FUN_0c12a288(param_1 + 0xc,0,1);
          if ((int)uVar4 == 0) {
            iVar2 = FUN_0c12a288(0x20128b24,0);
            if (iVar2 == 0) {
              return 0;
            }
            Bd_BB(param_1);
            Bd_BB(param_1 + 0xc);
            FUN_0c1071d4(iVar3);
          }
          else {
            Bd_BB(param_1,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
            FUN_0c1071d4(iVar3);
          }
        }
        else {
          FUN_0c1071d4(iVar3,iVar2);
        }
      }
      return 0xffffffff;
    }
  }
  else {
    VectorComplexMultiplyAccumulateByElement(in_d2,in_d1,in_d0,0x10e,4);
    if ((((in_ZR == '\0') || (iVar3 = FUN_0c674d84(0x2cbedb70), iVar3 != 0)) ||
        (iVar3 = FUN_0c674d84(_FUN_0c6750f4), iVar3 != 0)) ||
       ((iVar3 = FUN_0c674d84(uRam0c6750f8), iVar3 != 0 || (9 < unaff_r9)))) goto LAB_0c674edc;
    iVar3 = FUN_0c674d84(0x2cbe9d18);
    if (iVar3 == 0) {
      FUN_0c130d20(6,0x2cc19f50,0x2cd5240c);
      uVar1 = YUV_TILED_INPUT(0x39393545,0x2cc19f84);
      return uVar1;
    }
  }
  FUN_0c130d20(6,0x2cc19f10,0x2cd5240c);
LAB_0c674edc:
  FUN_0c6792c4();
  uVar1 = FUN_0c130d20(6,FUN_0c6750c4,0x2cd5240c);
  return uVar1;
}


