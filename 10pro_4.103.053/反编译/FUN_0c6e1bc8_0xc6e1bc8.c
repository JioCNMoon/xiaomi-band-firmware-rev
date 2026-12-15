// FUN_0c6e1bc8 @ 0xc6e1bc8  (thumb)

undefined4 FUN_0c6e1bc8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 auStack_80 [108];
  
  iVar1 = FUN_0ca29b30(0x2cc73538,auStack_80);
  iVar2 = FUN_0ca29b30(0x2cc73548,auStack_80);
  if (iVar1 == 0) {
    if (iVar2 == 0) {
      iVar1 = FUN_0ca28f60(0x2cc73588,0x2cc73454);
      if ((iVar1 != 0) && (piVar4 = (int *)FUN_0ca40254(), *piVar4 != 2)) {
        puVar5 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(4,0,0x2cc735a4,0x2cc6f468,0x2cdd3b74,*puVar5);
      }
      iVar1 = FUN_0ca28f60(0x2cbd4d14,0x2cc7350c);
      if ((iVar1 != 0) && (piVar4 = (int *)FUN_0ca40254(), *piVar4 != 2)) {
        puVar5 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(4,0,0x2cc735d8,0x2cc6f468,0x2cdd3b74,*puVar5);
      }
      iVar1 = FUN_0ca28f60(0x2cc73634,0x2cc73610);
      if ((iVar1 != 0) && (piVar4 = (int *)FUN_0ca40254(), *piVar4 != 2)) {
        puVar5 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(4,0,0x2cc73654,0x2cc6f468,0x2cdd3b74,*puVar5);
      }
      FUN_0ca292d0(0x2cc73538);
      goto LAB_0c6e1c1a;
    }
    iVar1 = FUN_0ca28f60(0x2cc73538,0x2cc73548);
    if (iVar1 == 0) goto LAB_0c6e1c1a;
    FUN_0ca4ef40(3,0,0x2cc7355c,0x2cc6f468,0x2cdd3b74,0x2cc73538,0x2cc73548);
    iVar1 = FUN_0ca53f70(0x2cc73548,0);
  }
  else {
LAB_0c6e1c1a:
    iVar1 = FUN_0ca53f70(0x2cc73548,0);
  }
  if ((iVar1 < 0) && (iVar1 = FUN_0ca27f7c(0x2cc73548,0x1ff), iVar1 < 0)) {
    FUN_0ca4ef40(3,0,0x2cc7368c,0x2cc6f468,0x2cdd3b84,0x2cc73548);
    return 0xffffffff;
  }
  iVar1 = FUN_0ca53f70(0x2cc73454,0);
  if (iVar1 < 0) {
    iVar1 = FUN_0ca46f2c(0x2cc73454,0x2cc736a8);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc736ac,0x2cc6f468,0x2cdd3b84,0x2cc73454);
      return 0xffffffff;
    }
    FUN_0ca47014();
    iVar1 = FUN_0c6e17cc();
  }
  else {
    iVar1 = FUN_0c6e17cc();
  }
  if (iVar1 == 0) {
    iVar1 = FUN_0c20010c();
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    FUN_0c1ffaf8(0,iVar1,0x2cc734f4);
    iVar2 = FUN_0c1ff70c(iVar1);
    if (iVar2 != 0) {
      iVar3 = FUN_0ca46f2c(0x2cc73454,0x2cc736a8);
      if (iVar3 != 0) {
        FUN_0ca47b3c(iVar2,iVar3);
        FUN_0ca47014(iVar3);
        FUN_0c200308(iVar2);
        FUN_0c1feff0(iVar1);
        goto joined_r0x0c6e1d20;
      }
      FUN_0c200308(iVar2);
    }
    FUN_0c1feff0(iVar1);
    return 0xffffffff;
  }
  FUN_0c1feff0();
joined_r0x0c6e1d20:
  if (iRam2010988c == 0) {
    iRam2010988c = ps_record_2(1,0x3e48);
    if (iRam2010988c == 0) {
      FUN_0ca4ef40(3,0,0x2cc736c8,0x2cc6f468,0x2cdd3b84);
      return 0xffffffff;
    }
    FUN_0ca457f4(iRam2010988c + 0x3e28,0);
  }
  FUN_0ca4584c(iRam2010988c + 0x3e28);
  FUN_0c6e1a1c();
  FUN_0ca458a8(iRam2010988c + 0x3e28);
  return 0;
}


