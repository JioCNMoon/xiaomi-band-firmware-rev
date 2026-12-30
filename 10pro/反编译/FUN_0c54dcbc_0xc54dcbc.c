// FUN_0c54dcbc @ 0xc54dcbc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c54dcbc(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  short sVar2;
  byte bVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uStack_34;
  undefined8 uStack_30;
  
  FUN_0c549eac(0x11,param_2,0xc54dfd4);
  iVar5 = FUN_0c3fb858();
  pcVar13 = pcRam2011ab18;
  if (bRam2011a31c == 0) {
    if (pcRam2011ab18 != (char *)0x0) {
      pcRam2011ab18[0x9e4] = '\0';
      iVar5 = 0;
      do {
        iVar17 = iVar5 + 0x25a;
        iVar16 = iVar5 * 100;
        func_0x0c4c91b0(*(undefined4 *)(pcVar13 + iVar17 * 4 + 4),1);
        func_0x0c4c7fa0(*(undefined4 *)(pcRam2011ab18 + iVar16 + 0x14),0x2cbd1e7c);
        func_0x0c4c8d60(*(undefined4 *)(pcRam2011ab18 + iVar16 + 0x10),0x2cb417c4,0x2cbd20fc);
        func_0x0c4c8d60(*(undefined4 *)(pcRam2011ab18 + iVar16 + 0xc),0x2cb417c4,0x2cbd2444);
        if (cRam2011a322 == '\x12') {
          func_0x0c4c9160(*(undefined4 *)(pcRam2011ab18 + iVar16 + 0xc),0);
        }
        iVar16 = FUN_0c3fb858();
        if ((iVar16 == 0x12) || (iVar16 == 9)) {
          iVar16 = iVar5 * 100;
          func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar16 + 0x14),3,0xffffff88,0);
          func_0x0c4c8830(*(undefined4 *)(pcRam2011ab18 + iVar16 + 0xc),1,0);
          func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar16 + 0x10),3,0xfffffff0,4);
          func_0x0c4c8830(*(undefined4 *)(pcRam2011ab18 + iVar16 + 0x10),3,0);
          func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar16 + 0xc),3,0xffffff58,4);
        }
        else {
          iVar16 = iVar5 * 100;
          func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar16 + 0x14),1,0x78,0);
          func_0x0c4c8830(*(undefined4 *)(pcRam2011ab18 + iVar16 + 0xc),3,0);
          func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar16 + 0xc),1,0xa8,4);
          func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar16 + 0x10),1,0x10,4);
          func_0x0c4c8830(*(undefined4 *)(pcRam2011ab18 + iVar16 + 0x10),1,0);
        }
        iVar5 = iVar5 + 1;
        FUN_0c988258(*(undefined4 *)(pcRam2011ab18 + iVar17 * 4 + 4));
        pcVar13 = pcRam2011ab18;
      } while (iVar5 != 0x18);
      pcVar13[2] = -0x66;
      pcVar13[3] = '\x06';
      return;
    }
    FUN_0c130d20(3,0x2cbd2424,0x2cbf6748,0x2cd35d04);
  }
  uStack_34 = (uint)*(ushort *)(iRam2011ad40 + 0x3be);
  iVar16 = FUN_0c545c80();
  uStack_30 = FUN_0c131664(0);
  iVar17 = FUN_0c134990(&uStack_30);
  pcVar13 = pcRam2011ab18;
  *pcRam2011ab18 = '\0';
  iVar9 = *(int *)(iVar16 + 0xc);
  iVar6 = *(int *)(iVar17 + 0xc);
  if (iVar6 == iVar9) {
    uVar14 = *(uint *)(iVar17 + 8);
    uVar19 = *(uint *)(iVar16 + 8);
    if (uVar14 == uVar19) {
      uStack_34 = uStack_34 + 1;
      *pcVar13 = '\x01';
      iVar9 = *(int *)(iVar16 + 0xc);
      iVar6 = *(int *)(iVar17 + 0xc);
      goto LAB_0c54dea0;
    }
    if (1 < (int)(uVar14 - uVar19)) goto LAB_0c54deca;
  }
  else {
LAB_0c54dea0:
    uVar19 = *(uint *)(iVar16 + 8);
    if (1 < (int)((*(uint *)(iVar17 + 8) + iVar6 * 0x18) - (uVar19 + iVar9 * 0x18))) {
      uVar14 = *(uint *)(iVar17 + 8) & 0xff;
      if (iVar9 < iVar6) {
        uVar14 = uVar14 + 0x18;
LAB_0c54deca:
        uVar14 = uVar14 & 0xff;
      }
      uVar14 = (uVar14 - 1) - uVar19 & 0xff;
      uStack_34 = uStack_34 - uVar14;
      goto LAB_0c54deda;
    }
  }
  uVar14 = 0;
LAB_0c54deda:
  pcVar13[1] = (char)uVar14;
  uVar19 = (uint)*(ushort *)(iRam2011ad40 + 0x3be);
  uVar7 = FUN_0c548d44();
  uVar14 = uStack_34;
  FUN_0c130d20(6,0x2cbd244c,0x2cbd229c,0x2cd35d20,uStack_34,uVar19,uVar7);
  if (pcRam2011ab18 == (char *)0x0) {
    FUN_0c130d20(3,0x2cbd2424,0x2cbf6748,0x2cd35cec,uVar14,uVar19,uVar7);
  }
  else {
    iVar9 = 0x3c0;
    iVar6 = 0;
    do {
      sVar2 = *(short *)(pcRam2011ab18 + iVar6 * 2 + 0x9f2);
      iVar8 = FUN_0c5489c4(iRam2011ad40 + iVar9);
      iVar9 = iVar9 + 0x30;
      if ((sVar2 != iVar8) ||
         (iVar8 = iVar6 * 2, iVar18 = iVar6 * 0x30, iVar6 = iVar6 + 1,
         *(short *)(pcRam2011ab18 + iVar8 + 0xa22) != *(short *)(iRam2011ad40 + iVar18 + 0x3d6))) {
        FUN_0c130d20(6,0x2cbd2490,0x2cbd229c,0x2cd35cec,uVar14,uVar19,uVar7);
        goto LAB_0c54dfdc;
      }
    } while (iVar6 != 0x18);
    uVar10 = (uint)*(ushort *)(iRam2011ad40 + 200);
    iVar9 = (int)*(short *)(pcRam2011ab18 + 0x9ec);
    uVar11 = (uint)*(ushort *)(iRam2011ad40 + 0x3be);
    uVar12 = (uint)*(ushort *)(pcRam2011ab18 + 0x9ee);
    uVar7 = *(undefined4 *)(pcRam2011ab18 + 0x9e8);
    uVar19 = (uint)bRam2011a31c;
    uVar14 = (uint)(byte)pcRam2011ab18[0x9e4];
    uVar20 = uStack_34;
    FUN_0c130d20(6,0x2cbd24b0,0x2cbd229c,0x2cd35cec,uVar14,uVar19,uVar7,uStack_34,uVar12,uVar11,
                 iVar9,uVar10);
    iVar6 = iRam2011ad40;
    pcVar13 = pcRam2011ab18;
    bVar3 = bRam2011a31c;
    if ((((*(uint *)(pcRam2011ab18 + 0x9e8) != uStack_34) ||
         (*(short *)(pcRam2011ab18 + 0x9ee) != *(short *)(iRam2011ad40 + 0x3be))) ||
        (pcRam2011ab18[0x9e4] != bRam2011a31c)) ||
       ((cRam2011a323 != '\0' ||
        ((int)*(short *)(pcRam2011ab18 + 0x9ec) != (uint)*(ushort *)(iRam2011ad40 + 200))))) {
      *(uint *)(pcRam2011ab18 + 0x9e8) = uStack_34;
      uVar4 = *(undefined2 *)(iVar6 + 0x3be);
      pcVar13[0x9e4] = bVar3;
      *(undefined2 *)(pcVar13 + 0x9ee) = uVar4;
      *(undefined2 *)(pcVar13 + 0x9ec) = *(undefined2 *)(iVar6 + 200);
      FUN_0c130d20(6,0x2cbd2504,0x2cbd229c,0x2cd35cec,uVar14,uVar19,uVar7,uVar20,uVar12,uVar11,iVar9
                   ,uVar10);
LAB_0c54dfdc:
      pcVar13 = pcRam2011ab18;
      pcRam2011ab18[0x9f0] = (char)*(undefined4 *)(iVar17 + 8);
      if (iVar5 == 0x12) {
        iVar6 = 0x18;
        iVar9 = 0x3c0;
        iVar5 = 0;
        do {
          uVar4 = FUN_0c5489c4(iRam2011ad40 + iVar9);
          iVar8 = iRam2011ad40 + iVar5 * 0x30;
          *(undefined2 *)(pcVar13 + iVar5 * 2 + 0x9f2) = uVar4;
          pcVar13 = pcRam2011ab18;
          *(undefined2 *)(pcRam2011ab18 + iVar5 * 2 + 0xa22) = *(undefined2 *)(iVar8 + 0x3d6);
          if (iVar5 < (int)uStack_34) {
            func_0x0c4c91b0(*(undefined4 *)(pcVar13 + (iVar5 + 0x25a) * 4 + 4),1);
            func_0x0c4c7e08(0);
            if (*pcRam2011ab18 == '\x01') {
              iVar8 = *(int *)(iVar17 + 8);
              if (iVar5 != 0) goto LAB_0c54e3ca;
              uVar15 = *(undefined4 *)(pcRam2011ab18 + 0x14);
              uVar7 = FUN_0c5465c8(iRam2011ad40,iVar8,*(undefined4 *)(iVar17 + 4));
              func_0x0c4c7fa0(uVar15,uVar7);
              uVar7 = FUN_0c548460(iRam2011ad40);
              func_0x0c4c8d60(*(undefined4 *)(pcRam2011ab18 + 0xc),0x2cbd2550,uVar7);
              if (cRam2011a322 == '\x12') {
                func_0x0c4c9160(*(undefined4 *)(pcRam2011ab18 + 0xc),0,0);
              }
              uVar7 = uRam2cd1a624;
              uVar15 = FUN_0c125c38(uRam2cd1a624);
              FUN_0c130d20(6,0x2cbd2558,0x2cbd229c,0x2cd35d20,uVar15);
              uVar15 = *(undefined4 *)(pcRam2011ab18 + 0x10);
              uVar7 = FUN_0c125c38(uVar7);
              func_0x0c4c8d60(uVar15,0x2cb417c4,uVar7);
              FUN_0c54dc38(*(undefined4 *)(pcRam2011ab18 + 0x10),0x66,pcRam2011ab18 + iVar6,1);
            }
            else {
              iVar8 = *(int *)(iVar17 + 8);
LAB_0c54e3ca:
              iVar18 = iVar5 * 100;
              uVar15 = *(undefined4 *)(pcRam2011ab18 + iVar18 + 0x14);
              uVar7 = FUN_0c5487bc((short)(ushort)(byte)pcRam2011ab18[1] * 0x30 + 0x3c0 +
                                   iRam2011ad40,iRam2011ad40,(iVar8 + iVar5) % 0x18);
              func_0x0c4c7fa0(uVar15,uVar7);
              uVar7 = FUN_0c5489c4(iRam2011ad40 +
                                   (short)(ushort)(byte)pcRam2011ab18[1] * 0x30 + 0x3c0);
              func_0x0c4c8d60(*(undefined4 *)(pcRam2011ab18 + iVar18 + 0xc),0x2cbd2550,uVar7);
              if (cRam2011a322 == '\x12') {
                func_0x0c4c9160(*(undefined4 *)(pcRam2011ab18 + iVar18 + 0xc),0);
              }
              uVar19 = (uint)(byte)pcRam2011ab18[1] + *(int *)(iVar16 + 8) & 0xffff;
              uVar14 = uVar19 + 1 & 0xffff;
              if (0x17 < uVar14) {
                uVar14 = uVar19 - 0x17 & 0xffff;
              }
              iVar8 = iVar5 * 100;
              func_0x0c4c8d60(*(undefined4 *)(pcRam2011ab18 + iVar8 + 0x10),0x2cbd256c,uVar14);
              func_0x0c4c9160(*(undefined4 *)(pcRam2011ab18 + iVar8 + 0x10),0);
              FUN_0c54dc38(*(undefined4 *)(pcRam2011ab18 + iVar8 + 0x10),0x66,pcRam2011ab18 + iVar6,
                           1);
              pcVar13 = pcRam2011ab18;
              cVar1 = pcRam2011ab18[1];
              pcRam2011ab18[1] = cVar1 + 1U;
              if (0x17 < (byte)(cVar1 + 1U)) break;
            }
            func_0x0c4c7e08(1);
            iVar8 = iVar5 * 100;
            FUN_0c988258(*(undefined4 *)(pcRam2011ab18 + (iVar5 + 0x25a) * 4 + 4));
            func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar8 + 0x14),3,0xffffff88,0);
            func_0x0c4c8830(*(undefined4 *)(pcRam2011ab18 + iVar8 + 0xc),1,0);
            func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar8 + 0x10),3,0xfffffff0,4);
            func_0x0c4c8830(*(undefined4 *)(pcRam2011ab18 + iVar8 + 0x10),3,0);
            func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar8 + 0xc),3,0xffffff58,4);
          }
          else {
            func_0x0c4c8960(*(undefined4 *)(pcVar13 + iVar5 * 4 + 0x96c),1);
          }
          iVar5 = iVar5 + 1;
          iVar9 = iVar9 + 0x30;
          iVar6 = iVar6 + 100;
          pcVar13 = pcRam2011ab18;
        } while (iVar5 != 0x18);
      }
      else {
        iVar9 = 0x18;
        iVar6 = 0;
        do {
          while( true ) {
            uVar4 = FUN_0c5489c4(iRam2011ad40 + iVar6 * 0x30 + 0x3c0);
            iVar8 = iRam2011ad40;
            *(undefined2 *)(pcVar13 + iVar6 * 2 + 0x9f2) = uVar4;
            pcVar13 = pcRam2011ab18;
            *(undefined2 *)(pcRam2011ab18 + iVar6 * 2 + 0xa22) =
                 *(undefined2 *)(iVar8 + iVar6 * 0x30 + 0x3d6);
            if (iVar6 < (int)uStack_34) break;
            iVar8 = iVar6 * 4;
            iVar6 = iVar6 + 1;
            func_0x0c4c8960(*(undefined4 *)(pcVar13 + iVar8 + 0x96c),1);
            iVar9 = iVar9 + 100;
            pcVar13 = pcRam2011ab18;
            if (iVar6 == 0x18) goto LAB_0c54e218;
          }
          func_0x0c4c91b0(*(undefined4 *)(pcVar13 + (iVar6 + 0x25a) * 4 + 4),1);
          func_0x0c4c7e08(0);
          if (*pcRam2011ab18 == '\x01') {
            iVar8 = *(int *)(iVar17 + 8);
            if (iVar6 != 0) goto LAB_0c54e06c;
            uVar15 = *(undefined4 *)(pcRam2011ab18 + 0x14);
            uVar7 = FUN_0c5465c8(iRam2011ad40,iVar8,*(undefined4 *)(iVar17 + 4));
            func_0x0c4c7fa0(uVar15,uVar7);
            uVar7 = FUN_0c548460(iRam2011ad40);
            func_0x0c4c8d60(*(undefined4 *)(pcRam2011ab18 + 0xc),0x2cbd2550,uVar7);
            if (cRam2011a322 == '\x12') {
              func_0x0c4c9160(*(undefined4 *)(pcRam2011ab18 + 0xc),0,0);
            }
            uVar7 = uRam2cd1a624;
            uVar15 = FUN_0c125c38(uRam2cd1a624);
            FUN_0c130d20(6,0x2cbd2558,0x2cbd229c,0x2cd35d20,uVar15);
            uVar15 = *(undefined4 *)(pcRam2011ab18 + 0x10);
            uVar7 = FUN_0c125c38(uVar7);
            func_0x0c4c8d60(uVar15,0x2cb417c4,uVar7);
            FUN_0c54dc38(*(undefined4 *)(pcRam2011ab18 + 0x10),0x66,pcRam2011ab18 + iVar9,1);
          }
          else {
            iVar8 = *(int *)(iVar17 + 8);
LAB_0c54e06c:
            iVar8 = iVar8 + iVar6;
            iVar18 = iVar6 * 100;
            uVar15 = *(undefined4 *)(pcRam2011ab18 + iVar18 + 0x14);
            uVar7 = FUN_0c5487bc((short)(ushort)(byte)pcRam2011ab18[1] * 0x30 + 0x3c0 + iRam2011ad40
                                 ,iRam2011ad40,
                                 iVar8 + ((int)((longlong)_FUN_0c54e374 * (longlong)iVar8 >> 0x22) -
                                         (iVar8 >> 0x1f)) * -0x18);
            func_0x0c4c7fa0(uVar15,uVar7);
            uVar7 = FUN_0c5489c4(iRam2011ad40 + (short)(ushort)(byte)pcRam2011ab18[1] * 0x30 + 0x3c0
                                );
            func_0x0c4c8d60(*(undefined4 *)(pcRam2011ab18 + iVar18 + 0xc),0x2cbd2550,uVar7);
            if (cRam2011a322 == '\x12') {
              func_0x0c4c9160(*(undefined4 *)(pcRam2011ab18 + iVar18 + 0xc),0);
            }
            iVar8 = iVar6 * 100;
            uVar19 = (uint)(byte)pcRam2011ab18[1] + *(int *)(iVar16 + 8) & 0xffff;
            uVar14 = uVar19 + 1 & 0xffff;
            if (0x17 < uVar14) {
              uVar14 = uVar19 - 0x17 & 0xffff;
            }
            func_0x0c4c8d60(*(undefined4 *)(pcRam2011ab18 + iVar8 + 0x10),0x2cbd256c,uVar14);
            func_0x0c4c9160(*(undefined4 *)(pcRam2011ab18 + iVar8 + 0x10),0);
            FUN_0c54dc38(*(undefined4 *)(pcRam2011ab18 + iVar8 + 0x10),0x66,pcRam2011ab18 + iVar9,1)
            ;
            pcVar13 = pcRam2011ab18;
            cVar1 = pcRam2011ab18[1];
            pcRam2011ab18[1] = cVar1 + 1U;
            if (0x17 < (byte)(cVar1 + 1U)) break;
          }
          func_0x0c4c7e08(1);
          FUN_0c988258(*(undefined4 *)(pcRam2011ab18 + (iVar6 + 0x25a) * 4 + 4));
          if (iVar5 == 9) {
            iVar8 = iVar6 * 100;
            func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar8 + 0x14),3,0xffffff88,0);
            func_0x0c4c8830(*(undefined4 *)(pcRam2011ab18 + iVar8 + 0xc),1,0);
            func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar8 + 0x10),3,0xfffffff0,4);
            func_0x0c4c8830(*(undefined4 *)(pcRam2011ab18 + iVar8 + 0x10),3,0);
            func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar8 + 0xc),3,0xffffff58,4);
          }
          else {
            iVar8 = iVar6 * 100;
            func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar8 + 0x14),1,0x78,0);
            func_0x0c4c8830(*(undefined4 *)(pcRam2011ab18 + iVar8 + 0xc),3,0);
            func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar8 + 0xc),1,0xa8,4);
            func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar8 + 0x10),1,0x10,4);
            func_0x0c4c8830(*(undefined4 *)(pcRam2011ab18 + iVar8 + 0x10),1,0);
          }
          iVar6 = iVar6 + 1;
          iVar9 = iVar9 + 100;
          pcVar13 = pcRam2011ab18;
        } while (iVar6 != 0x18);
      }
LAB_0c54e218:
      uVar14 = uStack_34 * 0x44 + 0x3a;
      uVar4 = (undefined2)uVar14;
      if ((uVar14 & 0xffff) < 0x1e0) {
        uVar4 = 0x1e0;
      }
      *(undefined2 *)(pcVar13 + 2) = uVar4;
      return;
    }
  }
  FUN_0c130d20(6,0x2cbd252c,0x2cbd229c,0x2cd35d20,uVar14,uVar19,uVar7);
  return;
}


