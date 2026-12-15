// FUN_0c5338e4 @ 0xc5338e4  (thumb)

bool FUN_0c5338e4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return param_2 == 0;
  }
  if (((((param_2 != 0) && (iVar1 = FUN_0ca4ed90(param_1,param_2,0x80,param_4,param_4), iVar1 == 0))
       && (iVar1 = FUN_0ca4ed90(param_1 + 0x80,param_2 + 0x80,0x40), iVar1 == 0)) &&
      ((((iVar1 = FUN_0ca4ed90(param_1 + 0xc0,param_2 + 0xc0,0x40), iVar1 == 0 &&
         (*(int *)(param_1 + 0x100) == *(int *)(param_2 + 0x100))) &&
        ((*(int *)(param_1 + 0x104) == *(int *)(param_2 + 0x104) &&
         ((*(int *)(param_1 + 0x108) == *(int *)(param_2 + 0x108) &&
          (*(int *)(param_1 + 0x120) == *(int *)(param_2 + 0x120))))))) &&
       (*(char *)(param_1 + 0x124) == *(char *)(param_2 + 0x124))))) &&
     ((((*(char *)(param_1 + 0x125) == *(char *)(param_2 + 0x125) &&
        (*(char *)(param_1 + 0x126) == *(char *)(param_2 + 0x126))) &&
       (*(int *)(param_1 + 300) == *(int *)(param_2 + 300) &&
        *(int *)(param_1 + 0x128) == *(int *)(param_2 + 0x128))) &&
      ((*(int *)(param_1 + 0x130) == *(int *)(param_2 + 0x130) &&
       (iVar1 = FUN_0ca4ed90(param_1 + 0x10c,param_2 + 0x10c,*(int *)(param_1 + 0x120),
                             *(int *)(param_2 + 0x130),param_4), iVar1 == 0)))))) {
    iVar1 = *(int *)(param_1 + 0x130);
    if (iVar1 < 1) {
      if (*(int *)(param_1 + 0x134) != 0) {
        return false;
      }
      if (*(int *)(param_2 + 0x134) != 0) {
        return false;
      }
    }
    else {
      if (*(int *)(param_1 + 0x134) == 0) {
        return false;
      }
      if (*(int *)(param_2 + 0x134) == 0) {
        return false;
      }
      iVar2 = 0;
      while (iVar2 < iVar1) {
        iVar3 = iVar2 * 0x50;
        iVar1 = FUN_0ca4ed90(*(int *)(param_1 + 0x134) + iVar3,*(int *)(param_2 + 0x134) + iVar3,
                             0x10);
        if (iVar1 != 0) {
          return false;
        }
        iVar2 = iVar2 + 1;
        iVar1 = FUN_0ca4ed90(*(int *)(param_1 + 0x134) + iVar3 + 0x10,
                             *(int *)(param_2 + 0x134) + iVar3 + 0x10,0x40);
        if (iVar1 != 0) {
          return false;
        }
        iVar1 = *(int *)(param_1 + 0x130);
      }
    }
    if (*(int *)(param_1 + 0x13c) == *(int *)(param_2 + 0x13c) &&
        *(int *)(param_1 + 0x138) == *(int *)(param_2 + 0x138)) {
      return *(int *)(param_1 + 0x144) == *(int *)(param_2 + 0x144) &&
             *(int *)(param_1 + 0x140) == *(int *)(param_2 + 0x140);
    }
  }
  return false;
}


