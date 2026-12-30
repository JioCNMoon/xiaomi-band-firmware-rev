// FUN_0c07f214 @ 0xc07f214  (thumb)

undefined4 FUN_0c07f214(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_38 [20];
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar4 = (uint)*(ushort *)(param_1 + 4);
    uVar6 = (uint)*(ushort *)(param_1 + 6);
    if ((int)((uint)*(ushort *)(param_1 + 2) << 0x1a) < 0) {
      if ((param_2 == 0) && (pcRam20103258 != (code *)0x0)) {
        param_2 = (*pcRam20103258)(uVar4,*(undefined1 *)(param_1 + 1));
      }
      if (*(ushort *)(param_1 + 8) == param_2) {
        return 1;
      }
      iVar2 = FUN_0c0a9518(*(undefined1 *)(param_1 + 1));
      uVar3 = uVar4 * iVar2 + 7;
      uVar7 = uVar3 >> 3;
      if (param_2 < uVar3 >> 3) {
        FUN_0c0a9fa0(2,0x2cb34e34,0x1c4,0x2cce0740,0x2cb34fdc,uVar7);
      }
      else {
        cVar1 = *(char *)(param_1 + 1);
        uVar3 = param_2;
        if (param_2 == 0) {
          if (pcRam20103258 == (code *)0x0) {
            uVar4 = 0;
          }
          else {
            uVar3 = (*pcRam20103258)(uVar4,cVar1);
            uVar4 = uVar3 * uVar6;
          }
        }
        else {
          uVar4 = uVar6 * param_2;
        }
        if (cVar1 == '\x14') {
          uVar4 = uVar6 * (uVar3 >> 1) + uVar4;
        }
        else {
          uVar3 = (uint)(byte)(cVar1 - 7);
          if (uVar3 < 4) {
            if (uVar3 == 3) {
              iVar2 = 0x400;
            }
            else {
              iVar2 = *(int *)(uVar3 * 4 + 0x2cce06bc);
            }
            uVar4 = uVar4 + iVar2;
          }
        }
        if (uVar4 <= *(uint *)(param_1 + 0xc)) {
          uVar4 = *(byte *)(param_1 + 1) - 7 & 0xff;
          if (uVar4 < 4) {
            iVar2 = *(int *)(uVar4 * 4 + 0x2cce06ac);
          }
          else {
            iVar2 = 0;
          }
          iVar5 = *(int *)(param_1 + 0x10);
          if (*(ushort *)(param_1 + 8) < param_2) {
            iVar8 = (uVar6 - 1) * (uint)*(ushort *)(param_1 + 8) + iVar2 + iVar5;
            iVar5 = iVar5 + param_2 * (uVar6 - 1) + iVar2;
            if (uVar6 != 0) {
              uVar4 = 0;
              do {
                FUN_0c0ada30(iVar5,iVar8,uVar7);
                uVar4 = uVar4 + 1;
                iVar5 = iVar5 - param_2;
                iVar8 = iVar8 - (uint)*(ushort *)(param_1 + 8);
              } while (uVar6 != uVar4);
            }
          }
          else {
            iVar5 = iVar5 + iVar2;
            if (uVar6 != 0) {
              uVar4 = 0;
              iVar2 = iVar5;
              do {
                FUN_0c0ada30(iVar2,iVar5,uVar7);
                uVar4 = uVar4 + 1;
                iVar2 = iVar2 + param_2;
                iVar5 = iVar5 + (uint)*(ushort *)(param_1 + 8);
              } while (uVar6 != uVar4);
            }
          }
          iVar2 = *(int *)(param_1 + 0x18);
          *(short *)(param_1 + 8) = (short)param_2;
          if (*(int *)(iVar2 + 0x10) == 0) {
            return 1;
          }
          FUN_0c0a7770(auStack_38,0,0,*(ushort *)(param_1 + 4) - 1,*(ushort *)(param_1 + 6) - 1);
          (**(code **)(iVar2 + 0x10))(param_1,auStack_38);
          return 1;
        }
      }
    }
  }
  return 0;
}


