// FUN_0c26be7e @ 0xc26be7e  (thumb)

void FUN_0c26be7e(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  FUN_0c1c2f4a(param_1,param_3);
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = 0x2c6b7c49;
  }
  else {
    uVar2 = *(uint *)(param_2 + 2);
    if (0xd < uVar2 - 1) {
      FUN_0c06b0e8(3,0x2c6b7c60,0x2c6bf31a,0x2c6b90bf,uVar2);
      return;
    }
    if ((cRam200cd950 == '\0') || (-1 < (-0x47 >> (uVar2 & 0xff)) << 0x1f)) {
      (**(code **)((uVar2 - 1) * 4 + 0x2c6b95b4))(param_1,param_2);
      return;
    }
    uVar1 = 0x2c6b7c7c;
  }
  FUN_0c06b0e8(3,uVar1,0x2c6bf31a,0x2c6b90bf);
  return;
}


