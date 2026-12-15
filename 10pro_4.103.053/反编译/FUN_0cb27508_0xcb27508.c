// FUN_0cb27508 @ 0xcb27508  (thumb)

void FUN_0cb27508(int param_1,uint param_2)

{
  uint extraout_r1;
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x78) != 0x49444154) {
    uVar3 = 8000000;
    while (uVar3 < param_2) {
      FUN_0cb26bec();
      param_2 = extraout_r1;
LAB_0cb27572:
      uVar1 = 0x7fffffff;
LAB_0cb27542:
      if (0x7f35 < uVar3) {
        uVar3 = 0x7f36;
      }
      uVar3 = (uVar1 / uVar3) * 5 + uVar1 + 0xb;
      if (0x7ffffffe < uVar3) {
        uVar3 = 0x7fffffff;
      }
      if (uVar3 < 8000000) {
        uVar3 = 8000000;
      }
    }
    return;
  }
  if (*(byte *)(param_1 + 0x9e) < 9) {
    iVar4 = 1;
  }
  else {
    iVar4 = 2;
  }
  if (*(char *)(param_1 + 0x9a) == '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = 6;
  }
  uVar3 = iVar4 * *(int *)(param_1 + 0x5c) * (uint)*(byte *)(param_1 + 0xa1) + iVar2 + 1;
  if ((int)((ulonglong)uVar3 * (ulonglong)*(uint *)(param_1 + 0x60) >> 0x20) != 0)
  goto LAB_0cb27572;
  uVar1 = uVar3 * *(uint *)(param_1 + 0x60);
  goto LAB_0cb27542;
}


