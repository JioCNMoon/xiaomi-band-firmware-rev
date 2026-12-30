// FUN_0c65a498 @ 0xc65a498  (thumb)

undefined4 FUN_0c65a498(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c653724();
  if (iVar1 == 1) {
    uVar2 = 0x2cc17440;
  }
  else {
    uVar2 = 0x2cc17520;
  }
  iVar1 = FUN_0c110a98(uVar2,0x403);
  if (iVar1 < 0) {
    *param_1 = 0;
    return 6;
  }
  *param_1 = iVar1;
  FUN_0c1101a4(iVar1,2);
  uRam20127618 = 0;
  FUN_0c1101a4(*param_1,7,0);
  iVar3 = *param_1;
  uRam20127618 = 0;
  FUN_0c1101a4(iVar3,1,0);
  FUN_0c1101a4(iVar3,0,1);
  FUN_0c6563f8(100);
  iVar3 = *param_1;
  uRam20127618 = 0;
  FUN_0c1101a4(iVar3,1,0);
  FUN_0c1101a4(iVar3,0,0);
  FUN_0c6563f8(100);
  iVar3 = *param_1;
  uRam20127618 = 0;
  FUN_0c1101a4(iVar3,1,0);
  FUN_0c1101a4(iVar3,0,1);
  iVar3 = FUN_0c653738();
  if ((iVar3 == 0) && (iVar3 = FUN_0c65374c(), iVar3 == 0)) {
    FUN_0c1101a4(iVar1,2,1);
  }
  FUN_0c6563f8(0x32);
  return 0;
}


