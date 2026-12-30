// FUN_0c33bc48 @ 0xc33bc48  (thumb)

undefined4 FUN_0c33bc48(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_1c [6];
  undefined2 uStack_16;
  undefined2 uStack_14;
  
  iVar1 = FUN_0c338dc8();
  if ((iVar1 != 0) && (param_2 != 0)) {
    if ((uRam200d52d4 & 0x300) == 0x300) {
      uStack_16 = 0x200;
      func_0x0c4349f0(auStack_1c,param_2,6);
      uStack_14 = 2;
      weather_flag_read_data(auStack_1c);
      return 0;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6f9548,0x2c6fcccc,0x101);
    }
  }
  return 0xffffffff;
}


