// FUN_0c33c630 @ 0xc33c630  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c33c630(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  iVar1 = FUN_0c338dc8();
  if (iVar1 != 0) {
    if ((uRam200d52d4 & 0x300) == 0x300) {
      if (param_2 != 0xff) {
        uStack_1c = CONCAT11(uStack_1c._1_1_,(char)param_2);
        FUN_0c3235b4(0,0x8878c43,&uStack_1c,1,0);
        if (param_4 < 0x11) {
          return 0;
        }
        if (param_3 < param_4) {
          return 0;
        }
        if (0x1000 < param_3) {
          return 0;
        }
LAB_0c33c6a6:
        uStack_1c = (undefined2)param_3;
        uStack_1a = (undefined2)param_4;
        FUN_0c3235b4(0,_FUN_0c33c6d8,&uStack_1c,4,0);
        return 0;
      }
      if (((0x10 < param_4) && (param_4 <= param_3)) && (param_3 < 0x1001)) goto LAB_0c33c6a6;
      uVar2 = 0x106;
    }
    else {
      uVar2 = 0x101;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6f97fe,0x2c6fca8f,uVar2);
    }
  }
  return 0xffffffff;
}


