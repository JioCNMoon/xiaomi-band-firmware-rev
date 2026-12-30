// FUN_0c66ef04 @ 0xc66ef04  (thumb)

void FUN_0c66ef04(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined2 auStack_28 [2];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  uVar1 = uRam20128874;
  if ((cRam201288a0 == '\0') && (uRam20128a10 < 5)) {
    uRam20128a10 = uRam20128a10 + 1;
    iVar2 = FUN_0c660800(*(short *)(iRam20128878 + 2) + 0xc);
    if (iVar2 != 0) {
      func_0x0c4c8db0(iVar2,iRam20128878,
                      (uint)*(ushort *)(iRam20128878 + 4) + (uint)*(ushort *)(iRam20128878 + 2) + 8)
      ;
      iVar2 = FUN_0c66ced4(0,iVar2);
      if (iVar2 == 0) {
        FUN_0c66e924(0x20128880,0x69,0xf);
        return;
      }
    }
  }
  iVar2 = FUN_0c67198c(uVar1);
  if (cRam201288a0 == '\0') {
    uVar3 = (uint)bRam20128848;
    auStack_30[0] = 0xb2;
    if (iVar2 != 0x43) {
      if (uVar3 != 0) {
        if (uVar3 - 6 < 2) {
          cRam2012889d = cRam201288a0;
        }
        else if (uVar3 == 0xb) goto LAB_0c66ef38;
        bRam20128848 = 1;
      }
LAB_0c66ef38:
      uStack_2c = 0;
      cRam20128849 = 0;
      (*pcRam20128a0c)(iVar2,auStack_30);
      return;
    }
    if (cRam20128849 == '\t') {
      uStack_1c = 2;
    }
    else {
      uStack_1c = 8;
    }
    auStack_28[0] = 0x2b2;
    if (uVar3 - 6 < 2) {
      cRam2012889d = cRam201288a0;
    }
    else if (uVar3 == 0xb) goto LAB_0c66efd8;
    bRam20128848 = 1;
  }
  else {
    bRam20128848 = 0xb;
    auStack_30[0] = 1;
    if (iVar2 != 0x43) goto LAB_0c66ef38;
    auStack_28[0] = 0x201;
    if (cRam20128849 == '\t') {
      uStack_1c = 2;
    }
    else {
      uStack_1c = 8;
    }
  }
LAB_0c66efd8:
  uStack_20 = 0;
  cRam20128849 = 0;
  uStack_24 = uStack_20;
  (*pcRam20128a0c)(0x43,auStack_28);
  return;
}


