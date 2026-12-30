// FUN_0c0b4974 @ 0xc0b4974  (thumb)

undefined4 FUN_0c0b4974(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  iVar1 = FUN_0c0ae710(param_2);
  if ((iVar1 == 1) || (iVar1 == 6)) {
    uVar2 = FUN_0c0ae6fc(param_2);
    uVar3 = 0xffffffff;
    if (*(uint *)(param_1 + 0xc) <= uVar2) {
      uVar3 = 0;
    }
  }
  else {
    if ((iVar1 - 2U & 0xff) < 3) {
      pcVar4 = (char *)FUN_0c09ee1a(*param_2,param_2[1]);
      if (*pcVar4 != '\0') {
        if ((1 << (uint)(byte)(*pcVar4 - 1) & *(uint *)(param_1 + 8)) != 0) {
          return 0;
        }
        return 0xffffffff;
      }
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


