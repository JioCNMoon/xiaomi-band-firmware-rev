// FUN_0c54dccc @ 0xc54dccc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c54dccc(void)

{
  char cVar1;
  short sVar2;
  longlong lVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  int unaff_r7;
  uint uVar16;
  undefined8 uVar17;
  
  FUN_0c549eac();
  uVar5 = FUN_0c3fb858();
  cVar1 = cRam2011a31c;
  *(undefined4 *)(unaff_r7 + 8) = uVar5;
  pcVar8 = pcRam2011ab18;
  if (cVar1 == '\0') {
    if (pcRam2011ab18 != (char *)0x0) {
      pcRam2011ab18[0x9e4] = '\0';
      iVar11 = 0;
      do {
        iVar12 = iVar11 + 0x25a;
        iVar10 = iVar11 * 100;
        func_0x0c4c91b0(*(undefined4 *)(pcVar8 + iVar12 * 4 + 4),1);
        func_0x0c4c7fa0(*(undefined4 *)(pcRam2011ab18 + iVar10 + 0x14),0x2cbd1e7c);
        func_0x0c4c8d60(*(undefined4 *)(pcRam2011ab18 + iVar10 + 0x10),0x2cb417c4,0x2cbd20fc);
        func_0x0c4c8d60(*(undefined4 *)(pcRam2011ab18 + iVar10 + 0xc),0x2cb417c4,0x2cbd2444);
        if (cRam2011a322 == '\x12') {
          func_0x0c4c9160(*(undefined4 *)(pcRam2011ab18 + iVar10 + 0xc),0);
        }
        iVar10 = FUN_0c3fb858();
        if ((iVar10 == 0x12) || (iVar10 == 9)) {
          iVar10 = iVar11 * 100;
          func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar10 + 0x14),3,0xffffff88,0);
          func_0x0c4c8830(*(undefined4 *)(pcRam2011ab18 + iVar10 + 0xc),1,0);
          func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar10 + 0x10),3,0xfffffff0,4);
          func_0x0c4c8830(*(undefined4 *)(pcRam2011ab18 + iVar10 + 0x10),3,0);
          func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar10 + 0xc),3,0xffffff58,4);
        }
        else {
          iVar10 = iVar11 * 100;
          func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar10 + 0x14),1,0x78,0);
          func_0x0c4c8830(*(undefined4 *)(pcRam2011ab18 + iVar10 + 0xc),3,0);
          func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar10 + 0xc),1,0xa8,4);
          func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar10 + 0x10),1,0x10,4);
          func_0x0c4c8830(*(undefined4 *)(pcRam2011ab18 + iVar10 + 0x10),1,0);
        }
        iVar11 = iVar11 + 1;
        FUN_0c988258(*(undefined4 *)(pcRam2011ab18 + iVar12 * 4 + 4));
        pcVar8 = pcRam2011ab18;
      } while (iVar11 != 0x18);
      pcVar8[2] = -0x66;
      pcVar8[3] = '\x06';
      return;
    }
    FUN_0c130d20(3,0x2cbd2424,0x2cbf6748,0x2cd35d04);
  }
  *(uint *)(unaff_r7 + 0x14) = (uint)*(ushort *)(iRam2011ad40 + 0x3be);
  iVar11 = FUN_0c545c80();
  *(int *)(unaff_r7 + 4) = iVar11;
  uVar17 = FUN_0c131664(0);
  *(undefined8 *)(unaff_r7 + 0x18) = uVar17;
  iVar10 = FUN_0c134990(unaff_r7 + 0x18);
  pcVar8 = pcRam2011ab18;
  *(int *)(unaff_r7 + 0x10) = iVar10;
  *pcVar8 = '\0';
  iVar12 = *(int *)(iVar11 + 0xc);
  iVar11 = *(int *)(iVar10 + 0xc);
  if (iVar11 == iVar12) {
    iVar11 = *(int *)(unaff_r7 + 4);
    uVar9 = *(uint *)(iVar10 + 8);
    uVar16 = *(uint *)(iVar11 + 8);
    if (uVar9 == uVar16) {
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1;
      *pcVar8 = '\x01';
      iVar12 = *(int *)(iVar11 + 0xc);
      iVar11 = *(int *)(*(int *)(unaff_r7 + 0x10) + 0xc);
      goto LAB_0c54dea0;
    }
    if (1 < (int)(uVar9 - uVar16)) goto LAB_0c54deca;
  }
  else {
LAB_0c54dea0:
    uVar16 = *(uint *)(*(int *)(unaff_r7 + 4) + 8);
    uVar9 = *(uint *)(*(int *)(unaff_r7 + 0x10) + 8);
    if (1 < (int)((uVar9 + iVar11 * 0x18) - (uVar16 + iVar12 * 0x18))) {
      uVar9 = uVar9 & 0xff;
      if (iVar12 < iVar11) {
        uVar9 = uVar9 + 0x18;
LAB_0c54deca:
        uVar9 = uVar9 & 0xff;
      }
      uVar9 = (uVar9 - 1) - uVar16 & 0xff;
      *(uint *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) - uVar9;
      goto LAB_0c54deda;
    }
  }
  uVar9 = 0;
LAB_0c54deda:
  pcVar8[1] = (char)uVar9;
  FUN_0c548d44();
  FUN_0c130d20(6,0x2cbd244c,0x2cbd229c,0x2cd35d20);
  if (pcRam2011ab18 == (char *)0x0) {
    FUN_0c130d20(3,0x2cbd2424,0x2cbf6748,0x2cd35cec);
  }
  else {
    iVar10 = 0x3c0;
    iVar11 = 0;
    do {
      sVar2 = *(short *)(pcRam2011ab18 + iVar11 * 2 + 0x9f2);
      iVar12 = FUN_0c5489c4(iRam2011ad40 + iVar10);
      iVar10 = iVar10 + 0x30;
      if ((sVar2 != iVar12) ||
         (iVar12 = iVar11 * 2, iVar7 = iVar11 * 0x30, iVar11 = iVar11 + 1,
         *(short *)(pcRam2011ab18 + iVar12 + 0xa22) != *(short *)(iRam2011ad40 + iVar7 + 0x3d6))) {
        FUN_0c130d20(6,0x2cbd2490,0x2cbd229c,0x2cd35cec);
        goto LAB_0c54dfdc;
      }
    } while (iVar11 != 0x18);
    iVar10 = *(int *)(unaff_r7 + 0x14);
    FUN_0c130d20(6,0x2cbd24b0,0x2cbd229c,0x2cd35cec);
    iVar11 = iRam2011ad40;
    pcVar8 = pcRam2011ab18;
    cVar1 = cRam2011a31c;
    if ((((*(int *)(pcRam2011ab18 + 0x9e8) != iVar10) ||
         (*(short *)(pcRam2011ab18 + 0x9ee) != *(short *)(iRam2011ad40 + 0x3be))) ||
        (pcRam2011ab18[0x9e4] != cRam2011a31c)) ||
       ((cRam2011a323 != '\0' ||
        ((int)*(short *)(pcRam2011ab18 + 0x9ec) != (uint)*(ushort *)(iRam2011ad40 + 200))))) {
      *(undefined4 *)(pcRam2011ab18 + 0x9e8) = *(undefined4 *)(unaff_r7 + 0x14);
      uVar4 = *(undefined2 *)(iVar11 + 0x3be);
      pcVar8[0x9e4] = cVar1;
      *(undefined2 *)(pcVar8 + 0x9ee) = uVar4;
      *(undefined2 *)(pcVar8 + 0x9ec) = *(undefined2 *)(iVar11 + 200);
      FUN_0c130d20(6,0x2cbd2504,0x2cbd229c,0x2cd35cec);
LAB_0c54dfdc:
      pcVar8 = pcRam2011ab18;
      pcRam2011ab18[0x9f0] = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 8);
      if (*(int *)(unaff_r7 + 8) == 0x12) {
        iVar10 = 0x18;
        iVar12 = 0x3c0;
        iVar11 = 0;
        do {
          uVar4 = FUN_0c5489c4(iRam2011ad40 + iVar12);
          iVar7 = iRam2011ad40 + iVar11 * 0x30;
          *(undefined2 *)(pcVar8 + iVar11 * 2 + 0x9f2) = uVar4;
          pcVar8 = pcRam2011ab18;
          *(undefined2 *)(pcRam2011ab18 + iVar11 * 2 + 0xa22) = *(undefined2 *)(iVar7 + 0x3d6);
          if (iVar11 < *(int *)(unaff_r7 + 0x14)) {
            uVar5 = *(undefined4 *)(pcVar8 + (iVar11 + 0x25a) * 4 + 4);
            *(int *)(unaff_r7 + 0xc) = iVar11 + 0x25a;
            func_0x0c4c91b0(uVar5,1);
            func_0x0c4c7e08(0);
            iVar7 = iRam2011ad40;
            if (*pcRam2011ab18 == '\x01') {
              iVar6 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
              if (iVar11 != 0) goto LAB_0c54e3ca;
              uVar14 = *(undefined4 *)(pcRam2011ab18 + 0x14);
              uVar5 = FUN_0c5465c8(iRam2011ad40,iVar6,*(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 4)
                                  );
              func_0x0c4c7fa0(uVar14,uVar5);
              uVar5 = FUN_0c548460(iRam2011ad40);
              func_0x0c4c8d60(*(undefined4 *)(pcRam2011ab18 + 0xc),0x2cbd2550,uVar5);
              if (cRam2011a322 == '\x12') {
                func_0x0c4c9160(*(undefined4 *)(pcRam2011ab18 + 0xc),0,0);
              }
              uVar5 = uRam2cd1a624;
              FUN_0c125c38(uRam2cd1a624);
              FUN_0c130d20(6,0x2cbd2558,0x2cbd229c,0x2cd35d20);
              uVar14 = *(undefined4 *)(pcRam2011ab18 + 0x10);
              uVar5 = FUN_0c125c38(uVar5);
              func_0x0c4c8d60(uVar14,0x2cb417c4,uVar5);
              FUN_0c54dc38(*(undefined4 *)(pcRam2011ab18 + 0x10),0x66,pcRam2011ab18 + iVar10,1);
            }
            else {
              iVar6 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
LAB_0c54e3ca:
              iVar15 = iVar11 * 100;
              iVar13 = (short)(ushort)(byte)pcRam2011ab18[1] * 0x30 + 0x3c0 + iRam2011ad40;
              *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(pcRam2011ab18 + iVar15 + 0x14);
              uVar5 = FUN_0c5487bc(iVar13,iVar7,(iVar6 + iVar11) % 0x18);
              func_0x0c4c7fa0(*(undefined4 *)(unaff_r7 + 8),uVar5);
              uVar5 = FUN_0c5489c4(iRam2011ad40 +
                                   (short)(ushort)(byte)pcRam2011ab18[1] * 0x30 + 0x3c0);
              func_0x0c4c8d60(*(undefined4 *)(pcRam2011ab18 + iVar15 + 0xc),0x2cbd2550,uVar5);
              if (cRam2011a322 == '\x12') {
                func_0x0c4c9160(*(undefined4 *)(pcRam2011ab18 + iVar15 + 0xc),0);
              }
              uVar16 = (uint)(byte)pcRam2011ab18[1] + *(int *)(*(int *)(unaff_r7 + 4) + 8) & 0xffff;
              uVar9 = uVar16 + 1 & 0xffff;
              if (0x17 < uVar9) {
                uVar9 = uVar16 - 0x17 & 0xffff;
              }
              iVar7 = iVar11 * 100;
              func_0x0c4c8d60(*(undefined4 *)(pcRam2011ab18 + iVar7 + 0x10),0x2cbd256c,uVar9);
              func_0x0c4c9160(*(undefined4 *)(pcRam2011ab18 + iVar7 + 0x10),0);
              FUN_0c54dc38(*(undefined4 *)(pcRam2011ab18 + iVar7 + 0x10),0x66,pcRam2011ab18 + iVar10
                           ,1);
              pcVar8 = pcRam2011ab18;
              cVar1 = pcRam2011ab18[1];
              pcRam2011ab18[1] = cVar1 + 1U;
              if (0x17 < (byte)(cVar1 + 1U)) break;
            }
            func_0x0c4c7e08(1);
            iVar7 = iVar11 * 100;
            FUN_0c988258(*(undefined4 *)(pcRam2011ab18 + *(int *)(unaff_r7 + 0xc) * 4 + 4));
            func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar7 + 0x14),3,0xffffff88,0);
            func_0x0c4c8830(*(undefined4 *)(pcRam2011ab18 + iVar7 + 0xc),1,0);
            func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar7 + 0x10),3,0xfffffff0,4);
            func_0x0c4c8830(*(undefined4 *)(pcRam2011ab18 + iVar7 + 0x10),3,0);
            func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar7 + 0xc),3,0xffffff58,4);
          }
          else {
            func_0x0c4c8960(*(undefined4 *)(pcVar8 + iVar11 * 4 + 0x96c),1);
          }
          iVar11 = iVar11 + 1;
          iVar12 = iVar12 + 0x30;
          iVar10 = iVar10 + 100;
          pcVar8 = pcRam2011ab18;
        } while (iVar11 != 0x18);
      }
      else {
        iVar10 = 0x18;
        iVar11 = 0;
        do {
          while( true ) {
            uVar4 = FUN_0c5489c4(iRam2011ad40 + iVar11 * 0x30 + 0x3c0);
            iVar12 = iRam2011ad40;
            *(undefined2 *)(pcVar8 + iVar11 * 2 + 0x9f2) = uVar4;
            pcVar8 = pcRam2011ab18;
            *(undefined2 *)(pcRam2011ab18 + iVar11 * 2 + 0xa22) =
                 *(undefined2 *)(iVar12 + iVar11 * 0x30 + 0x3d6);
            if (iVar11 < *(int *)(unaff_r7 + 0x14)) break;
            iVar12 = iVar11 * 4;
            iVar11 = iVar11 + 1;
            func_0x0c4c8960(*(undefined4 *)(pcVar8 + iVar12 + 0x96c),1);
            iVar10 = iVar10 + 100;
            pcVar8 = pcRam2011ab18;
            if (iVar11 == 0x18) goto LAB_0c54e218;
          }
          func_0x0c4c91b0(*(undefined4 *)(pcVar8 + (iVar11 + 0x25a) * 4 + 4),1);
          func_0x0c4c7e08(0);
          iVar12 = iRam2011ad40;
          if (*pcRam2011ab18 == '\x01') {
            iVar7 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
            if (iVar11 != 0) goto LAB_0c54e06c;
            uVar14 = *(undefined4 *)(pcRam2011ab18 + 0x14);
            uVar5 = FUN_0c5465c8(iRam2011ad40,iVar7,*(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 4));
            func_0x0c4c7fa0(uVar14,uVar5);
            uVar5 = FUN_0c548460(iRam2011ad40);
            func_0x0c4c8d60(*(undefined4 *)(pcRam2011ab18 + 0xc),0x2cbd2550,uVar5);
            if (cRam2011a322 == '\x12') {
              func_0x0c4c9160(*(undefined4 *)(pcRam2011ab18 + 0xc),0,0);
            }
            uVar5 = uRam2cd1a624;
            FUN_0c125c38(uRam2cd1a624);
            FUN_0c130d20(6,0x2cbd2558,0x2cbd229c,0x2cd35d20);
            uVar14 = *(undefined4 *)(pcRam2011ab18 + 0x10);
            uVar5 = FUN_0c125c38(uVar5);
            func_0x0c4c8d60(uVar14,0x2cb417c4,uVar5);
            FUN_0c54dc38(*(undefined4 *)(pcRam2011ab18 + 0x10),0x66,pcRam2011ab18 + iVar10,1);
          }
          else {
            iVar7 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
LAB_0c54e06c:
            iVar7 = iVar7 + iVar11;
            lVar3 = (longlong)_FUN_0c54e374;
            iVar13 = iVar11 * 100;
            iVar6 = (short)(ushort)(byte)pcRam2011ab18[1] * 0x30 + 0x3c0 + iRam2011ad40;
            *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(pcRam2011ab18 + iVar13 + 0x14);
            uVar5 = FUN_0c5487bc(iVar6,iVar12,
                                 iVar7 + ((int)(lVar3 * iVar7 >> 0x22) - (iVar7 >> 0x1f)) * -0x18);
            func_0x0c4c7fa0(*(undefined4 *)(unaff_r7 + 0xc),uVar5);
            uVar5 = FUN_0c5489c4(iRam2011ad40 + (short)(ushort)(byte)pcRam2011ab18[1] * 0x30 + 0x3c0
                                );
            func_0x0c4c8d60(*(undefined4 *)(pcRam2011ab18 + iVar13 + 0xc),0x2cbd2550,uVar5);
            if (cRam2011a322 == '\x12') {
              func_0x0c4c9160(*(undefined4 *)(pcRam2011ab18 + iVar13 + 0xc),0);
            }
            iVar12 = iVar11 * 100;
            uVar16 = (uint)(byte)pcRam2011ab18[1] + *(int *)(*(int *)(unaff_r7 + 4) + 8) & 0xffff;
            uVar9 = uVar16 + 1 & 0xffff;
            if (0x17 < uVar9) {
              uVar9 = uVar16 - 0x17 & 0xffff;
            }
            func_0x0c4c8d60(*(undefined4 *)(pcRam2011ab18 + iVar12 + 0x10),0x2cbd256c,uVar9);
            func_0x0c4c9160(*(undefined4 *)(pcRam2011ab18 + iVar12 + 0x10),0);
            FUN_0c54dc38(*(undefined4 *)(pcRam2011ab18 + iVar12 + 0x10),0x66,pcRam2011ab18 + iVar10,
                         1);
            pcVar8 = pcRam2011ab18;
            cVar1 = pcRam2011ab18[1];
            pcRam2011ab18[1] = cVar1 + 1U;
            if (0x17 < (byte)(cVar1 + 1U)) break;
          }
          func_0x0c4c7e08(1);
          FUN_0c988258(*(undefined4 *)(pcRam2011ab18 + (iVar11 + 0x25a) * 4 + 4));
          if (*(int *)(unaff_r7 + 8) == 9) {
            iVar12 = iVar11 * 100;
            func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar12 + 0x14),3,0xffffff88,0);
            func_0x0c4c8830(*(undefined4 *)(pcRam2011ab18 + iVar12 + 0xc),1,0);
            func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar12 + 0x10),3,0xfffffff0,4);
            func_0x0c4c8830(*(undefined4 *)(pcRam2011ab18 + iVar12 + 0x10),3,0);
            func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar12 + 0xc),3,0xffffff58,4);
          }
          else {
            iVar12 = iVar11 * 100;
            func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar12 + 0x14),1,0x78,0);
            func_0x0c4c8830(*(undefined4 *)(pcRam2011ab18 + iVar12 + 0xc),3,0);
            func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar12 + 0xc),1,0xa8,4);
            func_0x0c4c9188(*(undefined4 *)(pcRam2011ab18 + iVar12 + 0x10),1,0x10,4);
            func_0x0c4c8830(*(undefined4 *)(pcRam2011ab18 + iVar12 + 0x10),1,0);
          }
          iVar11 = iVar11 + 1;
          iVar10 = iVar10 + 100;
          pcVar8 = pcRam2011ab18;
        } while (iVar11 != 0x18);
      }
LAB_0c54e218:
      uVar9 = *(int *)(unaff_r7 + 0x14) * 0x44 + 0x3a;
      uVar4 = (undefined2)uVar9;
      if ((uVar9 & 0xffff) < 0x1e0) {
        uVar4 = 0x1e0;
      }
      *(undefined2 *)(pcVar8 + 2) = uVar4;
      return;
    }
  }
  FUN_0c130d20(6,0x2cbd252c,0x2cbd229c,0x2cd35d20);
  return;
}


