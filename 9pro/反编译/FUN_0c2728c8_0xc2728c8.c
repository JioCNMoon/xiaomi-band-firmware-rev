// FUN_0c2728c8 @ 0xc2728c8  (thumb)

undefined4 FUN_0c2728c8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c6b56ab,0x2c63f68f,0x2c6bcba2);
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0c270978(param_1,param_2,0);
    if ((iVar1 == 2) || (iVar1 == 3)) {
      uVar2 = FUN_0c272510(param_1,0);
    }
    else {
      uVar2 = FUN_0c272580(param_1,0,param_2);
    }
  }
  return uVar2;
}


