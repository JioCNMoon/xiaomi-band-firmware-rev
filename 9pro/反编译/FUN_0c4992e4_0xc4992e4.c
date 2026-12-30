// FUN_0c4992e4 @ 0xc4992e4  (thumb)

int FUN_0c4992e4(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c499198();
  FUN_0c06b0e8(1,0x2c7a1a78,0x2c7a17af,0x6e,uVar1,param_2,param_3);
  if (param_1 != 0) {
    if (param_1 == 1) {
      iVar2 = FUN_0c499634();
      if (iVar2 == 0) {
        FUN_0c06b0e8(1,0x2c7a1a6c,0x2c7a17af,0x82,uVar1,param_2,param_3);
        return 0;
      }
      goto LAB_0c499326;
    }
    FUN_0c06b0e8(1,0x2c7a1a29,0x2c7a17af,0x7c,param_1,param_2,param_3);
  }
  iVar2 = 1;
LAB_0c499326:
  FUN_0c06b0e8(1,0x2c7a1a5b,0x2c7a17af,0x80,iVar2,param_2,param_3);
  return iVar2;
}


