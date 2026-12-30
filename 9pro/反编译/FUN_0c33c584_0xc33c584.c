// FUN_0c33c584 @ 0xc33c584  (thumb)

undefined4 FUN_0c33c584(undefined4 param_1,int param_2,uint param_3,uint param_4)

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
        FUN_0c3235b4(0,0x8878c47,&uStack_1c,1,0);
        if (param_4 < 0x11) {
          return 0;
        }
        if (param_3 < param_4) {
          return 0;
        }
        if (0x1000 < param_3) {
          return 0;
        }
LAB_0c33c5fa:
        uStack_1c = (undefined2)param_3;
        uStack_1a = (undefined2)param_4;
        FUN_0c3235b4(0,0x88d0c1c,&uStack_1c,4,0);
        return 0;
      }
      if (((0x10 < param_4) && (param_4 <= param_3)) && (param_3 < 0x1001)) goto LAB_0c33c5fa;
      uVar2 = 0x106;
    }
    else {
      uVar2 = 0x101;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6f97e0,0x2c6fcdbe,uVar2);
    }
  }
  return 0xffffffff;
}


