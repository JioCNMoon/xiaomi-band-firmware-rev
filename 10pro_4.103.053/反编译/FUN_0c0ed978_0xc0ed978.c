// FUN_0c0ed978 @ 0xc0ed978  (thumb)

undefined4 FUN_0c0ed978(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  uint uStack_24;
  
  FUN_0c0ee2b0(0x42,0x200a3d90,0x200b85d3,uRam200b9520);
  *param_1 = 0;
  switch(uRam200b9520) {
  case 1:
    iVar1 = FUN_0c0ee848();
    uVar2 = (iVar1 - iRam200b951c) * 1000;
    if (uVar2 < 0x320000) {
      uVar5 = 2;
      *param_1 = 200 - (uVar2 >> 0xe);
      goto LAB_0c0ed9ca;
    }
    iVar1 = FUN_0c0ee8e4();
    FUN_0c0edf44(0x1e);
    if (iVar1 != 0) {
      FUN_0c0ee2b0(0x42,0x200a3da1,0x200b85d3,iVar1);
      uVar5 = 0xffffffff;
      uRam200b9520 = 0;
      goto LAB_0c0ed9ca;
    }
    fVar7 = (float)FUN_0c0ee980();
    FUN_0c0ed95a(&uStack_24);
    iVar1 = (uint)(0.0 < fVar7) * (int)fVar7;
    if (cRam200b9515 == '\0') {
      iVar3 = (uint)(0.0 < fVar7 * 100.0) * (int)(fVar7 * 100.0) + iVar1 * -100;
      FUN_0c0ee2b0(0x43,0x200a3df7,0x200b85d3,iVar1,iVar3);
    }
    else {
      iVar8 = (uint)(0.0 < fRam200b9518) * (int)fRam200b9518;
      iVar3 = (uint)(0.0 < fVar7 * 100.0) * (int)(fVar7 * 100.0) + iVar1 * -100;
      FUN_0c0ee2b0(0x47,0x200a3dbe,0x200b85d3,iVar1,iVar3,uStack_24,iVar8,
                   (uint)(0.0 < fRam200b9518 * 100.0) * (int)(fRam200b9518 * 100.0) + iVar8 * -100,
                   uRam200b9516);
    }
    fVar9 = fVar7 - 16384.0;
    if ((int)((uint)(fVar9 < 0.0) << 0x1f) < 0) {
      if (fVar9 == -0.1 || fVar9 < -0.1 != NAN(fVar9)) {
        iVar1 = 0;
      }
      else {
        iVar1 = 1;
      }
    }
    else {
      iVar8 = (uint)(fVar9 < 0.1) << 0x1f;
      if (iVar8 < 0) {
        iVar1 = 1;
      }
      if (-1 < iVar8) {
        iVar1 = 0;
      }
    }
    uVar5 = 0;
    if (iVar1 == 0) {
      if (cRam200b9515 == '\0') {
LAB_0c0edb78:
        uRam200b9516 = (undefined2)uStack_24;
        cRam200b9515 = '\x01';
        fRam200b9518 = fVar7;
        if (fVar7 == 16384.0 || fVar7 < 16384.0 != NAN(fVar7)) {
          if (uStack_24 < 2) {
            FUN_0c0ee2b0(0x42,0x200a3e84,0x200b85d3,uStack_24,iVar3);
            uVar5 = 0xfffffffd;
            uRam200b9520 = 0;
            goto LAB_0c0ed9ca;
          }
          if (uStack_24 < 0x11) {
            uStack_24 = 0x11;
          }
          uVar2 = uStack_24 - 0x10;
        }
        else {
          if (0x1fe < uStack_24) {
            FUN_0c0ee2b0(0x42,0x200a3e69,0x200b85d3,uStack_24,iVar3);
            uVar5 = 0xfffffffe;
            uRam200b9520 = 0;
            goto LAB_0c0ed9ca;
          }
          uVar2 = uStack_24 + 0x10;
          if (0x1fe < uVar2) {
            uVar2 = 0x1ff;
          }
        }
        uStack_24 = uVar2;
        FUN_0c0ee2b0(0x42,0x200a3e9f,0x200b85d3,uVar2,iVar3);
        FUN_0c0ed930(uVar2);
        uRam200b9520 = 2;
        iRam200b951c = FUN_0c0ee848();
        uVar5 = 3;
        *param_1 = 300;
        goto LAB_0c0ed9ca;
      }
      if (((int)((uint)(fVar7 < 16384.0) << 0x1f) < 0) &&
         (fRam200b9518 != 16384.0 && fRam200b9518 < 16384.0 == NAN(fRam200b9518))) {
        bVar6 = (byte)(((uint)(16384.0 - fVar7 == fRam200b9518 - 16384.0) << 0x1e) >> 0x18) |
                (byte)(((uint)(fRam200b9518 - 16384.0 <= 16384.0 - fVar7) << 0x1d) >> 0x18);
      }
      else {
        if ((-1 < (int)((uint)(fRam200b9518 < 16384.0) << 0x1f)) ||
           (fVar7 == 16384.0 || fVar7 < 16384.0 != NAN(fVar7))) goto LAB_0c0edb78;
        bVar6 = (byte)(((uint)(fVar9 == 16384.0 - fRam200b9518) << 0x1e) >> 0x18) |
                (byte)(((uint)(16384.0 - fRam200b9518 <= fVar9) << 0x1d) >> 0x18);
      }
      if ((bool)(bVar6 >> 5 & 1) && !(bool)(bVar6 >> 6)) {
        FUN_0c0ee2b0(0x41,0x200a3e41,0x200b85d3,0x200b9518,iVar3);
        FUN_0c0ed930(uRam200b9516);
        uRam200b9520 = 3;
        iRam200b951c = FUN_0c0ee848();
        goto LAB_0c0ed9ca;
      }
      uVar4 = 0x200a3e1a;
    }
    else {
      uVar4 = 0x200a3e06;
    }
    FUN_0c0ee2b0(0x41,uVar4,0x200b85d3);
    uRam200b9520 = 0;
    goto LAB_0c0ed9ca;
  case 2:
    iVar1 = FUN_0c0ee848();
    uVar2 = (iVar1 - iRam200b951c) * 1000;
    if (uVar2 < 0x4b0000) {
      uVar5 = 4;
      *param_1 = 300 - (uVar2 >> 0xe);
      goto LAB_0c0ed9ca;
    }
    break;
  case 3:
    iVar1 = FUN_0c0ee848();
    uVar2 = (iVar1 - iRam200b951c) * 1000;
    if (uVar2 < 0x4b0000) {
      uVar5 = 5;
      *param_1 = 300 - (uVar2 >> 0xe);
      goto LAB_0c0ed9ca;
    }
  case 0:
    cRam200b9515 = '\0';
    break;
  default:
    FUN_0c0ee2b0(0,0x200a3eb3,0x200b85d3);
    func_0x0c0eec3c(0x200b85b8,0x1701,0x200a5e71);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  uVar5 = 1;
  FUN_0c0ee8a4();
  FUN_0c0edf18(0x1e);
  uRam200b9520 = 1;
  iRam200b951c = FUN_0c0ee848();
  *param_1 = 200;
LAB_0c0ed9ca:
  FUN_0c0ee2b0(0x43,0x200a3ed3,0x200b85d3,uVar5,uRam200b9520);
  return uVar5;
}


