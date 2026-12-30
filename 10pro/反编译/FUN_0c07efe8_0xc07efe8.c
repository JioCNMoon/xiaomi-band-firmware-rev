// FUN_0c07efe8 @ 0xc07efe8  (thumb)

int FUN_0c07efe8(int param_1,int *param_2,int param_3,int *param_4)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 uVar8;
  int iVar9;
  code *pcVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int in_r12;
  undefined8 uVar17;
  undefined1 auStack_90 [20];
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint uStack_40;
  int aiStack_38 [5];
  
  cVar3 = *(char *)(param_1 + 1);
  if (cVar3 != *(char *)(param_3 + 1)) {
    FUN_0c0a9fa0(3,0x2cb34e34,0xc3,0x2cce07c4);
    FUN_0c0a8480();
    goto LAB_0c07f1ca;
  }
  if (param_2 == (int *)0x0) {
    uStack_40 = (uint)*(ushort *)(param_1 + 4);
    uVar11 = (uint)(byte)(cVar3 - 7);
    iVar4 = param_3;
    if (uVar11 < 4) {
LAB_0c07f116:
      if (uVar11 != 3) {
        iVar5 = 0x2cce06bc;
      }
      else {
        iVar4 = 0x400;
        iVar5 = param_1;
      }
      if (uVar11 != 3) {
        iVar4 = *(int *)(iVar5 + uVar11 * 4);
      }
      FUN_0c0ada18(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_3 + 0x10),iVar4);
    }
    if (param_4 != (int *)0x0) goto LAB_0c07f016;
LAB_0c07f0ae:
    if (*(ushort *)(param_3 + 4) != uStack_40) goto LAB_0c07f1ca;
    if ((uStack_40 == 0) || (*(short *)(param_3 + 6) == 0)) {
      iVar4 = 0;
      FUN_0c0a9fa0(3,0x2cb34e34,0x196,0x2cce075c);
    }
    else {
      iVar4 = *(int *)(param_3 + 0x10);
      uVar11 = *(byte *)(param_3 + 1) - 7 & 0xff;
      if (uVar11 < 4) {
        iVar4 = iVar4 + *(int *)(uVar11 * 4 + 0x2cce06ac);
      }
    }
  }
  else {
    uStack_40 = (param_2[2] - *param_2) + 1;
    if (param_4 == (int *)0x0) {
      uVar11 = (uint)(byte)(cVar3 - 7);
      iVar4 = *param_2;
      if (uVar11 < 4) goto LAB_0c07f116;
      goto LAB_0c07f0ae;
    }
LAB_0c07f016:
    if ((param_4[2] - *param_4) + 1U != uStack_40) {
LAB_0c07f1ca:
      uVar8 = 0xd3;
      FUN_0c0a9fa0(3,0x2cb34e34,0xd3,0x2cce07c4);
      uVar17 = FUN_0c0a8480();
      uVar11 = (uint)((ulonglong)uVar17 >> 0x20);
      iVar4 = (int)uVar17;
      iStack_7c = iVar4 << 0x1f;
      *(undefined1 *)(in_r12 + -0xb3) = uVar8;
      if (iVar4 == 0) {
        return 0;
      }
      uStack_70 = 0x2239f240;
      uStack_74 = 0xf00f1b8;
      uStack_78 = 0x2cb3f80c;
      if (*(int *)(iVar4 + 0x10) != 0) {
        uVar12 = (uint)*(ushort *)(iVar4 + 4);
        uVar14 = (uint)*(ushort *)(iVar4 + 6);
        if ((int)((uint)*(ushort *)(iVar4 + 2) << 0x1a) < 0) {
          if ((uVar11 == 0) && (pcRam20103258 != (code *)0x0)) {
            uVar11 = (*pcRam20103258)(uVar12,*(undefined1 *)(iVar4 + 1));
          }
          if (*(ushort *)(iVar4 + 8) == uVar11) {
            return 1;
          }
          iVar5 = FUN_0c0a9518(*(undefined1 *)(iVar4 + 1));
          uVar7 = uVar12 * iVar5 + 7;
          uVar16 = uVar7 >> 3;
          if (uVar11 < uVar7 >> 3) {
            FUN_0c0a9fa0(2,0x2cb34e34,0x1c4,0x2cce0740,0x2cb34fdc,uVar16);
          }
          else {
            cVar3 = *(char *)(iVar4 + 1);
            uVar7 = uVar11;
            if (uVar11 == 0) {
              if (pcRam20103258 == (code *)0x0) {
                uVar12 = 0;
              }
              else {
                uVar7 = (*pcRam20103258)(uVar12,cVar3);
                uVar12 = uVar7 * uVar14;
              }
            }
            else {
              uVar12 = uVar14 * uVar11;
            }
            if (cVar3 == '\x14') {
              uVar12 = uVar14 * (uVar7 >> 1) + uVar12;
            }
            else {
              uVar7 = (uint)(byte)(cVar3 - 7);
              if (uVar7 < 4) {
                if (uVar7 == 3) {
                  iVar5 = 0x400;
                }
                else {
                  iVar5 = *(int *)(uVar7 * 4 + 0x2cce06bc);
                }
                uVar12 = uVar12 + iVar5;
              }
            }
            if (uVar12 <= *(uint *)(iVar4 + 0xc)) {
              uVar12 = *(byte *)(iVar4 + 1) - 7 & 0xff;
              if (uVar12 < 4) {
                iVar5 = *(int *)(uVar12 * 4 + 0x2cce06ac);
              }
              else {
                iVar5 = 0;
              }
              iVar15 = *(int *)(iVar4 + 0x10);
              if (*(ushort *)(iVar4 + 8) < uVar11) {
                iVar13 = (uVar14 - 1) * (uint)*(ushort *)(iVar4 + 8) + iVar5 + iVar15;
                iVar15 = iVar15 + uVar11 * (uVar14 - 1) + iVar5;
                if (uVar14 != 0) {
                  uVar12 = 0;
                  do {
                    FUN_0c0ada30(iVar15,iVar13,uVar16);
                    uVar12 = uVar12 + 1;
                    iVar15 = iVar15 - uVar11;
                    iVar13 = iVar13 - (uint)*(ushort *)(iVar4 + 8);
                  } while (uVar14 != uVar12);
                }
              }
              else {
                iVar15 = iVar15 + iVar5;
                if (uVar14 != 0) {
                  uVar12 = 0;
                  iVar5 = iVar15;
                  do {
                    FUN_0c0ada30(iVar5,iVar15,uVar16);
                    uVar12 = uVar12 + 1;
                    iVar5 = iVar5 + uVar11;
                    iVar15 = iVar15 + (uint)*(ushort *)(iVar4 + 8);
                  } while (uVar14 != uVar12);
                }
              }
              iVar5 = *(int *)(iVar4 + 0x18);
              *(short *)(iVar4 + 8) = (short)uVar11;
              if (*(int *)(iVar5 + 0x10) == 0) {
                return 1;
              }
              FUN_0c0a7770(auStack_90,0,0,*(ushort *)(iVar4 + 4) - 1,*(ushort *)(iVar4 + 6) - 1);
              (**(code **)(iVar5 + 0x10))(iVar4,auStack_90);
              return 1;
            }
          }
        }
      }
      return 0;
    }
    iVar4 = FUN_0c07ee50(param_3,*param_4,param_4[1]);
  }
  if (param_2 == (int *)0x0) {
    uVar11 = (uint)*(ushort *)(param_1 + 6);
    if ((*(short *)(param_1 + 4) == 0) || (uVar11 == 0)) {
      iVar5 = 0;
      FUN_0c0a9fa0(3,0x2cb34e34,0x196,0x2cce075c);
      uVar11 = (uint)*(ushort *)(param_1 + 6);
      cVar3 = *(char *)(param_1 + 1);
    }
    else {
      cVar3 = *(char *)(param_1 + 1);
      iVar5 = *(int *)(param_1 + 0x10);
      if ((byte)(cVar3 - 7) < 4) {
        iVar15 = 0;
        iVar13 = uVar11 - 1;
        iVar5 = iVar5 + *(int *)((uint)(byte)(cVar3 - 7) * 4 + 0x2cce06ac);
        goto LAB_0c07f050;
      }
    }
    iVar15 = 0;
    iVar13 = uVar11 - 1;
  }
  else {
    iVar5 = FUN_0c07ee50(param_1,*param_2,param_2[1]);
    iVar15 = param_2[1];
    iVar13 = param_2[3];
    cVar3 = *(char *)(param_1 + 1);
  }
LAB_0c07f050:
  uVar1 = *(ushort *)(param_3 + 8);
  uVar2 = *(ushort *)(param_1 + 8);
  iVar6 = FUN_0c0a9518(cVar3);
  iVar9 = iVar6 * uStack_40;
  for (; iVar15 <= iVar13; iVar15 = iVar15 + 1) {
    iVar6 = FUN_0c0ada18(iVar5,iVar4,iVar9 + 7 >> 3);
    iVar5 = iVar5 + (uint)uVar2;
    iVar4 = iVar4 + (uint)uVar1;
  }
  iVar4 = *(int *)(param_1 + 0x18);
  pcVar10 = *(code **)(iVar4 + 0x10);
  if (pcVar10 != (code *)0x0) {
    if (param_2 == (int *)0x0) {
      FUN_0c0a7770(aiStack_38,0,0,*(ushort *)(param_1 + 4) - 1);
      param_2 = aiStack_38;
      pcVar10 = *(code **)(iVar4 + 0x10);
    }
    iVar6 = (*pcVar10)(param_1,param_2);
  }
  return iVar6;
}


