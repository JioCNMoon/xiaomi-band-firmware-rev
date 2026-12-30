// FUN_0c07f1c0 @ 0xc07f1c0  (thumb)

undefined4 FUN_0c07f1c0(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int in_r12;
  undefined8 uVar12;
  undefined1 auStack_38 [20];
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  FUN_0c0a9fa0();
  FUN_0c0a8480();
  uVar6 = 0xd3;
  FUN_0c0a9fa0(3,0x2cb34e34,0xd3,0x2cce07c4);
  uVar12 = FUN_0c0a8480();
  uVar3 = (uint)((ulonglong)uVar12 >> 0x20);
  iVar2 = (int)uVar12;
  iStack_24 = iVar2 << 0x1f;
  *(undefined1 *)(in_r12 + -0xb3) = uVar6;
  if (iVar2 == 0) {
    return 0;
  }
  uStack_18 = 0x2239f240;
  uStack_1c = 0xf00f1b8;
  uStack_20 = 0x2cb3f80c;
  if (*(int *)(iVar2 + 0x10) != 0) {
    uVar7 = (uint)*(ushort *)(iVar2 + 4);
    uVar9 = (uint)*(ushort *)(iVar2 + 6);
    if ((int)((uint)*(ushort *)(iVar2 + 2) << 0x1a) < 0) {
      if ((uVar3 == 0) && (pcRam20103258 != (code *)0x0)) {
        uVar3 = (*pcRam20103258)(uVar7,*(undefined1 *)(iVar2 + 1));
      }
      if (*(ushort *)(iVar2 + 8) == uVar3) {
        return 1;
      }
      iVar4 = FUN_0c0a9518(*(undefined1 *)(iVar2 + 1));
      uVar5 = uVar7 * iVar4 + 7;
      uVar10 = uVar5 >> 3;
      if (uVar3 < uVar5 >> 3) {
        FUN_0c0a9fa0(2,0x2cb34e34,0x1c4,0x2cce0740,0x2cb34fdc,uVar10);
      }
      else {
        cVar1 = *(char *)(iVar2 + 1);
        uVar5 = uVar3;
        if (uVar3 == 0) {
          if (pcRam20103258 == (code *)0x0) {
            uVar7 = 0;
          }
          else {
            uVar5 = (*pcRam20103258)(uVar7,cVar1);
            uVar7 = uVar5 * uVar9;
          }
        }
        else {
          uVar7 = uVar9 * uVar3;
        }
        if (cVar1 == '\x14') {
          uVar7 = uVar9 * (uVar5 >> 1) + uVar7;
        }
        else {
          uVar5 = (uint)(byte)(cVar1 - 7);
          if (uVar5 < 4) {
            if (uVar5 == 3) {
              iVar4 = 0x400;
            }
            else {
              iVar4 = *(int *)(uVar5 * 4 + 0x2cce06bc);
            }
            uVar7 = uVar7 + iVar4;
          }
        }
        if (uVar7 <= *(uint *)(iVar2 + 0xc)) {
          uVar7 = *(byte *)(iVar2 + 1) - 7 & 0xff;
          if (uVar7 < 4) {
            iVar4 = *(int *)(uVar7 * 4 + 0x2cce06ac);
          }
          else {
            iVar4 = 0;
          }
          iVar8 = *(int *)(iVar2 + 0x10);
          if (*(ushort *)(iVar2 + 8) < uVar3) {
            iVar11 = (uVar9 - 1) * (uint)*(ushort *)(iVar2 + 8) + iVar4 + iVar8;
            iVar8 = iVar8 + uVar3 * (uVar9 - 1) + iVar4;
            if (uVar9 != 0) {
              uVar7 = 0;
              do {
                FUN_0c0ada30(iVar8,iVar11,uVar10);
                uVar7 = uVar7 + 1;
                iVar8 = iVar8 - uVar3;
                iVar11 = iVar11 - (uint)*(ushort *)(iVar2 + 8);
              } while (uVar9 != uVar7);
            }
          }
          else {
            iVar8 = iVar8 + iVar4;
            if (uVar9 != 0) {
              uVar7 = 0;
              iVar4 = iVar8;
              do {
                FUN_0c0ada30(iVar4,iVar8,uVar10);
                uVar7 = uVar7 + 1;
                iVar4 = iVar4 + uVar3;
                iVar8 = iVar8 + (uint)*(ushort *)(iVar2 + 8);
              } while (uVar9 != uVar7);
            }
          }
          iVar4 = *(int *)(iVar2 + 0x18);
          *(short *)(iVar2 + 8) = (short)uVar3;
          if (*(int *)(iVar4 + 0x10) == 0) {
            return 1;
          }
          FUN_0c0a7770(auStack_38,0,0,*(ushort *)(iVar2 + 4) - 1,*(ushort *)(iVar2 + 6) - 1);
          (**(code **)(iVar4 + 0x10))(iVar2,auStack_38);
          return 1;
        }
      }
    }
  }
  return 0;
}


