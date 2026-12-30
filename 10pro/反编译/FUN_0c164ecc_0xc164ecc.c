// FUN_0c164ecc @ 0xc164ecc  (thumb)

void FUN_0c164ecc(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined4 *puStack_18;
  int aiStack_14 [2];
  
  func_0x0c4c83c0(0x40,0x2cccd409);
  do {
    while( true ) {
      aiStack_14[0] = 0;
      FUN_0c12a308(0x200fe11c,aiStack_14);
      iVar3 = FUN_0c146944(0x200fe11c);
      if (iVar3 < 0) {
        func_0x0c4c83c0(0x42,0x2cccd41e,iVar3,aiStack_14[0]);
      }
      puStack_18 = (undefined4 *)0x0;
      func_0x0c4c8940();
      iRam200fda00 = iRam200fda00 + 1;
      func_0x0c4c8818();
      if ((cRam200c8c34 == '\x02') && ((int)(uRam200fd9f0 << 0x1e) < 0)) {
        uRam200fd9f0 = uRam200fd9f0 & 0xfffffffd;
        cRam200c8c34 = '\0';
      }
      uVar6 = uRam200fd9f0 & 1;
      if (uVar6 != 0) {
        uRam200fd9f0 = uRam200fd9f0 & 0xfffffffe;
        uVar6 = 1;
      }
      uVar8 = uRam200fd9f0 & 4;
      if (uVar8 != 0) {
        uRam200fd9f0 = uRam200fd9f0 & 0xfffffffb;
        uVar8 = 1;
      }
      uVar9 = uRam200fd9f0 & 8;
      if (uVar9 != 0) {
        uRam200fd9f0 = uRam200fd9f0 & 0xfffffff7;
        uVar9 = 1;
      }
      uVar7 = uRam200fd9f0 & 0x10;
      if (uVar7 != 0) {
        uRam200fd9f0 = uRam200fd9f0 & 0xffffffef;
        uVar7 = 1;
      }
      func_0x0c4c8bb0();
      if (cRam200c8c34 == '\x01') {
        FUN_0c164de8(&puStack_18);
        if ((puStack_18 != (undefined4 *)0x0) ||
           (iVar3 = FUN_0c166340(), uVar5 = uVar7, uVar10 = uVar7, iVar3 != 0)) {
          uVar5 = 1;
          uVar10 = 1;
        }
      }
      else if (cRam200c8c34 == '\x03') {
        if (uVar6 == 0) {
          uVar8 = 0;
          uVar7 = 0;
        }
        uVar5 = uVar6;
        uVar10 = 0;
      }
      else {
        uVar5 = (uint)(cRam200c8c34 == '\0');
        uVar10 = 0;
      }
      uRam200fd9dc = uRam200fd9dc + 1;
      if (uRam200fd9dc == (uRam200fd9dc / 200) * 200) {
        func_0x0c4c83c0(0x48,0x2cccd43b,cRam200c8c34,uVar8,uVar6,uVar10,uVar5,uVar9,uVar5,
                        iRam200fda04);
      }
      if (uVar10 != 0) {
        FUN_0c164e2c();
        FUN_0c16654a();
        cRam200c8c34 = '\0';
      }
      if (uVar9 != 0) {
        FUN_0c16657c();
        FUN_0c1663c0(0);
        FUN_0c166608();
        FUN_0c16637c();
        cRam200c8c34 = '\0';
      }
      if (uVar7 != 0) {
        FUN_0c164e98();
      }
      func_0x0c4c8940();
      if (uVar6 != 0) {
        FUN_0c1663c0(uRam200fd9ec);
        cRam200c8c34 = '\0';
        FUN_0c166566();
        FUN_0c164e98();
        FUN_0c16637c();
      }
      if (uVar8 != 0) break;
LAB_0c165052:
      if (uVar5 != 0) {
        puStack_18 = (undefined4 *)0x0;
        uVar11 = FUN_0c164de8(&puStack_18);
        puVar2 = puStack_18;
        uVar6 = (uint)uVar11;
        if (puStack_18 != (undefined4 *)0x0) {
          if ((code *)*puStack_18 != (code *)0x0) {
            uVar6 = (*(code *)*puStack_18)(puStack_18[6]);
          }
          if (*(char *)(puVar2 + 4) != '\0') {
            uVar6 = FUN_0c1470d0(puVar2 + 1);
          }
          uVar8 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar8 = getBasePriority();
          }
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(0x80);
          }
          if (0 < iRam200fda04) {
            iRam200fda04 = iRam200fda04 + -1;
            uVar9 = uRam200fda0c + 1;
            uVar6 = -uVar9 & 0x3f;
            uRam200fda0c = uVar9 & 0x3f;
            if ((int)uVar9 < 1) {
              uRam200fda0c = -uVar6;
            }
          }
          uVar11 = CONCAT44(uVar8,uVar6);
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(uVar8 & 0xff);
          }
          iRam200fd9f8 = iRam200fd9f8 + 1;
        }
        FUN_0c166540((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
        cRam200c8c34 = '\x01';
        FUN_0c164e60();
      }
      puStack_18 = (undefined4 *)0x0;
      FUN_0c164de8(&puStack_18);
      if ((puStack_18 != (undefined4 *)0x0) && (cRam200c8c34 != '\x03')) {
        aiStack_14[0] = 0;
        FUN_0c12a308(0x200fe11c,aiStack_14);
        if (aiStack_14[0] < 1) {
          bit_depth();
        }
      }
    }
    iVar3 = FUN_0c1662f8();
    iVar4 = func_0x0c4c8940();
    uRam200fd9e8 = 0;
    if (3000 < ((uint)(iVar4 * 1000) >> 4) - iRam200fd9e4) {
      func_0x0c4c83c0(0x41,0x2cccd48f);
      if (pcRam200fd9e0 != (code *)0x0) {
        (*pcRam200fd9e0)();
      }
      goto LAB_0c165052;
    }
    if ((iVar3 == 0) || (iVar3 = FUN_0c166210(), iVar3 == 0)) {
      if (pcRam200fd9e0 != (code *)0x0) {
        (*pcRam200fd9e0)();
      }
      FUN_0c16637c();
      func_0x0c4c83c0(0x40,0x2cccd4b5);
      goto LAB_0c165052;
    }
    cRam200c8c34 = '\x03';
  } while( true );
}


