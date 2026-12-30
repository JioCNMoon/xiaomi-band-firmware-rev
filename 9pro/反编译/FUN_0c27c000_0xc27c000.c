// FUN_0c27c000 @ 0xc27c000  (thumb)

void FUN_0c27c000(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0x12) {
    FUN_0c27aa8c();
    FUN_0c06b0e8(6,0x2c6bd8af,0x2c6bf31a,0x2c6bfdcb,param_4);
    (**(code **)(iRam200a1d40 + 0xc))(param_1);
    FUN_0c46afe4();
  }
  else if (param_2 == 0x16) {
    FUN_0c06b0e8(6,0x2c6bd8ed,0x2c6bf31a,0x2c6bfdcb,param_4);
    FUN_0c25db30(0);
  }
  else if (param_2 == 4) {
    FUN_0c06b0e8(6,0x2c6bd8db,0x2c6bf31a,0x2c6bfdcb,param_4);
    FUN_0c25de98(1);
  }
  return;
}


