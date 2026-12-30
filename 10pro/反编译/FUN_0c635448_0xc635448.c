// FUN_0c635448 @ 0xc635448  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c635448(uint param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint unaff_r4;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint unaff_r6;
  undefined4 *unaff_r7;
  int *piVar8;
  undefined8 uVar9;
  undefined1 auStack_54 [24];
  undefined4 auStack_3c [3];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  
  if (param_1 == 0) {
    param_1 = ~unaff_r6;
    piVar8 = (int *)auStack_54;
    unaff_r7 = auStack_3c;
    unaff_r4 = (uint)uRam2ccdb924;
    param_2 = auStack_24;
  }
  else {
    piVar8 = (int *)register0x00000054;
    if (param_1 != 0) {
      uVar4 = (uint)uRam2ccdb914;
      iVar1 = FUN_0c2297c4(param_1,auStack_30,uVar4);
      uVar9 = FUN_0c67ddfc(uStack_20);
      _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40240000);
      iVar2 = FUN_0c67e40c();
      if (iRam200dee2c != iVar2) {
        iRam200dee2c = iVar2;
        iVar2 = FUN_0c635208();
        return iVar2;
      }
      iVar1 = uVar4 - iVar1;
      if (iVar1 != 0) {
        iVar1 = -1;
      }
      return iVar1;
    }
  }
  uVar4 = FUN_0c2297c4(param_1,param_2,unaff_r4);
  if (uVar4 != unaff_r4) {
    FUN_0c130d20(3,_FUN_0c635658,_FUN_0c635634);
    return -1;
  }
  iVar2 = unaff_r7[0xd];
  iVar7 = unaff_r7[9];
  uVar5 = unaff_r7[10];
  iVar1 = unaff_r7[0xb];
  uVar3 = unaff_r7[8];
  piVar8[3] = unaff_r7[0xc];
  piVar8[4] = iVar2;
  *piVar8 = uVar5;
  piVar8[1] = iVar7;
  piVar8[2] = iVar1;
  FUN_0c130d20(6,_FUN_0c635638,_FUN_0c635634,uVar3);
  uVar6 = unaff_r7[9];
  uVar4 = uVar6;
  if (uVar6 != 0) {
    uVar4 = 1;
  }
  if (bRam200dedbf == uVar4) {
    iVar1 = 0;
    goto LAB_0c6354f8;
  }
  *(undefined8 *)(unaff_r7 + 2) = 0x80000000a;
  *(undefined8 *)(unaff_r7 + 4) = 0;
  *(bool *)unaff_r7 = uVar6 == 0;
  unaff_r7[1] = 0;
  iVar2 = FUN_0c107084(0x2cc0b440,0x447,0x1a4,unaff_r7 + 2);
  if (iVar2 == -1) {
    FUN_0c130d20(3,0x2cc0b450,0x2cd48abc);
    iVar1 = -1;
LAB_0c6355e8:
    FUN_0c130d20(3,_FUN_0c635654,_FUN_0c635634);
  }
  else {
    iVar1 = FUN_0c144230(iVar2,unaff_r7,8,1);
    qSFZF(iVar2);
    if (iVar1 < 0) goto LAB_0c6355e8;
  }
  bRam200dedbf = (byte)uVar4;
LAB_0c6354f8:
  if ((iRam200dee30 != unaff_r7[0xb]) &&
     (iRam200dee30 = unaff_r7[0xb], iVar1 = FUN_0c635208(), iRam200ded68 != 0)) {
    *unaff_r7 = 0;
    unaff_r7[2] = 0;
    iVar1 = wdt_cb(0x200deab8,0,unaff_r7 + 2);
    iVar2 = iRam200ded64;
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cc0b378,0x2cd489e8);
    }
    else {
      if (unaff_r7[2] != 4) {
        return iVar1;
      }
      *piVar8 = iRam200dee30;
      piVar8[1] = 0x200ded64;
      piVar8[2] = (int)unaff_r7;
      iVar1 = FUN_0c634f40(0x200ded20,uRam200ded5c,uRam200ded60,iRam200ded64);
      if (iVar1 < 0) {
        FUN_0c130d20(3,_FUN_0c635660,0x2cd489e8);
      }
      else {
        if (iVar2 == iRam200ded64) {
          return iVar1;
        }
        iVar2 = FUN_0c63763c(0x200deab8,0,*unaff_r7);
        if (-1 < iVar2) {
          return iVar2;
        }
        FUN_0c130d20(3,_FUN_0c635648,0x2cd489e8);
      }
    }
    iVar1 = -1;
  }
  return iVar1;
}


