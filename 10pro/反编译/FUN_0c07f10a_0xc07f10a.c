// FUN_0c07f10a @ 0xc07f10a  (thumb)

int FUN_0c07f10a(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined1 uVar7;
  int iVar8;
  code *pcVar9;
  uint uVar10;
  int iVar11;
  int *unaff_r4;
  int iVar12;
  int unaff_r5;
  uint uVar13;
  uint *unaff_r6;
  uint *unaff_r7;
  uint uVar14;
  int unaff_r10;
  uint uVar15;
  int in_r12;
  undefined8 uVar16;
  undefined1 auStack_38 [20];
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar13 = unaff_r5 - 7U & 0xff;
  *unaff_r7 = (uint)*(ushort *)(param_1 + 4);
  if (uVar13 < 4) {
    uVar10 = unaff_r7[1];
    puVar1 = (undefined4 *)(uVar10 + 0x10);
    if (uVar13 != 3) {
      uVar10 = 0x2cce06bc;
    }
    else {
      param_3 = 0x400;
    }
    if (uVar13 != 3) {
      param_3 = *(undefined4 *)(uVar10 + uVar13 * 4);
    }
    FUN_0c0ada18(*puVar1,*(undefined4 *)(unaff_r10 + 0x10),param_3);
  }
  if (unaff_r4 == (int *)0x0) {
    if ((uint)*(ushort *)(unaff_r10 + 4) != *unaff_r7) {
LAB_0c07f1ca:
      uVar7 = 0xd3;
      FUN_0c0a9fa0(3,0x2cb34e34,0xd3,0x2cce07c4);
      uVar16 = FUN_0c0a8480();
      uVar13 = (uint)((ulonglong)uVar16 >> 0x20);
      iVar11 = (int)uVar16;
      iStack_24 = iVar11 << 0x1f;
      *(undefined1 *)(in_r12 + -0xb3) = uVar7;
      if (iVar11 == 0) {
        return 0;
      }
      uStack_18 = 0x2239f240;
      uStack_1c = 0xf00f1b8;
      uStack_20 = 0x2cb3f80c;
      if (*(int *)(iVar11 + 0x10) != 0) {
        uVar10 = (uint)*(ushort *)(iVar11 + 4);
        uVar15 = (uint)*(ushort *)(iVar11 + 6);
        if ((int)((uint)*(ushort *)(iVar11 + 2) << 0x1a) < 0) {
          if ((uVar13 == 0) && (pcRam20103258 != (code *)0x0)) {
            uVar13 = (*pcRam20103258)(uVar10,*(undefined1 *)(iVar11 + 1));
          }
          if (*(ushort *)(iVar11 + 8) == uVar13) {
            return 1;
          }
          iVar12 = FUN_0c0a9518(*(undefined1 *)(iVar11 + 1));
          uVar6 = uVar10 * iVar12 + 7;
          uVar14 = uVar6 >> 3;
          if (uVar13 < uVar6 >> 3) {
            FUN_0c0a9fa0(2,0x2cb34e34,0x1c4,0x2cce0740,0x2cb34fdc,uVar14);
          }
          else {
            cVar4 = *(char *)(iVar11 + 1);
            uVar6 = uVar13;
            if (uVar13 == 0) {
              if (pcRam20103258 == (code *)0x0) {
                uVar10 = 0;
              }
              else {
                uVar6 = (*pcRam20103258)(uVar10,cVar4);
                uVar10 = uVar6 * uVar15;
              }
            }
            else {
              uVar10 = uVar15 * uVar13;
            }
            if (cVar4 == '\x14') {
              uVar10 = uVar15 * (uVar6 >> 1) + uVar10;
            }
            else {
              uVar6 = (uint)(byte)(cVar4 - 7);
              if (uVar6 < 4) {
                if (uVar6 == 3) {
                  iVar12 = 0x400;
                }
                else {
                  iVar12 = *(int *)(uVar6 * 4 + 0x2cce06bc);
                }
                uVar10 = uVar10 + iVar12;
              }
            }
            if (uVar10 <= *(uint *)(iVar11 + 0xc)) {
              uVar10 = *(byte *)(iVar11 + 1) - 7 & 0xff;
              if (uVar10 < 4) {
                iVar12 = *(int *)(uVar10 * 4 + 0x2cce06ac);
              }
              else {
                iVar12 = 0;
              }
              iVar5 = *(int *)(iVar11 + 0x10);
              if (*(ushort *)(iVar11 + 8) < uVar13) {
                iVar8 = (uVar15 - 1) * (uint)*(ushort *)(iVar11 + 8) + iVar12 + iVar5;
                iVar5 = iVar5 + uVar13 * (uVar15 - 1) + iVar12;
                if (uVar15 != 0) {
                  uVar10 = 0;
                  do {
                    FUN_0c0ada30(iVar5,iVar8,uVar14);
                    uVar10 = uVar10 + 1;
                    iVar5 = iVar5 - uVar13;
                    iVar8 = iVar8 - (uint)*(ushort *)(iVar11 + 8);
                  } while (uVar15 != uVar10);
                }
              }
              else {
                iVar5 = iVar5 + iVar12;
                if (uVar15 != 0) {
                  uVar10 = 0;
                  iVar12 = iVar5;
                  do {
                    FUN_0c0ada30(iVar12,iVar5,uVar14);
                    uVar10 = uVar10 + 1;
                    iVar12 = iVar12 + uVar13;
                    iVar5 = iVar5 + (uint)*(ushort *)(iVar11 + 8);
                  } while (uVar15 != uVar10);
                }
              }
              iVar12 = *(int *)(iVar11 + 0x18);
              *(short *)(iVar11 + 8) = (short)uVar13;
              if (*(int *)(iVar12 + 0x10) == 0) {
                return 1;
              }
              FUN_0c0a7770(auStack_38,0,0,*(ushort *)(iVar11 + 4) - 1,*(ushort *)(iVar11 + 6) - 1);
              (**(code **)(iVar12 + 0x10))(iVar11,auStack_38);
              return 1;
            }
          }
        }
      }
      return 0;
    }
    if ((*unaff_r7 == 0) || (*(short *)(unaff_r10 + 6) == 0)) {
      iVar11 = 0;
      FUN_0c0a9fa0(3,0x2cb34e34,0x196,0x2cce075c);
    }
    else {
      iVar11 = *(int *)(unaff_r10 + 0x10);
      uVar13 = *(byte *)(unaff_r10 + 1) - 7 & 0xff;
      if (uVar13 < 4) {
        iVar11 = iVar11 + *(int *)(uVar13 * 4 + 0x2cce06ac);
      }
    }
  }
  else {
    if ((unaff_r4[2] - *unaff_r4) + 1U != *unaff_r7) goto LAB_0c07f1ca;
    iVar11 = FUN_0c07ee50();
  }
  if (unaff_r6 == (uint *)0x0) {
    uVar10 = (uint)*(ushort *)(unaff_r7[1] + 6);
    if ((*(short *)(unaff_r7[1] + 4) == 0) || (uVar10 == 0)) {
      iVar12 = 0;
      FUN_0c0a9fa0(3,0x2cb34e34,0x196,0x2cce075c);
      uVar10 = (uint)*(ushort *)(unaff_r7[1] + 6);
      cVar4 = *(char *)(unaff_r7[1] + 1);
    }
    else {
      cVar4 = *(char *)(unaff_r7[1] + 1);
      iVar12 = *(int *)(unaff_r7[1] + 0x10);
      if ((byte)(cVar4 - 7) < 4) {
        uVar13 = 0;
        uVar10 = uVar10 - 1;
        iVar12 = iVar12 + *(int *)((uint)(byte)(cVar4 - 7) * 4 + 0x2cce06ac);
        goto LAB_0c07f050;
      }
    }
    uVar13 = 0;
    uVar10 = uVar10 - 1;
  }
  else {
    uVar15 = unaff_r7[1];
    iVar12 = FUN_0c07ee50(uVar15,*unaff_r6,unaff_r6[1]);
    uVar13 = unaff_r6[1];
    uVar10 = unaff_r6[3];
    cVar4 = *(char *)(uVar15 + 1);
  }
LAB_0c07f050:
  uVar2 = *(ushort *)(unaff_r10 + 8);
  uVar3 = *(ushort *)(unaff_r7[1] + 8);
  iVar5 = FUN_0c0a9518(cVar4);
  iVar8 = iVar5 * *unaff_r7;
  if ((int)uVar13 <= (int)uVar10) {
    *unaff_r7 = (uint)unaff_r6;
    do {
      uVar13 = uVar13 + 1;
      iVar5 = FUN_0c0ada18(iVar12,iVar11,iVar8 + 7 >> 3);
      iVar12 = iVar12 + (uint)uVar3;
      iVar11 = iVar11 + (uint)uVar2;
    } while ((int)uVar13 <= (int)uVar10);
    unaff_r6 = (uint *)*unaff_r7;
  }
  iVar11 = *(int *)(unaff_r7[1] + 0x18);
  pcVar9 = *(code **)(iVar11 + 0x10);
  if (pcVar9 != (code *)0x0) {
    if (unaff_r6 == (uint *)0x0) {
      FUN_0c0a7770(unaff_r7 + 2,0,0,*(ushort *)(unaff_r7[1] + 4) - 1);
      unaff_r6 = unaff_r7 + 2;
      pcVar9 = *(code **)(iVar11 + 0x10);
    }
    iVar5 = (*pcVar9)(unaff_r7[1],unaff_r6);
  }
  return iVar5;
}


