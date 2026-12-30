// FUN_0c144de4 @ 0xc144de4  (thumb)

int FUN_0c144de4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb2bce4,0x42,0);
  }
  else {
    param_1 = param_1 + 8;
    iVar1 = FUN_0c126a48(param_1);
    if (iVar1 < 0) {
LAB_0c144e14:
      iVar1 = FUN_0c126a00(param_1);
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      else {
        iVar1 = 0;
      }
      return iVar1;
    }
    if (iVar1 != 0) {
      iVar1 = FUN_0c145910();
      if (iVar1 == 0) {
        FUN_0c126c00(param_1);
        iVar1 = FUN_0c126a58(param_1);
        if (iVar1 == 0) goto LAB_0c144e14;
      }
      return 0x10;
    }
  }
  uVar5 = FUN_0c124180(0x2cb2bce4,0x50);
  uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  if (iVar1 == 0) {
    FUN_0c124180(0x2cb2bd18,0x56,0);
LAB_0c144ea4:
    iVar1 = FUN_0c124180(0x2cb2bd18,0xa2);
    return iVar1;
  }
  iVar2 = FUN_0c126a48(iVar1 + 8,uVar4,param_4);
  if ((*(char *)(iVar1 + 5) == '\0') || (iVar3 = FUN_0c126a1c(iVar1 + 8), iVar3 == 0)) {
    if ((0 < iVar2) && (iVar2 = FUN_0c145910(iVar2), iVar2 == 0)) {
      if ((*(byte *)(iVar1 + 4) & 2) != 0) {
        *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) | 2;
        return 0x82;
      }
      goto LAB_0c144ea4;
    }
  }
  else if (*(char *)(iVar1 + 5) != '\x02') {
    return 0x23;
  }
  iVar1 = __brightness_init(iVar1,uVar4);
  return iVar1;
}


