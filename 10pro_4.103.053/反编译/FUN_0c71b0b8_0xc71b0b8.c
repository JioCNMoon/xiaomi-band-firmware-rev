// FUN_0c71b0b8 @ 0xc71b0b8  (thumb)

undefined4
FUN_0c71b0b8(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_f4 [56];
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined1 auStack_b4 [80];
  undefined4 uStack_64;
  undefined1 auStack_60 [60];
  
  if (((param_1 == 0) || (param_4 == 0)) || (0x14 < param_3)) {
    FUN_0ca4ef40(3,0,0x2cc7e344,0x2cc7e328,0x2cdd6f1c);
  }
  else {
    iVar1 = FUN_0ca46f2c(0x2cc7e540,0x2cc7e724);
    if (iVar1 != 0) {
      uVar2 = param_3;
      FUN_0ca4ef40(6,0,0x2cc7e74c,0x2cc7e328,0x2cdd6f1c,param_1,param_2,param_3);
      FUN_0ca4ecfc(auStack_f4,param_1,0x36);
      uStack_b8 = (undefined1)param_3;
      uStack_bc = param_2;
      if (param_3 != 0) {
        func_0x0c595e30(auStack_b4,param_4,param_3 << 2);
      }
      uStack_64 = param_5;
      FUN_0ca4ecfc(auStack_60,param_6,0x36);
      FUN_0ca4ef40(6,0,0x2cc7e76c,0x2cc7e328,0x2cdd6f1c,param_6,auStack_60,uVar2);
      FUN_0c71a950(auStack_f4,iVar1);
      FUN_0ca47014(iVar1);
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cc7e72c,0x2cc7e328,0x2cdd6f1c);
  }
  return 0xffffffff;
}


