// FUN_0c4f0c2c @ 0xc4f0c2c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4f0c2c(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  float fVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined3 uStack_1c;
  
  if (param_2 == 10) {
    FUN_0c67ddfc();
    FUN_0c12a8bc(param_3,0x40,0x2cc20494);
    return;
  }
  if (param_4 == 0) {
    FUN_0c4f9380();
  }
  else {
    uVar1 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_2a = 0;
    uStack_28 = 0;
    uStack_26 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_0c4f7828(param_1,param_2,&uStack_30);
    if ((0xf < param_2) || (-1 < (int)((0x8041U >> (param_2 & 0xff)) << 0x1f))) {
      FUN_0c12a8bc(param_3,0x40,0x2cb75ab0,CONCAT22(uStack_28,uStack_2a));
      return;
    }
    if (999 < param_1) {
      fVar2 = ((float)param_1 / _FUN_0c4f0d2c) * 100.0;
      iVar3 = (uint)(0.0 < fVar2) * (int)fVar2;
      if ((0x28f5c28 < ((uint)(iVar3 * -0x3d70a3d7) >> 2 | iVar3 * 0x40000000)) &&
         (uVar1 = ((uint)(iVar3 * -0x33333333) >> 1 | iVar3 * -0x80000000) < 0x1999999a,
         !(bool)uVar1)) {
        uVar1 = 2;
      }
      uVar4 = FUN_0c67ddfc((float)param_1 / _FUN_0c4f0d2c);
      FUN_0c12a8bc(param_3,0x40,0x2cb3b35c,uVar1,uVar4);
      return;
    }
    FUN_0c12a8bc(param_3,0x40,0x2cb75ab0,param_1);
  }
  return;
}


