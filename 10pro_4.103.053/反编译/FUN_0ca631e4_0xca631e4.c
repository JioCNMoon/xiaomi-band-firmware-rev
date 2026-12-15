// FUN_0ca631e4 @ 0xca631e4  (thumb)

void FUN_0ca631e4(uint param_1,undefined4 param_2,int param_3,uint *param_4)

{
  short sVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint unaff_r8;
  uint uVar13;
  int iVar14;
  int unaff_r10;
  uint uVar15;
  int iStack_fc;
  uint uStack_f8;
  int iStack_f4;
  int iStack_f0;
  uint *puStack_ec;
  int iStack_e8;
  uint uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [21];
  undefined1 auStack_a7 [32];
  undefined1 auStack_87 [21];
  undefined1 auStack_72 [51];
  undefined1 auStack_3f [27];
  undefined4 uVar9;
  
  uVar11 = (uint)bRam200b9214;
  uVar8 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar8 = getCurrentExceptionNumber();
    uVar8 = uVar8 & 0x1f;
  }
  if (uVar8 == 0) {
    iStack_f4 = iRam200b8060;
  }
  else {
    iStack_f4 = iRam200b9284;
  }
  FUN_0c9e1392(0x20134ae0);
  if (param_4 == (uint *)0x0) {
    param_4 = (uint *)0x20134ae0;
  }
  uVar8 = uVar11;
  if ((bRam200b9214 < 8) && (1 < bRam200b9214)) {
    if (uVar11 < 5) goto LAB_0ca63414;
LAB_0ca6323a:
    bVar7 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar9 = getBasePriority();
      bVar7 = (byte)uVar9;
    }
    uStack_f8 = (uint)bVar7;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    iVar5 = 0x200b8060;
    if (iRam200b8060 != 0) {
      sVar1 = *(short *)(iRam200b8060 + 0x50);
      iVar5 = (int)sVar1;
      if (0x7e < sVar1) goto LAB_0ca63706;
      *(short *)(iRam200b8060 + 0x50) = sVar1 + 1;
      goto LAB_0ca63262;
    }
LAB_0ca63706:
    param_3 = iVar5;
    FUN_0ca3dfe4(0x2ccf6e50,0x21b,0);
LAB_0ca63712:
    iVar10 = 0x2ccfeab4;
    iVar5 = param_3;
    iStack_fc = unaff_r10;
  }
  else {
    FUN_0c9e7688(0x2ccfeabc,0x27);
    uVar12 = (uint)uRam2ce24f52;
    if (uVar12 == 0) {
LAB_0ca63436:
      FUN_0c9e3594(2);
    }
    else {
      iVar5 = 0;
      unaff_r8 = 0;
      uVar8 = 0;
      unaff_r10 = iRam2ce24f54;
      do {
        iVar10 = (int)*(short *)(unaff_r10 + 10);
        if ((iVar10 == -1) || (iVar5 = iVar10, iVar10 != -2)) {
          if (4 < *(byte *)(unaff_r10 + 8)) {
            FUN_0ca3dfe4(0x2ccfeae4,0x372,0);
            break;
          }
          uStack_dc = 0;
          func_0x0cbbb388(&uStack_dc,(int)param_4 + iVar5);
          iVar10 = iVar5;
          if (uVar8 == 0) {
            FUN_0c9e7688(0x2ccfeb04,5);
            FUN_0ca46938(auStack_bc,0x20,0x2ccfeb0c,unaff_r10,uStack_dc);
            uVar9 = func_0x0cbbb1f8(auStack_bc);
            FUN_0c9e7688(auStack_bc,uVar9);
          }
          else {
            FUN_0ca46938(auStack_bc,0x20,0x2ccfeb0c,unaff_r10,uStack_dc);
            uVar9 = func_0x0cbbb1f8(auStack_bc);
            FUN_0c9e7688(auStack_bc,uVar9);
            if (2 < (int)uVar8) {
              FUN_0c9e7688(0x2ccf4404,2);
              uVar8 = 0;
              goto LAB_0ca6337a;
            }
          }
          uVar8 = uVar8 + 1;
        }
LAB_0ca6337a:
        unaff_r8 = unaff_r8 + 1;
        iVar5 = iVar10 + (uint)*(byte *)(unaff_r10 + 8);
        unaff_r10 = unaff_r10 + 0x10;
      } while (unaff_r8 != uVar12);
      if ((int)uVar8 < 1) goto LAB_0ca63436;
      FUN_0c9e7688(0x2ccf4404,2);
      FUN_0c9e3594(2);
    }
    if (4 < uVar11) goto LAB_0ca6323a;
LAB_0ca63414:
    uStack_f8 = 0;
LAB_0ca63262:
    bRam200b9214 = 8;
    func_0x0cbbb510(&uStack_dc,0,0x20);
    FUN_0c9e8620(iStack_f4,&uStack_dc,8,0);
    unaff_r10 = 0x2ccef414;
    uVar8 = param_1;
    if (param_1 == 0) {
      uVar8 = 0x2ccef414;
    }
    unaff_r8 = iStack_f4 + 0xd0;
    FUN_0c9ef2d8(0x2800,0,0x3947d950,0x2ce28328,uVar8,param_2,unaff_r8,0xca632a0,uStack_dc,uStack_d8
                 ,uStack_d4,uStack_d0,uStack_cc,uStack_c8,uStack_c4,uStack_c0);
    iStack_f0 = iStack_f4;
    puStack_ec = param_4;
    iStack_e8 = param_3;
    uStack_e4 = param_1;
    uStack_e0 = param_2;
    FUN_0ca63860(bRam200b9214 < 8,&iStack_f0);
    FUN_0c9fbad8();
    iStack_fc = param_3;
    if (*(undefined4 **)(iStack_f4 + 8) == (undefined4 *)0x0) {
      FUN_0ca42348(auStack_bc);
      FUN_0ca4ef40(0,0,0x2ccfeb18,0x2ce28314,auStack_bc,auStack_a7,auStack_87,auStack_72,auStack_3f)
      ;
      iVar5 = 0;
      if (param_3 == 0) {
        iStack_fc = 0x2ccef414;
      }
LAB_0ca634c4:
      iVar10 = 0x2ccfeab4;
    }
    else if ((*(uint *)(iStack_f4 + 0x4c) & 3) == 2) {
      FUN_0ca42348(auStack_bc);
      FUN_0ca4ef40(0,0,0x2ccfeb18,0x2ce28314,auStack_bc,auStack_a7,auStack_87,auStack_72,auStack_3f)
      ;
      if (param_3 == 0) goto LAB_0ca63712;
      iVar10 = 0x2ccfeab4;
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_0ca6682c(**(undefined4 **)(iStack_f4 + 8));
      FUN_0ca42348(auStack_bc);
      FUN_0ca4ef40(0,0,0x2ccfeb18,0x2ce28314,auStack_bc,auStack_a7,auStack_87,auStack_72,auStack_3f)
      ;
      if (param_3 == 0) {
        param_3 = 0x2ccef414;
      }
      iStack_fc = param_3;
      if (iVar5 == 0) goto LAB_0ca634c4;
      iVar10 = iVar5 + 0xd0;
    }
  }
  uVar9 = *(undefined4 *)(iStack_f4 + 0x44);
  FUN_0ca4ef40(0,0,0x2ccfeb40,0x2ce28314,iStack_fc,uVar8,param_2,unaff_r8,iVar10,uVar9);
  FUN_0ca668c4(iVar5);
  FUN_0c9e76e8(param_4);
  uVar12 = *param_4;
  uVar4 = FUN_0c9e762c(0);
  uVar13 = *(uint *)(iStack_f4 + 0x78);
  iVar14 = *(int *)(iStack_f4 + 0x70);
  uVar15 = uVar13 + iVar14;
  iVar5 = iVar14;
  if (uVar12 < uVar4) {
    if ((uVar13 <= uVar12) && (uVar12 <= uVar15)) {
      if (uVar12 == 0) goto LAB_0ca6351e;
      goto LAB_0ca635d4;
    }
LAB_0ca63584:
    FUN_0ca4ef40(0,0,0x2ccfeb84,0x2ce28308,iStack_fc,uVar8,param_2,unaff_r8,iVar10,uVar9);
    bVar2 = true;
    uVar12 = 0;
  }
  else {
    if (uVar4 + 0x1000 < uVar12) {
      if ((uVar13 <= uVar12) && (uVar12 <= uVar15)) goto LAB_0ca635d4;
      goto LAB_0ca63584;
    }
    if (uVar12 == 0) goto LAB_0ca6351e;
    bVar2 = false;
  }
  uVar9 = FUN_0c9e79e4(0);
  FUN_0ca62f70(0x2ccfebb8,uVar12,uVar4,0x1000,uVar9);
  uVar8 = 0;
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    uVar8 = getCurrentExceptionNumber();
    uVar8 = uVar8 & 0x1f;
  }
  if (uVar8 == 0) {
    uVar12 = 0;
    if ((uVar13 == 0) && (uVar15 != 0)) {
joined_r0x0ca635f6:
      if (!bVar2) goto LAB_0ca6351e;
      goto LAB_0ca635cc;
    }
  }
  else {
    if (*(uint **)(iRam200b9284 + 0xcc) == (uint *)0x0) {
      uVar12 = getProcessStackPointer();
    }
    else {
      uVar12 = **(uint **)(iRam200b9284 + 0xcc);
    }
    if ((uVar12 < uVar13) || (uVar15 <= uVar12)) {
LAB_0ca635cc:
      uVar12 = 0;
    }
    else if (uVar12 == 0) goto joined_r0x0ca635f6;
  }
  iVar5 = *(int *)(iStack_f4 + 0x70);
LAB_0ca635d4:
  while( true ) {
    uVar9 = FUN_0c9e79a0(iStack_f4,iVar5);
    FUN_0ca62f70(0x2cd15cdc,uVar12,uVar13,iVar14,uVar9);
LAB_0ca6351e:
    FUN_0ca45ebc(*(undefined4 *)(iStack_f4 + 0x34));
    FUN_0c9fbad8();
    if (7 < bRam200b9214) {
      FUN_0ca4ef40(0,0,0x2ccfebbc,0x2ce282e0);
      uVar12 = FUN_0c9e79e4(0);
      if (uVar12 == 0) {
        uVar9 = FUN_0c9e762c();
        uVar6 = 0x20;
        uVar8 = 0;
        uVar4 = 0;
      }
      else {
        uVar9 = FUN_0c9e762c(0);
        uVar4 = uVar12 * 1000 >> 0xc;
        uVar8 = uVar4 / 10;
        if (uVar4 < 800) {
          uVar6 = 0x20;
        }
        else {
          uVar6 = 0x21;
        }
        uVar4 = uVar4 % 10;
      }
      FUN_0ca4ef40(0,0,0x2ccfec48,0x2ce282e0,uVar9,0x1000,uVar12,uVar8,uVar4,uVar6);
      FUN_0ca6709c(0xca63021,0);
      FUN_0ca6709c(0xca63011,0);
      FUN_0c9fbad8();
      FUN_0ca63860(2,&iStack_f0);
      FUN_0ca64758(iStack_f4);
      FUN_0c9fbad8();
      FUN_0ca63a70(2,0);
      FUN_0c9e3594(2);
    }
    if (uVar11 < 5) break;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uStack_f8);
    }
    if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
      if (sVar1 == 1) {
        FUN_0ca670d4();
      }
      else {
        *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
      }
      return;
    }
    FUN_0ca3dfe4(0x2ccfeae4,0x43f,0);
    iVar5 = iVar14;
  }
  return;
}


