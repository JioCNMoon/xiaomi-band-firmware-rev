// FUN_0c02833c @ 0xc02833c  (thumb)

undefined4 FUN_0c02833c(int *param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte bVar7;
  float fVar8;
  int iVar9;
  float fVar10;
  uint uStack_24;
  
  FUN_0c028c48(0x42,0x2009de30,0x200b0743,uRam200b2670);
  *param_1 = 0;
  switch(uRam200b2670) {
  case 1:
    iVar2 = FUN_0c0291c4();
    uVar3 = (iVar2 - iRam200b266c) * 1000;
    if (uVar3 < 0x320000) {
      uVar6 = 2;
      *param_1 = 200 - (uVar3 >> 0xe);
      goto LAB_0c02838e;
    }
    iVar2 = FUN_0c029260();
    FUN_0c02890c(0x1e);
    if (iVar2 != 0) {
      FUN_0c028c48(0x42,0x2009de41,0x200b0743,iVar2);
      uVar6 = 0xffffffff;
      uRam200b2670 = 0;
      goto LAB_0c02838e;
    }
    fVar8 = (float)FUN_0c0292fc();
    KFBF1F(&uStack_24);
    iVar2 = (uint)(0.0 < fVar8) * (int)fVar8;
    if (cRam200b2665 == '\0') {
      iVar4 = (uint)(0.0 < fVar8 * 100.0) * (int)(fVar8 * 100.0) + iVar2 * -100;
      FUN_0c028c48(0x43,0x2009de97,0x200b0743,iVar2,iVar4);
    }
    else {
      iVar9 = (uint)(0.0 < fRam200b2668) * (int)fRam200b2668;
      iVar4 = (uint)(0.0 < fVar8 * 100.0) * (int)(fVar8 * 100.0) + iVar2 * -100;
      FUN_0c028c48(0x47,0x2009de5e,0x200b0743,iVar2,iVar4,uStack_24,iVar9,
                   (uint)(0.0 < fRam200b2668 * 100.0) * (int)(fRam200b2668 * 100.0) + iVar9 * -100,
                   uRam200b2666);
    }
    fVar10 = fVar8 - 16384.0;
    if ((int)((uint)(fVar10 < 0.0) << 0x1f) < 0) {
      if (fVar10 == -0.1 || fVar10 < -0.1 != NAN(fVar10)) {
        iVar2 = 0;
      }
      else {
        iVar2 = 1;
      }
    }
    else {
      iVar9 = (uint)(fVar10 < 0.1) << 0x1f;
      if (iVar9 < 0) {
        iVar2 = 1;
      }
      if (-1 < iVar9) {
        iVar2 = 0;
      }
    }
    uVar6 = 0;
    if (iVar2 == 0) {
      if (cRam200b2665 == '\0') {
LAB_0c02853a:
        uRam200b2666 = (undefined2)uStack_24;
        cRam200b2665 = '\x01';
        fRam200b2668 = fVar8;
        if (fVar8 == 16384.0 || fVar8 < 16384.0 != NAN(fVar8)) {
          if (uStack_24 < 2) {
            FUN_0c028c48(0x42,0x2009df24,0x200b0743,uStack_24,iVar4);
            uVar6 = 0xfffffffd;
            uRam200b2670 = 0;
            goto LAB_0c02838e;
          }
          if (uStack_24 < 0x11) {
            uStack_24 = 0x11;
          }
          uVar3 = uStack_24 - 0x10;
        }
        else {
          if (0x1fe < uStack_24) {
            FUN_0c028c48(0x42,0x2009df09,0x200b0743,uStack_24,iVar4);
            uVar6 = 0xfffffffe;
            uRam200b2670 = 0;
            goto LAB_0c02838e;
          }
          uVar3 = uStack_24 + 0x10;
          if (0x1fe < uVar3) {
            uVar3 = 0x1ff;
          }
        }
        uStack_24 = uVar3;
        FUN_0c028c48(0x42,0x2009df3f,0x200b0743,uVar3,iVar4);
        FUN_0c0282f4(uVar3);
        uRam200b2670 = 2;
        iRam200b266c = FUN_0c0291c4();
        uVar6 = 3;
        *param_1 = 300;
        goto LAB_0c02838e;
      }
      if (((int)((uint)(fVar8 < 16384.0) << 0x1f) < 0) &&
         (fRam200b2668 != 16384.0 && fRam200b2668 < 16384.0 == NAN(fRam200b2668))) {
        bVar7 = (byte)(((uint)(16384.0 - fVar8 == fRam200b2668 - 16384.0) << 0x1e) >> 0x18) |
                (byte)(((uint)(fRam200b2668 - 16384.0 <= 16384.0 - fVar8) << 0x1d) >> 0x18);
      }
      else {
        if ((-1 < (int)((uint)(fRam200b2668 < 16384.0) << 0x1f)) ||
           (fVar8 == 16384.0 || fVar8 < 16384.0 != NAN(fVar8))) goto LAB_0c02853a;
        bVar7 = (byte)(((uint)(fVar10 == 16384.0 - fRam200b2668) << 0x1e) >> 0x18) |
                (byte)(((uint)(16384.0 - fRam200b2668 <= fVar10) << 0x1d) >> 0x18);
      }
      if ((bool)(bVar7 >> 5 & 1) && !(bool)(bVar7 >> 6)) {
        FUN_0c028c48(0x41,0x2009dee1,0x200b0743,0x200b2668,iVar4);
        FUN_0c0282f4(uRam200b2666);
        uRam200b2670 = 3;
        iRam200b266c = FUN_0c0291c4();
        goto LAB_0c02838e;
      }
      uVar5 = 0x2009deba;
    }
    else {
      uVar5 = 0x2009dea6;
    }
    FUN_0c028c48(0x41,uVar5,0x200b0743);
    uRam200b2670 = 0;
    goto LAB_0c02838e;
  case 2:
    iVar2 = FUN_0c0291c4();
    uVar3 = (iVar2 - iRam200b266c) * 1000;
    if (uVar3 < 0x4b0000) {
      uVar6 = 4;
      *param_1 = 300 - (uVar3 >> 0xe);
      goto LAB_0c02838e;
    }
    break;
  case 3:
    iVar2 = FUN_0c0291c4();
    uVar3 = (iVar2 - iRam200b266c) * 1000;
    if (uVar3 < 0x4b0000) {
      uVar6 = 5;
      *param_1 = 300 - (uVar3 >> 0xe);
      goto LAB_0c02838e;
    }
  case 0:
    cRam200b2665 = '\0';
    break;
  default:
    FUN_0c028c48(0x12,0x2009df53,0x200b0743);
    func_0x0c02933c(0x200b0728,0x16ea,0x2009fe31);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x30,0xc02862c);
    (*pcVar1)();
  }
  uVar6 = 1;
  FUN_0c029220();
  FUN_0c0288e0(0x1e);
  uRam200b2670 = 1;
  iRam200b266c = FUN_0c0291c4();
  *param_1 = 200;
LAB_0c02838e:
  FUN_0c028c48(0x43,0x2009df73,0x200b0743,uVar6,uRam200b2670);
  return uVar6;
}


