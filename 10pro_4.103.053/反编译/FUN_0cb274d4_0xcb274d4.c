// FUN_0cb274d4 @ 0xcb274d4  (thumb)

void FUN_0cb274d4(undefined4 param_1,uint param_2)

{
  uint extraout_r1;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  if (((param_2 & 0xff) - 0x41 < 0x3a) && (5 < (param_2 & 0xff) - 0x5b)) {
    iVar1 = 4;
    do {
      iVar1 = iVar1 + -1;
      if (iVar1 == 0) {
        return;
      }
      uVar3 = param_2 >> 8 & 0xff;
    } while ((uVar3 - 0x41 < 0x3a) && (param_2 = param_2 >> 8, 5 < uVar3 - 0x5b));
  }
  uVar7 = FUN_0cb26bec();
  uVar3 = (uint)((ulonglong)uVar7 >> 0x20);
  iVar1 = (int)uVar7;
  if (*(int *)(iVar1 + 0x78) != 0x49444154) {
    uVar5 = 8000000;
    while (uVar5 < uVar3) {
      FUN_0cb26bec();
      uVar3 = extraout_r1;
LAB_0cb27572:
      uVar2 = 0x7fffffff;
LAB_0cb27542:
      if (0x7f35 < uVar5) {
        uVar5 = 0x7f36;
      }
      uVar5 = (uVar2 / uVar5) * 5 + uVar2 + 0xb;
      if (0x7ffffffe < uVar5) {
        uVar5 = 0x7fffffff;
      }
      if (uVar5 < 8000000) {
        uVar5 = 8000000;
      }
    }
    return;
  }
  if (*(byte *)(iVar1 + 0x9e) < 9) {
    iVar6 = 1;
  }
  else {
    iVar6 = 2;
  }
  if (*(char *)(iVar1 + 0x9a) == '\0') {
    iVar4 = 0;
  }
  else {
    iVar4 = 6;
  }
  uVar5 = iVar6 * *(int *)(iVar1 + 0x5c) * (uint)*(byte *)(iVar1 + 0xa1) + iVar4 + 1;
  if ((int)((ulonglong)uVar5 * (ulonglong)*(uint *)(iVar1 + 0x60) >> 0x20) != 0) goto LAB_0cb27572;
  uVar2 = uVar5 * *(uint *)(iVar1 + 0x60);
  goto LAB_0cb27542;
}


