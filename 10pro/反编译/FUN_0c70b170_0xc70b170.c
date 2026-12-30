// FUN_0c70b170 @ 0xc70b170  (thumb)

undefined4 FUN_0c70b170(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  
  uStack_1c = 4;
  uVar3 = 0;
  uVar2 = 0x970a83d4;
  while (uVar2 != 0x6a556e4a) {
    if (uVar2 < 0x6a556e4b) {
      if (uVar2 == 0x53aa38c) {
        uVar2 = 0x6a556e4a;
        uVar3 = 0;
      }
      else if (uVar2 == 0x5b72bf42) {
        uVar3 = 1;
        uVar2 = 0x6a556e4a;
      }
    }
    else if (uVar2 == 0x970a83d4) {
      uVar1 = FUN_0c70b018(param_1,param_2,&uStack_1c);
      uVar2 = 0x53aa38c;
      if ((uVar1 & 1) != 0) {
        uVar2 = 0x5b72bf42;
      }
    }
  }
  return uVar3;
}


