// FUN_0c33bbcc @ 0xc33bbcc  (thumb)

undefined4 FUN_0c33bbcc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_18 [6];
  undefined1 uStack_12;
  
  iVar1 = FUN_0c338dc8();
  if ((iVar1 != 0) && (param_2 != 0)) {
    if ((uRam200d52d4 & 0x300) == 0x300) {
      func_0x0c4349f0(auStack_18,param_2,6);
      if (param_3 != 0) {
        param_3 = 1;
      }
      uStack_12 = (undefined1)param_3;
      FUN_0c3235b4(0,0x8897080b,auStack_18,7,0);
      return 0;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6f952a,0x2c6fccfc,0x101);
    }
  }
  return 0xffffffff;
}


