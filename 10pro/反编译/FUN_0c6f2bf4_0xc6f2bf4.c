// FUN_0c6f2bf4 @ 0xc6f2bf4  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c6f2bf4(undefined4 param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint auStack_28 [8];
  
  auStack_28[1] = 0;
  auStack_28[2] = 0;
  auStack_28[3] = 0;
  auStack_28[4] = 0;
  auStack_28[5] = 0;
  auStack_28[6] = 0;
  auStack_28[0] = 0x18;
  FUN_0c6f2900(auStack_28 + 1,auStack_28);
  uStack_30 = 0;
  uStack_2c = 0;
  auStack_28[7] = FUN_0c6f2b2c(&uStack_30);
  if (auStack_28[7] == 0) {
    uStack_38 = 0;
    uStack_34 = 0;
    auStack_28[7] = FUN_0c6f2ad4(&uStack_38);
    if (auStack_28[7] == 0) {
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_54 = 0x18;
      FUN_0c6f2994(&uStack_50,&uStack_54);
      if (auStack_28[0] < 0x10) {
        iVar1 = func_0x0c4c85b0(&uStack_50);
        iVar1 = iVar1 + auStack_28[0];
        iVar2 = func_0x0c4c85b0(&uStack_30);
        iVar3 = func_0x0c4c85b0(&uStack_38);
        if (*param_2 < iVar3 + iVar1 + iVar2 + 7U) {
          auStack_28[7] = 0xf;
        }
        else {
          FUN_0c12a8bc(param_1,*param_2,0x2cd8b6c4,&uStack_38,&uStack_30,auStack_28 + 1,&uStack_50);
          uVar4 = func_0x0c4c85b0(param_1);
          *param_2 = uVar4;
          FUN_0c6f2da4(0x2cd8b6d4,0x2cd8b410,0x2cd8b3ff,0x2cd8b884,0x155,&uStack_38);
          FUN_0c6f2da4(0x2cd8b700,0x2cd8b410,0x2cd8b3ff,0x2cd8b884,0x156,&uStack_30);
          FUN_0c6f2da4(0x2cd8b72c,0x2cd8b410,0x2cd8b3ff,0x2cd8b884,0x157,auStack_28 + 1);
          FUN_0c6f2da4(0x2cd8b758,0x2cd8b410,0x2cd8b3ff,0x2cd8b884,0x158,&uStack_50);
          FUN_0c6f2da4(0x2cd8b784,0x2cd8b410,0x2cd8b3ff,0x2cd8b884,0x159,param_1);
          auStack_28[7] = 0;
        }
      }
      else {
        auStack_28[7] = 0x13;
      }
    }
  }
  return auStack_28[7];
}


