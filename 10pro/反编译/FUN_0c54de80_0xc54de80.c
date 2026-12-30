// FUN_0c54de80 @ 0xc54de80  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c54de80(void)

{
  char cVar1;
  short sVar2;
  longlong lVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  char *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int unaff_r7;
  int iVar14;
  int *unaff_r10;
  undefined1 *puVar15;
  uint uVar16;
  char *pcVar17;
  
  iVar5 = FUN_0c134990(unaff_r7 + 0x18);
  puVar15 = (undefined1 *)*unaff_r10;
  *(int *)(unaff_r7 + 0x10) = iVar5;
  *puVar15 = 0;
  iVar8 = *(int *)(unaff_r6 + 0xc);
  iVar6 = *(int *)(iVar5 + 0xc);
  if (iVar6 == iVar8) {
    iVar6 = *(int *)(unaff_r7 + 4);
    uVar10 = *(uint *)(iVar5 + 8);
    uVar16 = *(uint *)(iVar6 + 8);
    if (uVar10 == uVar16) {
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1;
      *puVar15 = 1;
      iVar8 = *(int *)(iVar6 + 0xc);
      iVar6 = *(int *)(*(int *)(unaff_r7 + 0x10) + 0xc);
      goto LAB_0c54dea0;
    }
    if (1 < (int)(uVar10 - uVar16)) goto LAB_0c54deca;
  }
  else {
LAB_0c54dea0:
    uVar16 = *(uint *)(*(int *)(unaff_r7 + 4) + 8);
    uVar10 = *(uint *)(*(int *)(unaff_r7 + 0x10) + 8);
    if (1 < (int)((uVar10 + iVar6 * 0x18) - (uVar16 + iVar8 * 0x18))) {
      uVar10 = uVar10 & 0xff;
      if (iVar8 < iVar6) {
        uVar10 = uVar10 + 0x18;
LAB_0c54deca:
        uVar10 = uVar10 & 0xff;
      }
      uVar10 = (uVar10 - 1) - uVar16 & 0xff;
      *(uint *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) - uVar10;
      goto LAB_0c54deda;
    }
  }
  uVar10 = 0;
LAB_0c54deda:
  puVar15[1] = (char)uVar10;
  FUN_0c548d44();
  FUN_0c130d20(6,0x2cbd244c,0x2cbd229c,0x2cd35d20);
  iVar5 = *unaff_r10;
  if (iVar5 == 0) {
    FUN_0c130d20(3,0x2cbd2424,0x2cbf6748,0x2cd35cec);
  }
  else {
    iVar14 = 0x3c0;
    iVar8 = 0;
    iVar6 = *unaff_r5;
    do {
      sVar2 = *(short *)(iVar5 + iVar8 * 2 + 0x9f2);
      iVar5 = FUN_0c5489c4(iVar6 + iVar14);
      iVar14 = iVar14 + 0x30;
      if (sVar2 != iVar5) {
LAB_0c54dfd0:
        FUN_0c130d20(6,0x2cbd2490,0x2cbd229c,0x2cd35cec);
        goto LAB_0c54dfdc;
      }
      iVar5 = *unaff_r10;
      iVar6 = *unaff_r5;
      iVar11 = iVar8 * 2;
      iVar13 = iVar8 * 0x30;
      iVar8 = iVar8 + 1;
      if (*(short *)(iVar5 + iVar11 + 0xa22) != *(short *)(iVar6 + iVar13 + 0x3d6))
      goto LAB_0c54dfd0;
    } while (iVar8 != 0x18);
    iVar8 = *(int *)(unaff_r7 + 0x14);
    FUN_0c130d20(6,0x2cbd24b0,0x2cbd229c,0x2cd35cec);
    iVar6 = *unaff_r10;
    cVar1 = *unaff_r4;
    iVar5 = *unaff_r5;
    if ((((*(int *)(iVar6 + 0x9e8) != iVar8) ||
         (*(short *)(iVar6 + 0x9ee) != *(short *)(iVar5 + 0x3be))) ||
        (*(char *)(iVar6 + 0x9e4) != cVar1)) ||
       ((cRam2011a323 != '\0' || ((int)*(short *)(iVar6 + 0x9ec) != (uint)*(ushort *)(iVar5 + 200)))
       )) {
      *(undefined4 *)(iVar6 + 0x9e8) = *(undefined4 *)(unaff_r7 + 0x14);
      uVar4 = *(undefined2 *)(iVar5 + 0x3be);
      *(char *)(iVar6 + 0x9e4) = cVar1;
      *(undefined2 *)(iVar6 + 0x9ee) = uVar4;
      *(undefined2 *)(iVar6 + 0x9ec) = *(undefined2 *)(iVar5 + 200);
      FUN_0c130d20(6,0x2cbd2504,0x2cbd229c,0x2cd35cec);
LAB_0c54dfdc:
      iVar5 = *unaff_r10;
      *(char *)(iVar5 + 0x9f0) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 8);
      if (*(int *)(unaff_r7 + 8) == 0x12) {
        iVar8 = 0x18;
        iVar14 = 0x3c0;
        iVar6 = 0;
        do {
          uVar4 = FUN_0c5489c4(*unaff_r5 + iVar14);
          iVar11 = *unaff_r5;
          *(undefined2 *)(iVar5 + iVar6 * 2 + 0x9f2) = uVar4;
          iVar5 = *unaff_r10;
          *(undefined2 *)(iVar5 + iVar6 * 2 + 0xa22) =
               *(undefined2 *)(iVar11 + iVar6 * 0x30 + 0x3d6);
          if (iVar6 < *(int *)(unaff_r7 + 0x14)) {
            uVar7 = *(undefined4 *)(iVar5 + (iVar6 + 0x25a) * 4 + 4);
            *(int *)(unaff_r7 + 0xc) = iVar6 + 0x25a;
            func_0x0c4c91b0(uVar7,1);
            func_0x0c4c7e08(0);
            pcVar17 = (char *)*unaff_r10;
            if (*pcVar17 == '\x01') {
              iVar5 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
              if (iVar6 != 0) goto LAB_0c54e3ca;
              uVar12 = *(undefined4 *)(pcVar17 + 0x14);
              uVar7 = FUN_0c5465c8(*unaff_r5,iVar5,*(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 4));
              func_0x0c4c7fa0(uVar12,uVar7);
              uVar7 = FUN_0c548460(*unaff_r5);
              func_0x0c4c8d60(*(undefined4 *)(*unaff_r10 + 0xc),0x2cbd2550,uVar7);
              if (cRam2011a322 == '\x12') {
                func_0x0c4c9160(*(undefined4 *)(*unaff_r10 + 0xc),0,0);
              }
              uVar7 = uRam2cd1a624;
              FUN_0c125c38(uRam2cd1a624);
              FUN_0c130d20(6,0x2cbd2558,0x2cbd229c,0x2cd35d20);
              uVar12 = *(undefined4 *)(*unaff_r10 + 0x10);
              uVar7 = FUN_0c125c38(uVar7);
              func_0x0c4c8d60(uVar12,0x2cb417c4,uVar7);
              FUN_0c54dc38(*(undefined4 *)(*unaff_r10 + 0x10),0x66,*unaff_r10 + iVar8,1);
            }
            else {
              iVar5 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
LAB_0c54e3ca:
              iVar13 = iVar6 * 100;
              bVar9 = pcVar17[1];
              iVar11 = *unaff_r5;
              *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(pcVar17 + iVar13 + 0x14);
              uVar7 = FUN_0c5487bc((short)(ushort)bVar9 * 0x30 + 0x3c0 + iVar11,iVar11,
                                   (iVar5 + iVar6) % 0x18);
              func_0x0c4c7fa0(*(undefined4 *)(unaff_r7 + 8),uVar7);
              uVar7 = FUN_0c5489c4(*unaff_r5 +
                                   (short)(ushort)*(byte *)(*unaff_r10 + 1) * 0x30 + 0x3c0);
              func_0x0c4c8d60(*(undefined4 *)(*unaff_r10 + iVar13 + 0xc),0x2cbd2550,uVar7);
              if (cRam2011a322 == '\x12') {
                func_0x0c4c9160(*(undefined4 *)(*unaff_r10 + iVar13 + 0xc),0);
              }
              uVar16 = (uint)*(byte *)(*unaff_r10 + 1) + *(int *)(*(int *)(unaff_r7 + 4) + 8) &
                       0xffff;
              uVar10 = uVar16 + 1 & 0xffff;
              if (0x17 < uVar10) {
                uVar10 = uVar16 - 0x17 & 0xffff;
              }
              iVar5 = iVar6 * 100;
              func_0x0c4c8d60(*(undefined4 *)(*unaff_r10 + iVar5 + 0x10),0x2cbd256c,uVar10);
              func_0x0c4c9160(*(undefined4 *)(*unaff_r10 + iVar5 + 0x10),0);
              FUN_0c54dc38(*(undefined4 *)(iVar5 + *unaff_r10 + 0x10),0x66,*unaff_r10 + iVar8,1);
              iVar5 = *unaff_r10;
              bVar9 = *(char *)(iVar5 + 1) + 1;
              *(byte *)(iVar5 + 1) = bVar9;
              if (0x17 < bVar9) break;
            }
            func_0x0c4c7e08(1);
            iVar5 = iVar6 * 100;
            FUN_0c988258(*(undefined4 *)(*unaff_r10 + *(int *)(unaff_r7 + 0xc) * 4 + 4));
            func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar5 + 0x14),3,0xffffff88,0);
            func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + iVar5 + 0xc),1,0);
            func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar5 + 0x10),3,0xfffffff0,4);
            func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + iVar5 + 0x10),3,0);
            func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar5 + 0xc),3,0xffffff58,4);
          }
          else {
            func_0x0c4c8960(*(undefined4 *)(iVar5 + iVar6 * 4 + 0x96c),1);
          }
          iVar6 = iVar6 + 1;
          iVar5 = *unaff_r10;
          iVar14 = iVar14 + 0x30;
          iVar8 = iVar8 + 100;
        } while (iVar6 != 0x18);
      }
      else {
        iVar8 = 0x18;
        iVar6 = 0;
        do {
          while( true ) {
            uVar4 = FUN_0c5489c4(*unaff_r5 + iVar6 * 0x30 + 0x3c0);
            iVar14 = *unaff_r5;
            *(undefined2 *)(iVar5 + iVar6 * 2 + 0x9f2) = uVar4;
            iVar5 = *unaff_r10;
            *(undefined2 *)(iVar5 + iVar6 * 2 + 0xa22) =
                 *(undefined2 *)(iVar14 + iVar6 * 0x30 + 0x3d6);
            if (iVar6 < *(int *)(unaff_r7 + 0x14)) break;
            iVar14 = iVar6 * 4;
            iVar6 = iVar6 + 1;
            func_0x0c4c8960(*(undefined4 *)(iVar5 + iVar14 + 0x96c),1);
            iVar5 = *unaff_r10;
            iVar8 = iVar8 + 100;
            if (iVar6 == 0x18) goto LAB_0c54e218;
          }
          func_0x0c4c91b0(*(undefined4 *)(iVar5 + (iVar6 + 0x25a) * 4 + 4),1);
          func_0x0c4c7e08(0);
          pcVar17 = (char *)*unaff_r10;
          if (*pcVar17 == '\x01') {
            iVar5 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
            if (iVar6 != 0) goto LAB_0c54e06c;
            uVar12 = *(undefined4 *)(pcVar17 + 0x14);
            uVar7 = FUN_0c5465c8(*unaff_r5,iVar5,*(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 4));
            func_0x0c4c7fa0(uVar12,uVar7);
            uVar7 = FUN_0c548460(*unaff_r5);
            func_0x0c4c8d60(*(undefined4 *)(*unaff_r10 + 0xc),0x2cbd2550,uVar7);
            if (cRam2011a322 == '\x12') {
              func_0x0c4c9160(*(undefined4 *)(*unaff_r10 + 0xc),0,0);
            }
            uVar7 = uRam2cd1a624;
            FUN_0c125c38(uRam2cd1a624);
            FUN_0c130d20(6,0x2cbd2558,0x2cbd229c,0x2cd35d20);
            uVar12 = *(undefined4 *)(*unaff_r10 + 0x10);
            uVar7 = FUN_0c125c38(uVar7);
            func_0x0c4c8d60(uVar12,0x2cb417c4,uVar7);
            FUN_0c54dc38(*(undefined4 *)(*unaff_r10 + 0x10),0x66,*unaff_r10 + iVar8,1);
          }
          else {
            iVar5 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
LAB_0c54e06c:
            iVar5 = iVar5 + iVar6;
            lVar3 = (longlong)_FUN_0c54e374;
            iVar11 = iVar6 * 100;
            bVar9 = pcVar17[1];
            iVar14 = *unaff_r5;
            *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(pcVar17 + iVar11 + 0x14);
            uVar7 = FUN_0c5487bc((short)(ushort)bVar9 * 0x30 + 0x3c0 + iVar14,iVar14,
                                 iVar5 + ((int)(lVar3 * iVar5 >> 0x22) - (iVar5 >> 0x1f)) * -0x18);
            func_0x0c4c7fa0(*(undefined4 *)(unaff_r7 + 0xc),uVar7);
            uVar7 = FUN_0c5489c4(*unaff_r5 + (short)(ushort)*(byte *)(*unaff_r10 + 1) * 0x30 + 0x3c0
                                );
            func_0x0c4c8d60(*(undefined4 *)(*unaff_r10 + iVar11 + 0xc),0x2cbd2550,uVar7);
            if (cRam2011a322 == '\x12') {
              func_0x0c4c9160(*(undefined4 *)(*unaff_r10 + iVar11 + 0xc),0);
            }
            iVar5 = iVar6 * 100;
            uVar16 = (uint)*(byte *)(*unaff_r10 + 1) + *(int *)(*(int *)(unaff_r7 + 4) + 8) & 0xffff
            ;
            uVar10 = uVar16 + 1 & 0xffff;
            if (0x17 < uVar10) {
              uVar10 = uVar16 - 0x17 & 0xffff;
            }
            func_0x0c4c8d60(*(undefined4 *)(*unaff_r10 + iVar5 + 0x10),0x2cbd256c,uVar10);
            func_0x0c4c9160(*(undefined4 *)(*unaff_r10 + iVar5 + 0x10),0);
            FUN_0c54dc38(*(undefined4 *)(iVar5 + *unaff_r10 + 0x10),0x66,*unaff_r10 + iVar8,1);
            iVar5 = *unaff_r10;
            bVar9 = *(char *)(iVar5 + 1) + 1;
            *(byte *)(iVar5 + 1) = bVar9;
            if (0x17 < bVar9) break;
          }
          func_0x0c4c7e08(1);
          FUN_0c988258(*(undefined4 *)(*unaff_r10 + (iVar6 + 0x25a) * 4 + 4));
          if (*(int *)(unaff_r7 + 8) == 9) {
            iVar5 = iVar6 * 100;
            func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar5 + 0x14),3,0xffffff88,0);
            func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + iVar5 + 0xc),1,0);
            func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar5 + 0x10),3,0xfffffff0,4);
            func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + iVar5 + 0x10),3,0);
            func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar5 + 0xc),3,0xffffff58,4);
          }
          else {
            iVar5 = iVar6 * 100;
            func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar5 + 0x14),1,0x78,0);
            func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + iVar5 + 0xc),3,0);
            func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar5 + 0xc),1,0xa8,4);
            func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar5 + 0x10),1,0x10,4);
            func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + iVar5 + 0x10),1,0);
          }
          iVar6 = iVar6 + 1;
          iVar5 = *unaff_r10;
          iVar8 = iVar8 + 100;
        } while (iVar6 != 0x18);
      }
LAB_0c54e218:
      uVar10 = *(int *)(unaff_r7 + 0x14) * 0x44 + 0x3a;
      uVar4 = (undefined2)uVar10;
      if ((uVar10 & 0xffff) < 0x1e0) {
        uVar4 = 0x1e0;
      }
      *(undefined2 *)(iVar5 + 2) = uVar4;
      return;
    }
  }
  FUN_0c130d20(6,0x2cbd252c,0x2cbd229c,0x2cd35d20);
  return;
}


