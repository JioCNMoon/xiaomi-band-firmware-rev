// set_baud_rate @ 0xc4a2b8c  (thumb)

void set_baud_rate(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined4 *puStack_18;
  int aiStack_14 [2];
  
  func_0x0c434630(0x40,0x2c7a3f32);
  do {
    while( true ) {
      aiStack_14[0] = 0;
      func_0x0c064a16(0x200e9afc,aiStack_14);
      iVar3 = func_0x0c03c074(0x200e9afc);
      if (iVar3 < 0) {
        func_0x0c434630(0x42,0x2c7a3ec5,iVar3,aiStack_14[0]);
      }
      puStack_18 = (undefined4 *)0x0;
      func_0x0c434bf8();
      iRam200e9af8 = iRam200e9af8 + 1;
      func_0x0c4349d0();
      if ((cRam200ae39c == '\x02') && ((int)(uRam200e93e0 << 0x1e) < 0)) {
        uRam200e93e0 = uRam200e93e0 & 0xfffffffd;
        cRam200ae39c = '\0';
      }
      uVar6 = uRam200e93e0 & 1;
      if (uVar6 != 0) {
        uRam200e93e0 = uRam200e93e0 & 0xfffffffe;
        uVar6 = 1;
      }
      uVar8 = uRam200e93e0 & 4;
      if (uVar8 != 0) {
        uRam200e93e0 = uRam200e93e0 & 0xfffffffb;
        uVar8 = 1;
      }
      uVar9 = uRam200e93e0 & 8;
      if (uVar9 != 0) {
        uRam200e93e0 = uRam200e93e0 & 0xfffffff7;
        uVar9 = 1;
      }
      uVar7 = uRam200e93e0 & 0x10;
      if (uVar7 != 0) {
        uRam200e93e0 = uRam200e93e0 & 0xffffffef;
        uVar7 = 1;
      }
      func_0x0c4347c8();
      if (cRam200ae39c == '\x01') {
        FUN_0c4a2ab4(&puStack_18);
        if ((puStack_18 != (undefined4 *)0x0) ||
           (iVar3 = func_0x0c4a3e90(), uVar5 = uVar7, uVar10 = uVar7, iVar3 != 0)) {
          uVar5 = 1;
          uVar10 = 1;
        }
      }
      else if (cRam200ae39c == '\x03') {
        if (uVar6 == 0) {
          uVar8 = 0;
          uVar7 = 0;
        }
        uVar5 = uVar6;
        uVar10 = 0;
      }
      else {
        uVar5 = (uint)(cRam200ae39c == '\0');
        uVar10 = 0;
      }
      uRam200e9b20 = uRam200e9b20 + 1;
      if (uRam200e9b20 == (uRam200e9b20 / 200) * 200) {
        func_0x0c434630(0x48,0x2c7a3f47,cRam200ae39c,uVar8,uVar6,uVar10,uVar5,uVar9,uVar5,
                        iRam200e9aec);
      }
      if (uVar10 != 0) {
        FUN_0c4a2aec();
        func_0x0c4a402e();
        cRam200ae39c = '\0';
      }
      if (uVar9 != 0) {
        func_0x0c4a404a();
        cRam200ae39c = '\0';
      }
      if (uVar7 != 0) {
        FUN_0c4a2b58();
      }
      func_0x0c434bf8();
      if (uVar6 != 0) {
        func_0x0c4a3ec4(uRam200e93dc);
        cRam200ae39c = '\0';
        func_0x0c4a404a();
        FUN_0c4a2b58();
      }
      if (uVar8 != 0) break;
LAB_0c4a2cf8:
      if (uVar5 != 0) {
        puStack_18 = (undefined4 *)0x0;
        uVar11 = FUN_0c4a2ab4(&puStack_18);
        puVar2 = puStack_18;
        if (puStack_18 != (undefined4 *)0x0) {
          if ((code *)*puStack_18 != (code *)0x0) {
            (*(code *)*puStack_18)(puStack_18[6]);
          }
          uVar6 = func_0x0c434630(0x42,0x2c7a3fea,puVar2,*(undefined1 *)(puVar2 + 4));
          if (*(char *)(puVar2 + 4) != '\0') {
            uVar4 = func_0x0c03caf8(puVar2 + 1);
            uVar6 = func_0x0c434630(0x43,0x2c7a400c,puVar2,puVar2 + 1,uVar4);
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
          if (0 < iRam200e9aec) {
            iRam200e9aec = iRam200e9aec + -1;
            uVar9 = uRam200e9af0 + 1;
            uVar6 = -uVar9 & 0x3f;
            uRam200e9af0 = uVar9 & 0x3f;
            if ((int)uVar9 < 1) {
              uRam200e9af0 = -uVar6;
            }
          }
          uVar11 = CONCAT44(uVar8,uVar6);
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(uVar8 & 0xff);
          }
          iRam200e93e4 = iRam200e93e4 + 1;
        }
        func_0x0c4a4024((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
        cRam200ae39c = '\x01';
        FUN_0c4a2b20();
      }
      puStack_18 = (undefined4 *)0x0;
      FUN_0c4a2ab4(&puStack_18);
      if ((puStack_18 != (undefined4 *)0x0) && (cRam200ae39c != '\x03')) {
        aiStack_14[0] = 0;
        func_0x0c064a16(0x200e9afc,aiStack_14);
        if (aiStack_14[0] < 1) {
          hal_uart_close();
        }
      }
    }
    iVar3 = func_0x0c434bf8();
    uRam200e9b08 = 0;
    if (3000 < ((uint)(iVar3 * 1000) >> 4) - iRam200e9b10) {
      func_0x0c434630(0x41,0x2c7a3f9b);
      goto LAB_0c4a2cf8;
    }
    iVar3 = func_0x0c4a3de4();
    if (iVar3 == 0) {
      func_0x0c434630(0x40,0x2c7a3fc1);
      goto LAB_0c4a2cf8;
    }
    cRam200ae39c = '\x03';
  } while( true );
}


