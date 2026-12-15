// FUN_0c61600c @ 0xc61600c  (thumb)

undefined4 FUN_0c61600c(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_2 < 4) {
    if (param_2 == 0) {
      FUN_0c8a9e68(0x2cc4a2b8,0,3,param_4,param_4);
    }
    else {
      FUN_0c8a9ea4(0x2cc4a2b8);
    }
  }
  else {
    if (param_2 != 5) {
      return 0;
    }
    FUN_0c8a9ea4(0x2cc4a2b8);
    iVar1 = FUN_0c618a38();
    if ((iVar1 != 0) && (iVar2 = (**(code **)(iVar1 + 0x40))(), iVar2 != 0)) {
      (**(code **)(iVar1 + 0x48))(iVar1);
    }
  }
  return 1;
}


