// FUN_0c3dd62c @ 0xc3dd62c  (thumb)

undefined4
FUN_0c3dd62c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_3 == 0) {
    if (param_4 == 0) {
      uVar2 = 0x2c755714;
      goto LAB_0c3dd640;
    }
  }
  else {
    if (0x17 < *(uint *)(param_3 + 8)) {
      uVar2 = 0x2c7556fc;
      goto LAB_0c3dd640;
    }
    if (0x3b < *(uint *)(param_3 + 4)) {
      uVar2 = 0x2c7556e5;
      goto LAB_0c3dd640;
    }
    if (param_4 == 0) goto LAB_0c3dd66a;
  }
  if (*(uint *)(param_4 + 8) < 0x18) {
    if (*(uint *)(param_4 + 4) < 0x3c) {
LAB_0c3dd66a:
      uVar2 = FUN_0c3dba04(param_3,param_4,param_5);
      iVar1 = FUN_0c417d64(param_2,uVar2);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c755726,param_1,0x2c75843a);
        return 0;
      }
      return 1;
    }
    uVar2 = 0x2c7556d0;
  }
  else {
    uVar2 = 0x2c7556ba;
  }
LAB_0c3dd640:
  FUN_0c06b0e8(3,0x2c755757,param_1,0x2c75843a,uVar2);
  return 0;
}


