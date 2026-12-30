// FUN_0c9c24b4 @ 0xc9c24b4  (thumb)

undefined4 FUN_0c9c24b4(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  iVar1 = FUN_0c141fe0(0,&uStack_38);
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2ccb1700,0x2cb8991c,0x2cdbcce4);
    return 0xffffffff;
  }
  piVar2 = (int *)FUN_0c134990(&uStack_38);
  if (piVar2 == (int *)0x0) {
    FUN_0c130d20(3,0x2ccb1a04,0x2cb8991c,0x2cdbcce4);
    return 0xffffffff;
  }
  fRam2013ff58 = (float)(longlong)((iStack_30 / 10000000) % 100);
  if (param_1 == 0) {
    fVar8 = 0.0;
  }
  else {
    fVar8 = fRam2013ff58 / 100.0;
  }
  fRam2013ff50 = (float)(longlong)piVar2[1];
  iVar3 = *piVar2 % 0x3c;
  fRam2013ff4c = fRam2013ff50 / 60.0;
  fRam2013ff54 = (float)(longlong)iVar3 + fVar8;
  iVar1 = piVar2[2];
  fRam2013ff50 = (float)(longlong)*piVar2 / 60.0 + fRam2013ff50;
  fRam2013ff64 = (float)(longlong)(iVar1 * 0xe10 + piVar2[1] * 0x3c + iVar3);
  if (iVar1 % 0xc == 0) {
    fRam2013ff5c = 12.0;
  }
  else {
    fRam2013ff5c = (float)(longlong)(iVar1 % 0xc);
  }
  fRam2013ff5c = fRam2013ff4c + fRam2013ff5c;
  fRam2013ff00 = (float)(longlong)piVar2[3];
  fRam2013ff4c = (float)(longlong)iVar1 + fRam2013ff4c;
  fRam2013ff24 = (float)(longlong)piVar2[4];
  fRam2013ff04 = (float)(longlong)piVar2[6];
  fRam2013fefc = (float)(longlong)(piVar2[4] + 1);
  fRam2013fef8 = (float)(longlong)(piVar2[5] + 0x76c);
  iStack_58 = 0;
  iStack_54 = 0;
  iStack_50 = 0;
  iStack_4c = 0;
  fRam2013ff20 = fRam2013ff04;
  fRam2013ff60 = fRam2013ff4c;
  iVar3 = updateStyles(piVar2,&iStack_58,&iStack_54,&iStack_50,&iStack_4c);
  iVar1 = iStack_50;
  if (iVar3 == 0) {
    fRam2013ff10 = (float)(longlong)iStack_50;
    fRam2013ff1c = fRam2013ff10;
    iVar3 = FUN_0c9c6968();
    iVar1 = iVar1 - (iVar1 / iVar3) * iVar3;
    if (iVar1 == 1) {
      fRam2013ff2c = 0.0;
    }
    else {
      uVar4 = iVar1 - 2;
      if (uVar4 < 0x15) {
        fRam2013ff2c = (float)(longlong)*(int *)(uVar4 * 4 + 0x2cdbcc50);
      }
      else {
        fRam2013ff2c = 7.0;
      }
    }
    iVar3 = iStack_50 + 1;
    iVar1 = FUN_0c9c6968();
    iVar3 = iVar3 - (iVar3 / iVar1) * iVar1;
    if (iVar3 == 1) {
      fRam2013ff30 = 0.0;
    }
    else {
      uVar4 = iVar3 - 2;
      if (uVar4 < 0x15) {
        fRam2013ff30 = (float)(longlong)*(int *)(uVar4 * 4 + 0x2cdbcc50);
      }
      else {
        fRam2013ff30 = 7.0;
      }
    }
    iVar3 = iStack_50 + 2;
    iVar1 = FUN_0c9c6968();
    iVar3 = iVar3 - (iVar3 / iVar1) * iVar1;
    if (iVar3 == 1) {
      fRam2013ff34 = 0.0;
    }
    else {
      uVar4 = iVar3 - 2;
      if (uVar4 < 0x15) {
        fRam2013ff34 = (float)(longlong)*(int *)(uVar4 * 4 + 0x2cdbcc50);
      }
      else {
        fRam2013ff34 = 7.0;
      }
    }
    iVar3 = iStack_50 + 3;
    iVar1 = FUN_0c9c6968();
    iVar3 = iVar3 - (iVar3 / iVar1) * iVar1;
    if (iVar3 == 1) {
      fRam2013ff38 = 0.0;
    }
    else {
      uVar4 = iVar3 - 2;
      if (uVar4 < 0x15) {
        fRam2013ff38 = (float)(longlong)*(int *)(uVar4 * 4 + 0x2cdbcc50);
      }
      else {
        fRam2013ff38 = 7.0;
      }
    }
    iVar3 = iStack_50 + 4;
    iVar1 = FUN_0c9c6968();
    iVar3 = iVar3 - (iVar3 / iVar1) * iVar1;
    if (iVar3 == 1) {
      fRam2013ff3c = 0.0;
    }
    else {
      uVar4 = iVar3 - 2;
      if (uVar4 < 0x15) {
        fRam2013ff3c = (float)(longlong)*(int *)(uVar4 * 4 + 0x2cdbcc50);
      }
      else {
        fRam2013ff3c = 7.0;
      }
    }
    iVar3 = iStack_50 + 5;
    iVar1 = FUN_0c9c6968();
    iVar3 = iVar3 - (iVar3 / iVar1) * iVar1;
    if (iVar3 == 1) {
      fRam2013ff40 = 0.0;
    }
    else {
      uVar4 = iVar3 - 2;
      if (uVar4 < 0x15) {
        fRam2013ff40 = (float)(longlong)*(int *)(uVar4 * 4 + 0x2cdbcc50);
      }
      else {
        fRam2013ff40 = 7.0;
      }
    }
    iVar3 = iStack_50 + 6;
    iVar1 = FUN_0c9c6968();
    iVar3 = iVar3 - (iVar3 / iVar1) * iVar1;
    if (iVar3 == 1) {
      fRam2013ff44 = 0.0;
    }
    else {
      uVar4 = iVar3 - 2;
      if (uVar4 < 0x15) {
        fRam2013ff44 = (float)(longlong)*(int *)(uVar4 * 4 + 0x2cdbcc50);
      }
      else {
        fRam2013ff44 = 7.0;
      }
    }
    fRam2013ff0c = (float)(longlong)iStack_54;
    fRam2013ff08 = (float)(longlong)iStack_58;
    fRam2013ff14 = (float)(longlong)iStack_4c;
    fRam2013ff18 = fRam2013ff0c;
    fRam2013ff28 = fRam2013ff14;
  }
  uVar4 = piVar2[2];
  iRam2013fec8 = (uint)(0xb < (int)uVar4) * 0x3f800000;
  iRam2013fec4 = (uint)((int)uVar4 < 0xc) * 0x3f800000;
  uVar4 = (uint)*(byte *)(piVar2 + 1) + (uVar4 & 0xff) * 0x3c;
  uRam2013fed0 = 0;
  if (fRam200eb820 == 0.0) {
    if ((uVar4 < uRam200eb836) || (uRam2013fed0 = 0x3f800000, uVar4 < uRam200eb838))
    goto LAB_0c9c26c8;
    if (uVar4 < uRam200eb83a) goto LAB_0c9c2b9c;
    if (uVar4 < uRam200eb83c) goto LAB_0c9c2ba2;
    if (uVar4 < uRam200eb83e) goto LAB_0c9c2ba8;
    if (uVar4 < uRam200eb840) goto LAB_0c9c2bae;
    if (uVar4 < uRam200eb842) goto LAB_0c9c2bb4;
    if (uRam200eb844 <= uVar4) {
      uRam2013fed0 = 0x41100000;
      if (uVar4 < uRam200eb846) {
        uRam2013fed0 = 0x41000000;
      }
      goto LAB_0c9c26c8;
    }
  }
  else {
    if ((uVar4 < uRam200eb824) || (uRam2013fed0 = 0x3f800000, uVar4 < uRam200eb826))
    goto LAB_0c9c26c8;
    if (uVar4 < uRam200eb828) {
LAB_0c9c2b9c:
      uRam2013fed0 = 0x40000000;
      goto LAB_0c9c26c8;
    }
    if (uVar4 < uRam200eb82a) {
LAB_0c9c2ba2:
      uRam2013fed0 = 0x40400000;
      goto LAB_0c9c26c8;
    }
    if (uVar4 < uRam200eb82c) {
LAB_0c9c2ba8:
      uRam2013fed0 = 0x40800000;
      goto LAB_0c9c26c8;
    }
    if (uVar4 < uRam200eb82e) {
LAB_0c9c2bae:
      uRam2013fed0 = 0x40a00000;
      goto LAB_0c9c26c8;
    }
    if (uVar4 < uRam200eb830) {
LAB_0c9c2bb4:
      uRam2013fed0 = 0x40c00000;
      goto LAB_0c9c26c8;
    }
    if (uRam200eb832 <= uVar4) {
      uRam2013fed0 = 0x41000000;
      if (uRam200eb834 <= uVar4) {
        uRam2013fed0 = 0x41100000;
      }
      goto LAB_0c9c26c8;
    }
  }
  uRam2013fed0 = 0x40e00000;
LAB_0c9c26c8:
  uStack_48 = uStack_38;
  iStack_44 = iStack_34;
  iStack_40 = uStack_38 + 0x15180;
  iStack_3c = iStack_34 + (uint)(0xfffeae7f < uStack_38);
  FUN_0c134990(&iStack_40);
  fRam2013fed4 = (float)(longlong)piVar2[3];
  fRam2013fee4 = (float)(longlong)piVar2[6];
  iStack_40 = uStack_48 + 0x2a300;
  iStack_3c = iStack_44 + (uint)(0xfffd5cff < uStack_48);
  FUN_0c134990(&iStack_40);
  fRam2013fedc = (float)(longlong)piVar2[3];
  iStack_40 = uStack_48 - 0x15180;
  iStack_3c = iStack_44 - (uint)(uStack_48 < 0x15180);
  FUN_0c134990(&iStack_40);
  fRam2013fed8 = (float)(longlong)piVar2[3];
  fRam2013fee8 = (float)(longlong)piVar2[6];
  iStack_40 = uStack_48 - 0x2a300;
  iStack_3c = iStack_44 - (uint)(uStack_48 < 0x2a300);
  FUN_0c134990(&iStack_40);
  fRam2013fee0 = (float)(longlong)piVar2[3];
  iStack_40 = uStack_48 - 0x3f480;
  iStack_3c = iStack_44 - (uint)(uStack_48 < 0x3f480);
  FUN_0c134990(&iStack_40);
  fRam2013feec = (float)(longlong)piVar2[3];
  iStack_40 = uStack_48 + 0x3f480;
  iStack_3c = iStack_44 + (uint)(0xfffc0b7f < uStack_48);
  FUN_0c134990(&iStack_40);
  fRam2013fef0 = (float)(longlong)piVar2[3];
  iVar1 = FUN_0c404c5c();
  if (iVar1 != 0) {
    iVar1 = FsType();
    if (iVar1 == 0) {
      uRam2013fecc = 0x3f800000;
    }
    else {
      uRam2013fecc = 0;
    }
  }
  FUN_0c131664(&uStack_48);
  uVar4 = (uint)(fRam200eb86c * 3600.0);
  bVar5 = CARRY4(uStack_48,uVar4);
  uStack_48 = uStack_48 + uVar4;
  iStack_44 = iStack_44 + ((int)uVar4 >> 0x1f) + (uint)bVar5;
  piVar2 = (int *)FUN_0c1349c4(&uStack_48);
  iVar1 = piVar2[2];
  if (iVar1 % 0xc == 0) {
    fVar7 = 12.0;
  }
  else {
    fVar7 = (float)(longlong)(iVar1 % 0xc);
  }
  fVar6 = (float)(longlong)piVar2[1] / 60.0;
  fRam2013fea0 = (float)(longlong)iVar1 + fVar6;
  fRam2013fea4 = (float)(longlong)*piVar2 / 60.0 + (float)(longlong)piVar2[1];
  fRam2013fea8 = (float)(longlong)(*piVar2 % 0x3c) + (float)((uint)(param_1 != 0) * (int)fVar8);
  iRam2013feac = (uint)(0xb < iVar1) * 0x3f800000;
  fRam2013feb0 = fVar6 + fVar7;
  fRam2013feb4 = fRam2013fea0;
  return 0;
}


