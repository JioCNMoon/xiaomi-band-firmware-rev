// FUN_0c494af4 @ 0xc494af4  (thumb)

undefined4 FUN_0c494af4(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = *param_2;
  if (iVar2 == 0x1000003) {
    iVar2 = func_0x0c4c81c0(uRam20112360,1);
    if (iVar2 != 0) {
      func_0x0c4c8960(uRam2011235c,1);
      func_0x0c4c91b0(uRam20112360,1);
      return 1;
    }
    iVar2 = *param_2;
  }
  if (((2 < iVar2 - 0x11U) || (iVar2 = func_0x0c4c81c0(uRam2011235c,1), iVar2 != 0)) ||
     (iRam20112358 == 0)) {
    return 0;
  }
  iVar2 = FUN_0c40afa4();
  iVar3 = *param_2;
  if (iVar3 == 0x11) {
    uRam20112324 = 0;
    cRam20112328 = 0;
    return 1;
  }
  if (iVar3 != 0x12) {
    if (iVar3 != 0x13) {
      return 0;
    }
    if (cRam20112328 != '\0') {
      return 1;
    }
    uVar1 = FUN_0c9b2a3c();
    FUN_0c40af7c(iRam20112358,uVar1);
    uRam20112324 = 0;
    cRam20112328 = 1;
    return 1;
  }
  uVar4 = uRam20112324 - param_2[1];
  iRam20112320 = iRam20112320 - param_2[1];
  if (uVar4 + 4 < 9) {
    uRam20112324 = uVar4;
    return 1;
  }
  uVar5 = uVar4;
  if ((int)uVar4 < 0) {
    uVar5 = uVar4 + 3;
  }
  uRam20112324 = uVar4 & 3;
  if ((int)uVar4 < 1) {
    uRam20112324 = -(-uVar4 & 3);
  }
  iVar2 = iVar2 + ((int)uVar5 >> 2);
  iVar3 = FUN_0c9b29d4();
  if (iVar2 < 0x100) {
    if (iVar3 <= iVar2) {
      if ((iVar3 < iVar2) && (iVar2 != 0xff)) {
        cRam20112334 = '\0';
        if (iRam20112320 + 0x1eU < 0x3c) goto LAB_0c494bc6;
      }
      else if ((iRam20112320 + 0x1eU < 0x3c) || (cRam20112334 != '\0')) goto LAB_0c494bc6;
      LOG10E(0xd);
      iRam20112320 = 0;
      goto LAB_0c494bc6;
    }
  }
  else {
    iVar3 = 0xff;
  }
  iVar2 = iVar3;
  cRam20112334 = '\x01';
LAB_0c494bc6:
  FUN_0c9b29e4(iVar2);
  FUN_0c40af7c(iRam20112358,iVar2);
  return 1;
}


