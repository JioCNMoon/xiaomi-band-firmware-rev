// FUN_0c0f50cc @ 0xc0f50cc  (thumb)

undefined4 FUN_0c0f50cc(undefined4 param_1,undefined4 param_2)

{
  if (iRam200ba50c == 0) {
    FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c6498f5,0x2c640bac);
  }
  else if (iRam200ba508 != 0) {
    (**(code **)(iRam200ba50c + 0x14))(iRam200ba508,param_1,param_2);
    FUN_0c03c146(0x200bb2dc);
    return uRam200bb2e8;
  }
  return 0xffffffff;
}


