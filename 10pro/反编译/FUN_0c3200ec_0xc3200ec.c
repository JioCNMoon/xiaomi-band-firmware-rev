// FUN_0c3200ec @ 0xc3200ec  (thumb)

undefined4 FUN_0c3200ec(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_2 & 0xffff;
  iVar1 = (int)cRam20105170;
  *(uint *)(param_1 + 0x34) = uVar2;
  FUN_0c130d20(1,0x2cb5fd68,param_2,iVar1);
  iVar1 = (int)cRam20105170;
  if ((iVar1 - 2U & 0xff) < 2) {
    FUN_0c130d20(1,0x2cb5fd84);
    uRam20105500 = 1;
    uRam200ca940 = uVar2;
    FUN_0c130d20(5,0x2cb5fda4);
    return 0;
  }
  if (iVar1 == 1) {
    if (-1 < (int)param_2) {
      NumParams(param_1,param_2);
      return 0;
    }
    uRam200ca940 = uVar2;
    if (cRam20105509 == '\0') {
      FUN_0c31ff00(uVar2);
    }
    FUN_0c130d20(1,0x2cb5fdc8,cRam20105509,uRam200ca940);
  }
  else {
    if (((int)param_2 < 0) && (iVar1 == 0)) {
      uRam20105508 = FUN_0c31d350(uVar2);
      uRam20105504 = uVar2;
      return 0;
    }
    uRam200ca940 = uVar2;
    FUN_0c31ff00(uVar2);
  }
  return 0;
}


