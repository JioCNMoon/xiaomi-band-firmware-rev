// FUN_0c53fea0 @ 0xc53fea0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c53fea0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar4;
  undefined1 auStack_a8 [32];
  undefined1 auStack_88 [4];
  undefined4 uStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  undefined4 uStack_70;
  undefined1 auStack_58 [64];
  
  FUN_0c53fb3c(auStack_88);
  func_0x0c4c8980(auStack_58,0,0x40);
  func_0x0c4c8980(auStack_a8,0,0x20);
  uVar2 = extraout_r1;
  switch(uStack_70) {
  case 0:
    uVar2 = 0x2cbcdd14;
    break;
  case 1:
    uVar2 = 0x2cbcdc98;
    break;
  case 2:
    uVar2 = 0x2cbcdcac;
    break;
  case 3:
    uVar2 = 0x2cbcdcc0;
    break;
  case 4:
    uVar2 = 0x2cbcdcd8;
    break;
  case 5:
    uVar2 = 0x2cbcdcec;
    break;
  case 6:
    uVar2 = 0x2cbcdd00;
    break;
  default:
    goto LAB_0c53feec;
  }
  uVar2 = FUN_0c125c38(uVar2);
  FUN_0c12a8bc(auStack_58,0x40,_FUN_0c53ffe8,uVar2);
  uVar2 = extraout_r1_00;
LAB_0c53feec:
  if (*(char *)(puRam20119cec + 5) == '\x01') {
    if (iStack_80 < 0xc) {
      iVar4 = iStack_80;
      if (iStack_80 == 0) {
        iVar4 = 0xc;
      }
      uVar2 = FUN_0c125c38(0x2cbcbd18);
      FUN_0c12a8bc(auStack_a8,0x20,uVar2,iVar4,uStack_84);
      iVar4 = func_0x0c4c85b0(auStack_58);
      uVar3 = 0x2cbcdd28;
      uVar2 = uStack_84;
    }
    else {
      iVar4 = iStack_80 % 0xc;
      if (iVar4 == 0) {
        iVar4 = 0xc;
      }
      uVar2 = FUN_0c125c38(0x2cbcbd18,uVar2,iStack_80 * 0x2aaaaaab);
      FUN_0c12a8bc(auStack_a8,0x20,uVar2,iVar4,uStack_84);
      iVar4 = func_0x0c4c85b0(auStack_58);
      uVar3 = 0x2cbcdd38;
      uVar2 = uStack_84;
    }
    uVar3 = FUN_0c125c38(uVar3);
    FUN_0c12a8bc(auStack_58 + iVar4,0x40 - iVar4,_FUN_0c53fffc,uVar3,uVar2);
  }
  else {
    FUN_0c12a83c(auStack_a8,0x2cbe5ea4,iStack_80,uStack_84);
  }
  func_0x0c4c9490(*puRam20119cec,auStack_a8);
  func_0x0c4c9490(puRam20119cec[1],auStack_58);
  puVar1 = puRam20119cec;
  if ((puRam20119cec[8] == iStack_7c) && (puRam20119cec[9] == iStack_78)) {
    return;
  }
  iVar4 = puRam20119cec[2];
  puRam20119cec[8] = iStack_7c;
  puVar1[9] = iStack_78;
  if (iVar4 != 0) {
    FUN_0c53fc10();
  }
  return;
}


