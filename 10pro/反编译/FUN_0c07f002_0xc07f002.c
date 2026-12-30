// FUN_0c07f002 @ 0xc07f002  (thumb)

int FUN_0c07f002(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 uVar9;
  int iVar10;
  code *pcVar11;
  int *unaff_r4;
  int unaff_r5;
  uint *unaff_r6;
  uint *unaff_r7;
  uint uVar12;
  uint uVar13;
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
  
  if (unaff_r6 == (uint *)0x0) {
    uVar12 = unaff_r5 - 7U & 0xff;
    *unaff_r7 = (uint)*(ushort *)(param_1 + 4);
    if (uVar12 < 4) {
LAB_0c07f116:
      uVar13 = unaff_r7[1];
      puVar1 = (undefined4 *)(uVar13 + 0x10);
      if (uVar12 != 3) {
        uVar13 = 0x2cce06bc;
      }
      else {
        param_3 = 0x400;
      }
      if (uVar12 != 3) {
        param_3 = *(uint *)(uVar13 + uVar12 * 4);
      }
      FUN_0c0ada18(*puVar1,*(undefined4 *)(unaff_r10 + 0x10),param_3);
    }
    if (unaff_r4 != (int *)0x0) goto LAB_0c07f016;
LAB_0c07f0ae:
    if ((uint)*(ushort *)(unaff_r10 + 4) != *unaff_r7) goto LAB_0c07f1ca;
    if ((*unaff_r7 == 0) || (*(short *)(unaff_r10 + 6) == 0)) {
      iVar5 = 0;
      FUN_0c0a9fa0(3,0x2cb34e34,0x196,0x2cce075c);
    }
    else {
      iVar5 = *(int *)(unaff_r10 + 0x10);
      uVar12 = *(byte *)(unaff_r10 + 1) - 7 & 0xff;
      if (uVar12 < 4) {
        iVar5 = iVar5 + *(int *)(uVar12 * 4 + 0x2cce06ac);
      }
    }
  }
  else {
    param_3 = *unaff_r6;
    *unaff_r7 = (unaff_r6[2] - param_3) + 1;
    if (unaff_r4 == (int *)0x0) {
      uVar12 = unaff_r5 - 7U & 0xff;
      if (uVar12 < 4) goto LAB_0c07f116;
      goto LAB_0c07f0ae;
    }
LAB_0c07f016:
    if ((unaff_r4[2] - *unaff_r4) + 1U != *unaff_r7) {
LAB_0c07f1ca:
      uVar9 = 0xd3;
      FUN_0c0a9fa0(3,0x2cb34e34,0xd3,0x2cce07c4);
      uVar16 = FUN_0c0a8480();
      uVar12 = (uint)((ulonglong)uVar16 >> 0x20);
      iVar5 = (int)uVar16;
      iStack_24 = iVar5 << 0x1f;
      *(undefined1 *)(in_r12 + -0xb3) = uVar9;
      if (iVar5 == 0) {
        return 0;
      }
      uStack_18 = 0x2239f240;
      uStack_1c = 0xf00f1b8;
      uStack_20 = 0x2cb3f80c;
      if (*(int *)(iVar5 + 0x10) != 0) {
        uVar13 = (uint)*(ushort *)(iVar5 + 4);
        uVar15 = (uint)*(ushort *)(iVar5 + 6);
        if ((int)((uint)*(ushort *)(iVar5 + 2) << 0x1a) < 0) {
          if ((uVar12 == 0) && (pcRam20103258 != (code *)0x0)) {
            uVar12 = (*pcRam20103258)(uVar13,*(undefined1 *)(iVar5 + 1));
          }
          if (*(ushort *)(iVar5 + 8) == uVar12) {
            return 1;
          }
          iVar6 = FUN_0c0a9518(*(undefined1 *)(iVar5 + 1));
          uVar8 = uVar13 * iVar6 + 7;
          uVar14 = uVar8 >> 3;
          if (uVar12 < uVar8 >> 3) {
            FUN_0c0a9fa0(2,0x2cb34e34,0x1c4,0x2cce0740,0x2cb34fdc,uVar14);
          }
          else {
            cVar4 = *(char *)(iVar5 + 1);
            uVar8 = uVar12;
            if (uVar12 == 0) {
              if (pcRam20103258 == (code *)0x0) {
                uVar13 = 0;
              }
              else {
                uVar8 = (*pcRam20103258)(uVar13,cVar4);
                uVar13 = uVar8 * uVar15;
              }
            }
            else {
              uVar13 = uVar15 * uVar12;
            }
            if (cVar4 == '\x14') {
              uVar13 = uVar15 * (uVar8 >> 1) + uVar13;
            }
            else {
              uVar8 = (uint)(byte)(cVar4 - 7);
              if (uVar8 < 4) {
                if (uVar8 == 3) {
                  iVar6 = 0x400;
                }
                else {
                  iVar6 = *(int *)(uVar8 * 4 + 0x2cce06bc);
                }
                uVar13 = uVar13 + iVar6;
              }
            }
            if (uVar13 <= *(uint *)(iVar5 + 0xc)) {
              uVar13 = *(byte *)(iVar5 + 1) - 7 & 0xff;
              if (uVar13 < 4) {
                iVar6 = *(int *)(uVar13 * 4 + 0x2cce06ac);
              }
              else {
                iVar6 = 0;
              }
              iVar7 = *(int *)(iVar5 + 0x10);
              if (*(ushort *)(iVar5 + 8) < uVar12) {
                iVar10 = (uVar15 - 1) * (uint)*(ushort *)(iVar5 + 8) + iVar6 + iVar7;
                iVar7 = iVar7 + uVar12 * (uVar15 - 1) + iVar6;
                if (uVar15 != 0) {
                  uVar13 = 0;
                  do {
                    FUN_0c0ada30(iVar7,iVar10,uVar14);
                    uVar13 = uVar13 + 1;
                    iVar7 = iVar7 - uVar12;
                    iVar10 = iVar10 - (uint)*(ushort *)(iVar5 + 8);
                  } while (uVar15 != uVar13);
                }
              }
              else {
                iVar7 = iVar7 + iVar6;
                if (uVar15 != 0) {
                  uVar13 = 0;
                  iVar6 = iVar7;
                  do {
                    FUN_0c0ada30(iVar6,iVar7,uVar14);
                    uVar13 = uVar13 + 1;
                    iVar6 = iVar6 + uVar12;
                    iVar7 = iVar7 + (uint)*(ushort *)(iVar5 + 8);
                  } while (uVar15 != uVar13);
                }
              }
              iVar6 = *(int *)(iVar5 + 0x18);
              *(short *)(iVar5 + 8) = (short)uVar12;
              if (*(int *)(iVar6 + 0x10) == 0) {
                return 1;
              }
              FUN_0c0a7770(auStack_38,0,0,*(ushort *)(iVar5 + 4) - 1,*(ushort *)(iVar5 + 6) - 1);
              (**(code **)(iVar6 + 0x10))(iVar5,auStack_38);
              return 1;
            }
          }
        }
      }
      return 0;
    }
    iVar5 = FUN_0c07ee50();
  }
  if (unaff_r6 == (uint *)0x0) {
    uVar12 = (uint)*(ushort *)(unaff_r7[1] + 6);
    if ((*(short *)(unaff_r7[1] + 4) == 0) || (uVar12 == 0)) {
      iVar6 = 0;
      FUN_0c0a9fa0(3,0x2cb34e34,0x196,0x2cce075c);
      uVar12 = (uint)*(ushort *)(unaff_r7[1] + 6);
      cVar4 = *(char *)(unaff_r7[1] + 1);
    }
    else {
      cVar4 = *(char *)(unaff_r7[1] + 1);
      iVar6 = *(int *)(unaff_r7[1] + 0x10);
      if ((byte)(cVar4 - 7) < 4) {
        uVar13 = 0;
        uVar12 = uVar12 - 1;
        iVar6 = iVar6 + *(int *)((uint)(byte)(cVar4 - 7) * 4 + 0x2cce06ac);
        goto LAB_0c07f050;
      }
    }
    uVar13 = 0;
    uVar12 = uVar12 - 1;
  }
  else {
    uVar15 = unaff_r7[1];
    iVar6 = FUN_0c07ee50(uVar15,*unaff_r6,unaff_r6[1]);
    uVar13 = unaff_r6[1];
    uVar12 = unaff_r6[3];
    cVar4 = *(char *)(uVar15 + 1);
  }
LAB_0c07f050:
  uVar2 = *(ushort *)(unaff_r10 + 8);
  uVar3 = *(ushort *)(unaff_r7[1] + 8);
  iVar7 = FUN_0c0a9518(cVar4);
  iVar10 = iVar7 * *unaff_r7;
  if ((int)uVar13 <= (int)uVar12) {
    *unaff_r7 = (uint)unaff_r6;
    do {
      uVar13 = uVar13 + 1;
      iVar7 = FUN_0c0ada18(iVar6,iVar5,iVar10 + 7 >> 3);
      iVar6 = iVar6 + (uint)uVar3;
      iVar5 = iVar5 + (uint)uVar2;
    } while ((int)uVar13 <= (int)uVar12);
    unaff_r6 = (uint *)*unaff_r7;
  }
  iVar5 = *(int *)(unaff_r7[1] + 0x18);
  pcVar11 = *(code **)(iVar5 + 0x10);
  if (pcVar11 != (code *)0x0) {
    if (unaff_r6 == (uint *)0x0) {
      FUN_0c0a7770(unaff_r7 + 2,0,0,*(ushort *)(unaff_r7[1] + 4) - 1);
      unaff_r6 = unaff_r7 + 2;
      pcVar11 = *(code **)(iVar5 + 0x10);
    }
    iVar7 = (*pcVar11)(unaff_r7[1],unaff_r6);
  }
  return iVar7;
}


