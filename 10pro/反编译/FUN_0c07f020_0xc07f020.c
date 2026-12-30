// FUN_0c07f020 @ 0xc07f020  (thumb)

int FUN_0c07f020(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 uVar7;
  int iVar8;
  code *pcVar9;
  uint uVar10;
  int *unaff_r6;
  uint uVar11;
  int *unaff_r7;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int unaff_r10;
  int iVar16;
  int in_r12;
  undefined8 uVar17;
  undefined1 auStack_38 [20];
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (param_4 != param_3) {
    uVar7 = 0xd3;
    FUN_0c0a9fa0(3,0x2cb34e34,0xd3,0x2cce07c4);
    uVar17 = FUN_0c0a8480();
    uVar10 = (uint)((ulonglong)uVar17 >> 0x20);
    iVar4 = (int)uVar17;
    iStack_24 = iVar4 << 0x1f;
    *(undefined1 *)(in_r12 + -0xb3) = uVar7;
    if (iVar4 == 0) {
      return 0;
    }
    uStack_18 = 0x2239f240;
    uStack_1c = 0xf00f1b8;
    uStack_20 = 0x2cb3f80c;
    if (*(int *)(iVar4 + 0x10) != 0) {
      uVar11 = (uint)*(ushort *)(iVar4 + 4);
      uVar13 = (uint)*(ushort *)(iVar4 + 6);
      if ((int)((uint)*(ushort *)(iVar4 + 2) << 0x1a) < 0) {
        if ((uVar10 == 0) && (pcRam20103258 != (code *)0x0)) {
          uVar10 = (*pcRam20103258)(uVar11,*(undefined1 *)(iVar4 + 1));
        }
        if (*(ushort *)(iVar4 + 8) == uVar10) {
          return 1;
        }
        iVar5 = FUN_0c0a9518(*(undefined1 *)(iVar4 + 1));
        uVar6 = uVar11 * iVar5 + 7;
        uVar15 = uVar6 >> 3;
        if (uVar10 < uVar6 >> 3) {
          FUN_0c0a9fa0(2,0x2cb34e34,0x1c4,0x2cce0740,0x2cb34fdc,uVar15);
        }
        else {
          cVar3 = *(char *)(iVar4 + 1);
          uVar6 = uVar10;
          if (uVar10 == 0) {
            if (pcRam20103258 == (code *)0x0) {
              uVar11 = 0;
            }
            else {
              uVar6 = (*pcRam20103258)(uVar11,cVar3);
              uVar11 = uVar6 * uVar13;
            }
          }
          else {
            uVar11 = uVar13 * uVar10;
          }
          if (cVar3 == '\x14') {
            uVar11 = uVar13 * (uVar6 >> 1) + uVar11;
          }
          else {
            uVar6 = (uint)(byte)(cVar3 - 7);
            if (uVar6 < 4) {
              if (uVar6 == 3) {
                iVar5 = 0x400;
              }
              else {
                iVar5 = *(int *)(uVar6 * 4 + 0x2cce06bc);
              }
              uVar11 = uVar11 + iVar5;
            }
          }
          if (uVar11 <= *(uint *)(iVar4 + 0xc)) {
            uVar11 = *(byte *)(iVar4 + 1) - 7 & 0xff;
            if (uVar11 < 4) {
              iVar5 = *(int *)(uVar11 * 4 + 0x2cce06ac);
            }
            else {
              iVar5 = 0;
            }
            iVar14 = *(int *)(iVar4 + 0x10);
            if (*(ushort *)(iVar4 + 8) < uVar10) {
              iVar12 = (uVar13 - 1) * (uint)*(ushort *)(iVar4 + 8) + iVar5 + iVar14;
              iVar14 = iVar14 + uVar10 * (uVar13 - 1) + iVar5;
              if (uVar13 != 0) {
                uVar11 = 0;
                do {
                  FUN_0c0ada30(iVar14,iVar12,uVar15);
                  uVar11 = uVar11 + 1;
                  iVar14 = iVar14 - uVar10;
                  iVar12 = iVar12 - (uint)*(ushort *)(iVar4 + 8);
                } while (uVar13 != uVar11);
              }
            }
            else {
              iVar14 = iVar14 + iVar5;
              if (uVar13 != 0) {
                uVar11 = 0;
                iVar5 = iVar14;
                do {
                  FUN_0c0ada30(iVar5,iVar14,uVar15);
                  uVar11 = uVar11 + 1;
                  iVar5 = iVar5 + uVar10;
                  iVar14 = iVar14 + (uint)*(ushort *)(iVar4 + 8);
                } while (uVar13 != uVar11);
              }
            }
            iVar5 = *(int *)(iVar4 + 0x18);
            *(short *)(iVar4 + 8) = (short)uVar10;
            if (*(int *)(iVar5 + 0x10) == 0) {
              return 1;
            }
            FUN_0c0a7770(auStack_38,0,0,*(ushort *)(iVar4 + 4) - 1,*(ushort *)(iVar4 + 6) - 1);
            (**(code **)(iVar5 + 0x10))(iVar4,auStack_38);
            return 1;
          }
        }
      }
    }
    return 0;
  }
  iVar4 = FUN_0c07ee50();
  if (unaff_r6 == (int *)0x0) {
    uVar10 = (uint)*(ushort *)(unaff_r7[1] + 6);
    if ((*(short *)(unaff_r7[1] + 4) == 0) || (uVar10 == 0)) {
      iVar5 = 0;
      FUN_0c0a9fa0(3,0x2cb34e34,0x196,0x2cce075c);
      uVar10 = (uint)*(ushort *)(unaff_r7[1] + 6);
      cVar3 = *(char *)(unaff_r7[1] + 1);
    }
    else {
      cVar3 = *(char *)(unaff_r7[1] + 1);
      iVar5 = *(int *)(unaff_r7[1] + 0x10);
      if ((byte)(cVar3 - 7) < 4) {
        iVar14 = 0;
        iVar12 = uVar10 - 1;
        iVar5 = iVar5 + *(int *)((uint)(byte)(cVar3 - 7) * 4 + 0x2cce06ac);
        goto LAB_0c07f050;
      }
    }
    iVar14 = 0;
    iVar12 = uVar10 - 1;
  }
  else {
    iVar16 = unaff_r7[1];
    iVar5 = FUN_0c07ee50(iVar16,*unaff_r6,unaff_r6[1]);
    iVar14 = unaff_r6[1];
    iVar12 = unaff_r6[3];
    cVar3 = *(char *)(iVar16 + 1);
  }
LAB_0c07f050:
  uVar1 = *(ushort *)(unaff_r10 + 8);
  uVar2 = *(ushort *)(unaff_r7[1] + 8);
  iVar16 = FUN_0c0a9518(cVar3);
  iVar8 = iVar16 * *unaff_r7;
  if (iVar14 <= iVar12) {
    *unaff_r7 = (int)unaff_r6;
    do {
      iVar14 = iVar14 + 1;
      iVar16 = FUN_0c0ada18(iVar5,iVar4,iVar8 + 7 >> 3);
      iVar5 = iVar5 + (uint)uVar2;
      iVar4 = iVar4 + (uint)uVar1;
    } while (iVar14 <= iVar12);
    unaff_r6 = (int *)*unaff_r7;
  }
  iVar4 = *(int *)(unaff_r7[1] + 0x18);
  pcVar9 = *(code **)(iVar4 + 0x10);
  if (pcVar9 != (code *)0x0) {
    if (unaff_r6 == (int *)0x0) {
      FUN_0c0a7770(unaff_r7 + 2,0,0,*(ushort *)(unaff_r7[1] + 4) - 1);
      unaff_r6 = unaff_r7 + 2;
      pcVar9 = *(code **)(iVar4 + 0x10);
    }
    iVar16 = (*pcVar9)(unaff_r7[1],unaff_r6);
  }
  return iVar16;
}


