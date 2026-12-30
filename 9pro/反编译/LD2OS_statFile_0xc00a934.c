// LD2OS_statFile @ 0xc00a934  (thumb)

undefined4 LD2OS_statFile(int *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *unaff_r4;
  undefined4 uVar6;
  byte bVar7;
  float fVar8;
  int iVar9;
  float fVar10;
  uint uStack_24;
  
  BreamLtoData_Init(0x42,0x20080ddf,0x20080fda,cRam20082bdd);
  cVar1 = cRam20082bdd;
  *param_1 = 0;
  if (cVar1 == '\0') {
LAB_0c00a95c:
    cRam20082bdc = '\0';
  }
  else {
    if (cVar1 == '\x01') {
      iVar3 = FUN_0c00b4b8();
      if ((uint)(iVar3 - iRam20082be0) < 0xc80) {
        uVar6 = 2;
        *param_1 = 200 - ((uint)(iVar3 - iRam20082be0) >> 4);
        goto LAB_0c00a97a;
      }
      iVar3 = FUN_0c00b554();
      BreamAstData_Init(0x1e);
      if (iVar3 != 0) {
        BreamLtoData_Init(0x42,0x20080df0,0x20080fda,iVar3);
        uVar6 = 0xffffffff;
        cRam20082bdd = '\0';
        goto LAB_0c00a97a;
      }
      fVar8 = (float)FUN_0c00b5e4();
      FUN_0c00a916(&uStack_24);
      iVar3 = (uint)(0.0 < fVar8) * (int)fVar8;
      if (cRam20082bdc == '\0') {
        iVar4 = (uint)(0.0 < fVar8 * 100.0) * (int)(fVar8 * 100.0) + iVar3 * -100;
        BreamLtoData_Init(0x43,0x20080e46,0x20080fda,iVar3,iVar4);
      }
      else {
        iVar9 = (uint)(0.0 < fRam20082bd8) * (int)fRam20082bd8;
        iVar4 = (uint)(0.0 < fVar8 * 100.0) * (int)(fVar8 * 100.0) + iVar3 * -100;
        BreamLtoData_Init(0x47,0x20080e0d,0x20080fda,iVar3,iVar4,uStack_24,iVar9,
                          (uint)(0.0 < fRam20082bd8 * 100.0) * (int)(fRam20082bd8 * 100.0) +
                          iVar9 * -100,uRam20082bd6);
      }
      fVar10 = fVar8 - 16384.0;
      uVar6 = 0;
      if ((int)((uint)(fVar10 < 0.0) << 0x1f) < 0) {
        if (fVar10 == -0.1 || fVar10 < -0.1 != NAN(fVar10)) goto LAB_0c00aaa8;
LAB_0c00aa6a:
        uVar5 = 0x20080e55;
      }
      else {
        if ((int)((uint)(fVar10 < 0.1) << 0x1f) < 0) goto LAB_0c00aa6a;
LAB_0c00aaa8:
        if (cRam20082bdc == '\0') {
LAB_0c00ab1a:
          uRam20082bd6 = (undefined2)uStack_24;
          cRam20082bdc = '\x01';
          fRam20082bd8 = fVar8;
          if (fVar8 == 16384.0 || fVar8 < 16384.0 != NAN(fVar8)) {
            if (uStack_24 < 2) {
              BreamLtoData_Init(0x42,0x20080ed3,0x20080fda,uStack_24,iVar4);
              uVar6 = 0xfffffffd;
              cRam20082bdd = '\0';
              goto LAB_0c00a97a;
            }
            if (uStack_24 < 0x11) {
              uStack_24 = 1;
            }
            else {
              uStack_24 = uStack_24 - 0x10;
            }
          }
          else {
            if (0x1fe < uStack_24) {
              BreamLtoData_Init(0x42,0x20080eb8,0x20080fda,uStack_24,iVar4);
              uVar6 = 0xfffffffe;
              cRam20082bdd = '\0';
              goto LAB_0c00a97a;
            }
            uStack_24 = uStack_24 + 0x10;
            if (0x1ff < uStack_24) {
              uStack_24 = 0x1ff;
            }
          }
          uVar2 = uStack_24;
          BreamLtoData_Init(0x42,0x20080eee,0x20080fda,uStack_24,iVar4);
          ReadOneBatchPacket(uVar2);
          cRam20082bdd = '\x02';
          iRam20082be0 = FUN_0c00b4b8();
          uVar6 = 3;
          *param_1 = 300;
          goto LAB_0c00a97a;
        }
        if (((int)((uint)(fVar8 < 16384.0) << 0x1f) < 0) &&
           (fRam20082bd8 != 16384.0 && fRam20082bd8 < 16384.0 == NAN(fRam20082bd8))) {
          bVar7 = (byte)(((uint)(16384.0 - fVar8 == fRam20082bd8 - 16384.0) << 0x1e) >> 0x18) |
                  (byte)(((uint)(fRam20082bd8 - 16384.0 <= 16384.0 - fVar8) << 0x1d) >> 0x18);
        }
        else {
          if ((-1 < (int)((uint)(fRam20082bd8 < 16384.0) << 0x1f)) ||
             (fVar8 == 16384.0 || fVar8 < 16384.0 != NAN(fVar8))) goto LAB_0c00ab1a;
          bVar7 = (byte)(((uint)(fVar10 == 16384.0 - fRam20082bd8) << 0x1e) >> 0x18) |
                  (byte)(((uint)(16384.0 - fRam20082bd8 <= fVar10) << 0x1d) >> 0x18);
        }
        if ((bool)(bVar7 >> 5 & 1) && !(bool)(bVar7 >> 6)) {
          BreamLtoData_Init(0x41,0x20080e90,0x20080fda,0x20082bd8,iVar4);
          ReadOneBatchPacket(uRam20082bd6);
          cRam20082bdd = '\x03';
          iRam20082be0 = FUN_0c00b4b8();
          goto LAB_0c00a97a;
        }
        uVar5 = 0x20080e69;
      }
      BreamLtoData_Init(0x41,uVar5,0x20080fda);
      cRam20082bdd = '\0';
      goto LAB_0c00a97a;
    }
    if (cVar1 != '\x02') {
      if (cVar1 != '\x03') {
        BreamLtoData_Init(0x12,0x20080f02,0x20080fda);
        func_0x0c00b744(0x20080f9d,0x1630,0x2007fdd5);
        return *unaff_r4;
      }
      iVar3 = FUN_0c00b4b8();
      if ((uint)(iVar3 - iRam20082be0) < 0x12c0) {
        uVar6 = 5;
        *param_1 = 300 - ((uint)(iVar3 - iRam20082be0) >> 4);
        goto LAB_0c00a97a;
      }
      goto LAB_0c00a95c;
    }
    iVar3 = FUN_0c00b4b8();
    if ((uint)(iVar3 - iRam20082be0) < 0x12c0) {
      uVar6 = 4;
      *param_1 = 300 - ((uint)(iVar3 - iRam20082be0) >> 4);
      goto LAB_0c00a97a;
    }
  }
  uVar6 = 1;
  FUN_0c00b514();
  BreamHandler_ProtocolParse(0x1e);
  cRam20082bdd = '\x01';
  iRam20082be0 = FUN_0c00b4b8();
  *param_1 = 200;
LAB_0c00a97a:
  BreamLtoData_Init(0x43,0x20080f22,0x20080fda,uVar6,cRam20082bdd);
  return uVar6;
}


