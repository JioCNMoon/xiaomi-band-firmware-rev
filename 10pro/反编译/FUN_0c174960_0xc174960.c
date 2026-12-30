// FUN_0c174960 @ 0xc174960  (thumb)

void FUN_0c174960(uint param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  int iVar5;
  int iVar6;
  undefined4 uVar4;
  
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iRam201007a4 = iRam201007a4 + 1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  iVar6 = 0x32;
  do {
    iVar5 = iRam201007a4;
    if (iRam201007a4 == 1) goto LAB_0c1749b8;
    FUN_0c135d0c(10000);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  func_0x0c4c83c0(0x41,0x2ccd0592);
  func_0x0c4c83c0(0x11,0x2ccd0592);
  FUN_0c124180(0x2ccd05ae,0x38f,0x2cccc99a);
LAB_0c1749b8:
  func_0x0c4c8818();
  uVar2 = iVar5 << (param_1 & 0xff);
  if (uRam200c96a0 == 0) {
    if (param_2 == 0) goto LAB_0c174a00;
  }
  else {
    if (param_2 == 0) {
      param_2 = (uint)((uRam200c96a0 & ~uVar2) == 0);
LAB_0c174a00:
      iVar5 = 0;
      uRam200c96a0 = uRam200c96a0 & ~uVar2;
      goto LAB_0c1749ce;
    }
    iVar5 = 0;
  }
  param_2 = 0;
  uRam200c96a0 = uRam200c96a0 | uVar2;
LAB_0c1749ce:
  func_0x0c4c8bb0();
  if (param_2 != 0) {
    FUN_0c174948();
  }
  if (iVar5 != 0) {
    FUN_0c174930();
  }
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iRam201007a4 = iRam201007a4 + -1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return;
}


