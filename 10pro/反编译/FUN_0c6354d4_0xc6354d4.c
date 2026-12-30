// FUN_0c6354d4 @ 0xc6354d4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c6354d4(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *unaff_r7;
  
  FUN_0c130d20(6,_FUN_0c635638,_FUN_0c635634);
  uVar2 = unaff_r7[9];
  uVar4 = uVar2;
  if (uVar2 != 0) {
    uVar4 = 1;
  }
  if (bRam200dedbf == uVar4) {
    iVar3 = 0;
    goto LAB_0c6354f8;
  }
  *(undefined8 *)(unaff_r7 + 2) = 0x80000000a;
  *(undefined8 *)(unaff_r7 + 4) = 0;
  *(bool *)unaff_r7 = uVar2 == 0;
  unaff_r7[1] = 0;
  iVar1 = FUN_0c107084(0x2cc0b440,0x447,0x1a4,unaff_r7 + 2);
  if (iVar1 == -1) {
    FUN_0c130d20(3,0x2cc0b450,0x2cd48abc);
    iVar3 = -1;
LAB_0c6355e8:
    FUN_0c130d20(3,_FUN_0c635654,_FUN_0c635634);
  }
  else {
    iVar3 = FUN_0c144230();
    qSFZF(iVar1);
    if (iVar3 < 0) goto LAB_0c6355e8;
  }
  bRam200dedbf = (byte)uVar4;
LAB_0c6354f8:
  if ((iRam200dee30 != unaff_r7[0xb]) &&
     (iRam200dee30 = unaff_r7[0xb], iVar3 = FUN_0c635208(), iRam200ded68 != 0)) {
    *unaff_r7 = 0;
    unaff_r7[2] = 0;
    iVar3 = wdt_cb(0x200deab8,0,unaff_r7 + 2);
    iVar1 = iRam200ded64;
    if (iVar3 < 0) {
      FUN_0c130d20(3,0x2cc0b378,0x2cd489e8);
    }
    else {
      if (unaff_r7[2] != 4) {
        return iVar3;
      }
      iVar3 = FUN_0c634f40(0x200ded20,uRam200ded5c,uRam200ded60,iRam200ded64);
      if (iVar3 < 0) {
        FUN_0c130d20(3,_FUN_0c635660,0x2cd489e8);
      }
      else {
        if (iVar1 == iRam200ded64) {
          return iVar3;
        }
        iVar1 = FUN_0c63763c(0x200deab8,0,*unaff_r7);
        if (-1 < iVar1) {
          return iVar1;
        }
        FUN_0c130d20(3,_FUN_0c635648,0x2cd489e8);
      }
    }
    iVar3 = -1;
  }
  return iVar3;
}


