// FUN_0c54f1dc @ 0xc54f1dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c54f1dc(undefined4 param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uStack_110;
  int iStack_10c;
  uint uStack_108;
  uint uStack_104;
  undefined1 auStack_f4 [208];
  
  FUN_0c5458fc();
  FUN_0c544f4c();
  if (iRam2011ad78 != 0) {
    func_0x0c4c8de8();
  }
  iRam2011ad78 = func_0x0c4c81e0(param_1,0);
  iVar16 = 0;
  func_0x0c4c80a0(iRam2011ad78,0);
  func_0x0c4c8628(iRam2011ad78,0x1e0,0x1a8);
  func_0x0c4c84c8(iRam2011ad78,0xc);
  func_0x0c4c8240(iRam2011ad78,0);
  func_0x0c4c91b0(iRam2011ad78,0x20);
  func_0x0c4c9188(iRam2011ad78,2,0,0x38);
  uStack_108 = uStack_108 & 0xff000000;
  func_0x0c4c8cb8(iRam2011ad78,uStack_108,0);
  func_0x0c4c8770(iRam2011ad78,0,0);
  func_0x0c4c8500(iRam2011ad78,0,0);
  FUN_0c543448();
  func_0x0c4c84c8(param_1,0xc);
  iVar3 = FUN_0c549480();
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cbd279c,0x2cbe0244,0x2cd35eb4);
    return;
  }
  pbVar4 = (byte *)FUN_0c549480();
  bVar1 = *pbVar4;
  if (bVar1 != 0) {
    uStack_110 = 0;
    iStack_10c = 0;
    do {
      if (iRam2011ad74 == 0) {
        FUN_0c130d20(6,0x2cbd27c4,0x2cbd229c,0x2cd35e84);
      }
      else {
        uVar5 = func_0x0c4c81e0(iRam2011ad78,0);
        func_0x0c4c91b0(uVar5,0x10);
        func_0x0c4c8770(uVar5,0);
        func_0x0c4c89c0(uVar5,0);
        func_0x0c4c7c60(uVar5,0);
        func_0x0c4c80a0(uVar5,0);
        func_0x0c4c93c0(uVar5,0);
        uStack_104 = uStack_104 & 0xff000000;
        func_0x0c4c8cb8(uVar5,uStack_104,0);
        func_0x0c4c8628(uVar5,0x148,0x94);
        func_0x0c4c9188(uVar5,2,0,iStack_10c);
        func_0x0c4c83f0(uVar5,&UNK_0c60f175,7,0);
        uVar6 = func_0x0c4c8d58(uVar5,0);
        *(undefined4 *)(iRam2011ad74 + iVar16) = uVar6;
        func_0x0c4c7fa0(uVar6,0x2cbd0098);
        func_0x0c4c9188(uVar6,9,0,0);
        uVar7 = func_0x0c4c8f30(uVar5);
        *(undefined4 *)(iRam2011ad74 + iVar16 + 4) = uVar7;
        FUN_0c3ff898(uVar7,0x2010d054,0xff,0);
        func_0x0c4c8a70(uVar7,0xffffff,0);
        func_0x0c4c8830(uVar7,1,0);
        func_0x0c4c9188(uVar7,1,0x10,0xc);
        uVar8 = func_0x0c4c8f30(uVar5);
        *(undefined4 *)(iRam2011ad74 + iVar16 + 0xc) = uVar8;
        FUN_0c3ff898(uVar8,0x2010ce5c,0xff,0);
        func_0x0c4c9188(uVar8,1,0x10,0x36);
        uVar9 = func_0x0c4c8f30(uVar5);
        *(undefined4 *)(iRam2011ad74 + iVar16 + 0x10) = uVar9;
        FUN_0c3ff898(uVar9,0x2010cfa0,0xff,0);
        func_0x0c4c8a70(uVar9,0xffffff,0);
        func_0x0c4c8830(uVar9,1,0);
        func_0x0c4c9188(uVar9,8,0xffffffd9,0);
        uVar10 = func_0x0c4c8f30(uVar5);
        *(undefined4 *)(iRam2011ad74 + iVar16 + 0x14) = uVar10;
        FUN_0c3ff898(uVar10,0x2010d090,0x66,0);
        func_0x0c4c8d60(uVar10,0x2cb417c4,0x2cbf89e4);
        uVar10 = func_0x0c4c8f30(uVar5);
        *(undefined4 *)(iRam2011ad74 + iVar16 + 0x18) = uVar10;
        FUN_0c3ff898(uVar10,0x2010cef8,0xb2,0);
        func_0x0c4c8a70(uVar10,0xe5e5e5,0);
        func_0x0c4c8830(uVar10,1,0);
        func_0x0c4c9188(uVar10,4,0x10,0xfffffff4);
        iVar3 = FUN_0c3fb858();
        if ((iVar3 == 0x12) || (iVar3 == 9)) {
          func_0x0c4c9188(uVar5,2,0,iStack_10c);
          func_0x0c4c9188(uVar9,7,0x27,0);
          func_0x0c4c9188(uVar6,9,0);
          func_0x0c4c9188(uVar7,3,0xfffffff0,0xc);
          func_0x0c4c9188(uVar8,3,0xfffffff0,0x36);
          func_0x0c4c9188(uVar10,6,0xfffffff0,0xfffffff4);
        }
      }
      iStack_10c = iStack_10c + 0x9c;
      uStack_110 = uStack_110 + 1;
      iVar16 = iVar16 + 0xcc;
    } while (bVar1 != uStack_110);
    if (0x1a8 < (short)(ushort)bVar1 * 0x9c + 0x20U) {
      func_0x0c4c80e8(iRam2011ad78);
    }
  }
  iVar3 = FUN_0c543448();
  if (*(short *)(iVar3 + 0x198c) == 1) {
    func_0x0c4c91b0(param_1,0x10);
  }
  else {
    func_0x0c4c8960();
  }
  FUN_0c130d20(3,0x2cb8f17c,0x2cbd229c,0x2cd35e68);
  iVar3 = FUN_0c545044();
  iVar16 = FUN_0c549480();
  if (iVar16 == 0) {
    FUN_0c130d20(3,0x2cbd279c,0x2cbe0244,0x2cd35e68);
  }
  else {
    pcVar11 = (char *)FUN_0c549480();
    cVar2 = *pcVar11;
    func_0x0c4c8980(auStack_f4,0,0xcc);
    if (cVar2 != '\0') {
      if (iVar3 == 0) {
        iVar16 = 4;
        iVar3 = 0;
        uVar15 = 0;
        do {
          FUN_0c548f60(uVar15 & 0xff,4);
          iVar12 = FUN_0c549480();
          iVar14 = iRam2011ad74;
          iVar12 = iVar12 + iVar16;
          iVar13 = FUN_0c130b48(iRam2011ad74 + iVar3,auStack_f4,0xcc);
          if (iVar13 == 0) goto LAB_0c54f9d4;
          func_0x0c4c7fa0(*(undefined4 *)(iVar14 + iVar3),0x2cbd011c);
          uVar6 = *(undefined4 *)(iRam2011ad74 + iVar3 + 4);
          uVar5 = _FUN_0c54f8c8;
          if (uVar15 != 0) {
            uVar5 = FUN_0c548374(iVar12);
          }
          func_0x0c4c8d60(uVar6,0x2cb417c4,uVar5);
          uVar5 = *(undefined4 *)(iRam2011ad74 + iVar3 + 4);
          iVar14 = FUN_0c548460(iVar12);
          if (iVar14 < 100) {
            uVar6 = 0x8c;
          }
          else {
            uVar6 = 0x78;
          }
          FUN_0c548edc(uVar5,uVar6,iRam2011ad74 + iVar3 + 0x1c,0);
          iVar14 = FUN_0c5467c4(iVar12);
          if (iVar14 != 0) {
            if (*(int *)(iRam2011ad74 + iVar3 + 8) == 0) {
              uVar5 = func_0x0c4c9578(*(undefined4 *)(iRam2011ad74 + iVar3 + 4));
              iVar14 = iRam2011ad74 + iVar3;
              uVar5 = func_0x0c4c8d58(uVar5,0);
              *(undefined4 *)(iVar14 + 8) = uVar5;
              func_0x0c4c7fa0(*(undefined4 *)(iRam2011ad74 + iVar3 + 8),0x2cbd1ce0);
              func_0x0c4c8ef0(*(undefined4 *)(iRam2011ad74 + iVar3 + 8),
                              *(undefined4 *)(iRam2011ad74 + iVar3 + 4),0x14,0,0);
            }
            iVar14 = FUN_0c3fb858();
            if ((iVar14 == 0x12) || (iVar14 == 9)) {
              func_0x0c4c8ef0(*(undefined4 *)(iRam2011ad74 + iVar3 + 8),
                              *(undefined4 *)(iRam2011ad74 + iVar3 + 4),0x11,0,0);
            }
          }
          func_0x0c4c8d60(*(undefined4 *)(iRam2011ad74 + iVar3 + 0xc),0x2cb417c4,_FUN_0c54f8c8);
          uVar5 = *(undefined4 *)(iRam2011ad74 + iVar3 + 0xc);
          iVar14 = FUN_0c548460(iVar12);
          iVar12 = iRam2011ad74 + iVar3 + 0x74;
          if (iVar14 < 100) {
            FUN_0c548edc(uVar5,0xa7,iVar12,0);
          }
          else {
            FUN_0c548edc(uVar5,0x93,iVar12,0);
          }
          func_0x0c4c8d60(*(undefined4 *)(iRam2011ad74 + iVar3 + 0x10),0x2cb417c4,_FUN_0c54f8c8);
          func_0x0c4c8d60(*(undefined4 *)(iRam2011ad74 + iVar3 + 0x18),0x2cb417c4,0x2cbd1eb0);
          func_0x0c4c8ef0(*(undefined4 *)(iRam2011ad74 + iVar3 + 0x14),
                          *(undefined4 *)(iRam2011ad74 + iVar3 + 0x10),0x13,3,10);
          iVar14 = FUN_0c3fb858();
          if (iVar14 == 9) {
            func_0x0c4c8ef0(*(undefined4 *)(iRam2011ad74 + iVar3 + 0x14),
                            *(undefined4 *)(iRam2011ad74 + iVar3 + 0x10),0x10,0xfffffffd,10);
          }
          if ((byte)(cVar2 - 1) == uVar15) break;
          uVar15 = uVar15 + 1;
          iVar16 = iVar16 + 0x840;
          iVar3 = iVar3 + 0xcc;
        } while (uVar15 != 5);
      }
      else {
        iVar16 = 0;
        iVar3 = 4;
        uVar15 = 0;
        do {
          FUN_0c548f60(uVar15 & 0xff,4);
          iVar12 = FUN_0c549480();
          iVar14 = iRam2011ad74;
          iVar12 = iVar12 + iVar3;
          iVar13 = FUN_0c130b48(iRam2011ad74 + iVar16,auStack_f4,0xcc);
          if (iVar13 == 0) goto LAB_0c54f9d4;
          uVar6 = *(undefined4 *)(iVar14 + iVar16);
          uVar5 = FUN_0c545fdc(iVar12);
          func_0x0c4c7fa0(uVar6,uVar5);
          uVar6 = *(undefined4 *)(iRam2011ad74 + iVar16 + 4);
          uVar5 = FUN_0c548374(iVar12);
          func_0x0c4c8d60(uVar6,0x2cb417c4,uVar5);
          uVar5 = *(undefined4 *)(iRam2011ad74 + iVar16 + 4);
          iVar14 = FUN_0c548460(iVar12);
          if (iVar14 < 100) {
            uVar6 = 0x8c;
          }
          else {
            uVar6 = 0x78;
          }
          FUN_0c548edc(uVar5,uVar6,iRam2011ad74 + iVar16 + 0x1c,0);
          iVar14 = FUN_0c5467c4(iVar12);
          if (iVar14 != 0) {
            if (*(int *)(iRam2011ad74 + iVar16 + 8) == 0) {
              uVar5 = func_0x0c4c9578(*(undefined4 *)(iRam2011ad74 + iVar16 + 4));
              iVar14 = iRam2011ad74 + iVar16;
              uVar5 = func_0x0c4c8d58(uVar5,0);
              *(undefined4 *)(iVar14 + 8) = uVar5;
              func_0x0c4c7fa0(*(undefined4 *)(iRam2011ad74 + iVar16 + 8),0x2cbd1ce0);
              func_0x0c4c8ef0(*(undefined4 *)(iRam2011ad74 + iVar16 + 8),
                              *(undefined4 *)(iRam2011ad74 + iVar16 + 4),0x14,0,0);
            }
            iVar14 = FUN_0c3fb858();
            if ((iVar14 == 0x12) || (iVar14 == 9)) {
              func_0x0c4c8ef0(*(undefined4 *)(iRam2011ad74 + iVar16 + 8),
                              *(undefined4 *)(iRam2011ad74 + iVar16 + 4),0x11,0,0);
            }
          }
          uVar6 = *(undefined4 *)(iRam2011ad74 + iVar16 + 0xc);
          iVar14 = FUN_0c549228();
          uVar5 = FUN_0c543fd0(*(undefined2 *)(iVar14 + 0xe));
          func_0x0c4c8d60(uVar6,0x2cb417c4,uVar5);
          uVar5 = *(undefined4 *)(iRam2011ad74 + iVar16 + 0xc);
          iVar14 = FUN_0c548460(iVar12);
          iVar13 = iRam2011ad74 + iVar16 + 0x74;
          if (iVar14 < 100) {
            FUN_0c548edc(uVar5,0xa7,iVar13,0);
          }
          else {
            FUN_0c548edc(uVar5,0x93,iVar13,0);
          }
          uVar6 = *(undefined4 *)(iRam2011ad74 + iVar16 + 0x10);
          uVar5 = FUN_0c548460(iVar12);
          func_0x0c4c8d60(uVar6,0x2cbbd668,uVar5);
          uVar7 = *(undefined4 *)(iRam2011ad74 + iVar16 + 0x18);
          uVar5 = FUN_0c5484e0(iVar12);
          uVar6 = FUN_0c548580(iVar12);
          FUN_0c543ccc(uVar7,uVar5,uVar6);
          func_0x0c4c8ef0(*(undefined4 *)(iRam2011ad74 + iVar16 + 0x14),
                          *(undefined4 *)(iRam2011ad74 + iVar16 + 0x10),0x13,3,10);
          iVar14 = FUN_0c3fb858();
          if (iVar14 == 9) {
            func_0x0c4c8ef0(*(undefined4 *)(iRam2011ad74 + iVar16 + 0x14),
                            *(undefined4 *)(iRam2011ad74 + iVar16 + 0x10),0x10,0xfffffffd,10);
          }
          if ((byte)(cVar2 - 1) == uVar15) break;
          uVar15 = uVar15 + 1;
          iVar3 = iVar3 + 0x840;
          iVar16 = iVar16 + 0xcc;
        } while (uVar15 != 5);
      }
    }
  }
joined_r0x0c54f870:
  if (iRam2011ad80 == 0) {
    iRam2011ad80 = FUN_0c981450(0x210002,&UNK_0c60fad1,0);
    return;
  }
  return;
LAB_0c54f9d4:
  FUN_0c130d20(3,0x2cbd27e0,0x2cbe0244,0x2cd35e68,uVar15);
  goto joined_r0x0c54f870;
}


