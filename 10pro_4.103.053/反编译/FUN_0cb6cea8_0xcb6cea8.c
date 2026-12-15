// FUN_0cb6cea8 @ 0xcb6cea8  (thumb)

void FUN_0cb6cea8(int param_1)

{
  int *piVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  
  *(byte *)(*(int *)(param_1 + 0x60) + 0x17) = *(byte *)(*(int *)(param_1 + 0x60) + 0x17) | 2;
  iVar12 = *(int *)(param_1 + 0x60);
  uVar3 = *(ushort *)(iVar12 + 0x14);
  if (uVar3 < 0x2013) {
    if (0x200f < uVar3) {
      iVar9 = *(int *)(iVar12 + -4);
      iVar6 = iVar9;
      if (iVar9 == 0) {
        iVar9 = *(int *)(param_1 + 0x8c);
        if (iVar9 << 0xf < 0) goto LAB_0cb6d06a;
      }
      else {
        do {
          if (*(short *)(iVar6 + 0x14) == 0x2041) {
            bVar2 = *(byte *)(*(int *)(iVar6 + 4) + 1);
LAB_0cb6d020:
            iVar6 = (uint)bVar2 << 0x1f;
            goto joined_r0x0cb6d022;
          }
          if (*(short *)(iVar6 + 0x14) == 0x200b) {
            bVar2 = *(byte *)(*(int *)(iVar6 + 4) + 7);
            goto LAB_0cb6d020;
          }
          piVar1 = (int *)(iVar6 + -4);
          iVar6 = *piVar1;
        } while (*piVar1 != 0);
        iVar6 = *(int *)(param_1 + 0x8c) << 0xf;
joined_r0x0cb6d022:
        if (iVar6 < 0) {
LAB_0cb6d06a:
          FUN_0cb6b4ac(param_1,iVar12);
          iVar9 = *(int *)(iVar12 + -4);
          goto joined_r0x0cb6d078;
        }
        do {
          if (*(short *)(iVar9 + 0x14) == 0x2006) {
            if (*(char *)(*(int *)(iVar9 + 4) + 0xe) != '\0') goto LAB_0cb6d03c;
            goto LAB_0cb6d044;
          }
          iVar9 = *(int *)(iVar9 + -4);
joined_r0x0cb6d078:
        } while (iVar9 != 0);
        iVar9 = *(int *)(param_1 + 0x8c);
      }
      if (iVar9 << 0xd < 0) {
LAB_0cb6d03c:
        FUN_0cb6b5e4(param_1,iVar12);
      }
LAB_0cb6d044:
      FUN_0cb6b07c(param_1,1,iVar12);
      if (iVar12 == 0) {
        iVar9 = *(int *)(param_1 + 0x4c);
      }
      else {
        iVar9 = *(int *)(iVar12 + -4);
      }
      while( true ) {
        if (iVar9 == 0) {
          return;
        }
        uVar8 = (uint)*(ushort *)(iVar9 + 0x14);
        if ((uVar8 == 0x2043) || (uVar8 - 0x200d < 2)) break;
        iVar9 = *(int *)(iVar9 + -4);
      }
      if (uVar8 == 0x200e) {
        return;
      }
      if (uVar8 == 0x2043) {
        if (**(char **)(iVar9 + 4) == '\0') {
          return;
        }
        uVar7 = 0xa5aa2043;
        iVar6 = (byte)(*(char **)(iVar9 + 4))[10] + 0xc;
        uVar5 = FUN_0cbb5f3c(iVar6);
      }
      else {
        if (*(char *)(*(int *)(iVar9 + 4) + 4) == '\0') {
          return;
        }
        uVar5 = FUN_0cbb5f3c(0x1a);
        iVar6 = 0x1a;
        uVar7 = 0xa10c600d;
      }
      func_0x0cbbb388(uVar5,*(undefined4 *)(iVar9 + 4),iVar6);
      uVar11 = *(undefined4 *)(iVar9 + 8);
      *(undefined4 *)(iVar9 + 8) = 0;
      *(byte *)(iVar9 + 0x17) = *(byte *)(iVar9 + 0x17) | 4;
      iVar9 = FUN_0cb62bdc(0,iVar12,0x882200e);
      *(byte *)(iVar9 + 0x17) = *(byte *)(iVar9 + 0x17) | 4;
      FUN_0cb66260(param_1,iVar9,4,0,0);
      FUN_0cb5fc68(param_1 + 0x48,iVar12,iVar9);
      if ((*(int *)(param_1 + 0x60) == 0) || (iVar12 == *(int *)(param_1 + 0x60))) {
        *(int *)(param_1 + 0x60) = iVar9;
      }
      iVar12 = *(int *)(iVar12 + -8);
      uVar5 = FUN_0cb62bdc(uVar5,uVar11,uVar7);
      FUN_0cb66260(param_1,uVar5,4,0,0);
      FUN_0cb5fc68(param_1 + 0x48,iVar12,uVar5);
      if ((*(int *)(param_1 + 0x60) != 0) && (iVar12 != *(int *)(param_1 + 0x60))) {
        return;
      }
      *(undefined4 *)(param_1 + 0x60) = uVar5;
      return;
    }
  }
  else if (uVar3 == 0x202d) {
    for (iVar9 = *(int *)(iVar12 + -4); iVar9 != 0; iVar9 = *(int *)(iVar9 + -4)) {
      if (*(short *)(iVar9 + 0x14) == 0x202d) {
        uVar8 = (uint)**(byte **)(iVar9 + 4);
        goto LAB_0cb6cef0;
      }
    }
    uVar8 = (uint)(*(int *)(param_1 + 0x8c) << 0x17) >> 0x1f;
LAB_0cb6cef0:
    if (**(byte **)(iVar12 + 4) == uVar8) {
      FUN_0cb5f1e4(0x2cd1f3e8);
      *(byte *)(iVar12 + 0x17) = *(byte *)(iVar12 + 0x17) | 8;
    }
    else {
      FUN_0cb6b4ac(param_1,iVar12);
      FUN_0cb6b5e4(param_1,iVar12);
      FUN_0cb6b07c(param_1,0,iVar12);
      FUN_0cb6b378(param_1,0,iVar12);
      for (iVar9 = *(int *)(iVar12 + -4); iVar9 != 0; iVar9 = *(int *)(iVar9 + -4)) {
        if ((ushort)(*(short *)(iVar9 + 0x14) + 0xdfbcU) < 2) {
          if (*(short *)(iVar9 + 0x14) == 0x2045) {
            return;
          }
          puVar4 = (undefined4 *)FUN_0cbb5f3c(0x10);
          puVar10 = *(undefined4 **)(iVar9 + 4);
          uVar5 = puVar10[1];
          uVar7 = puVar10[2];
          uVar11 = puVar10[3];
          *puVar4 = *puVar10;
          puVar4[1] = uVar5;
          puVar4[2] = uVar7;
          puVar4[3] = uVar11;
          uVar5 = *(undefined4 *)(iVar9 + 8);
          *(byte *)(iVar9 + 0x17) = *(byte *)(iVar9 + 0x17) | 4;
          *(undefined4 *)(iVar9 + 8) = 0;
          iVar9 = FUN_0cb62bdc(0,iVar12,0x8822045);
          *(byte *)(iVar9 + 0x17) = *(byte *)(iVar9 + 0x17) | 4;
          FUN_0cb66260(param_1,iVar9,4,0,0);
          FUN_0cb5fc68(param_1 + 0x48,iVar12,iVar9);
          if ((*(int *)(param_1 + 0x60) == 0) || (iVar12 == *(int *)(param_1 + 0x60))) {
            *(int *)(param_1 + 0x60) = iVar9;
          }
          iVar12 = *(int *)(iVar12 + -8);
          uVar5 = FUN_0cb62bdc(puVar4,uVar5,0xa7942044);
          FUN_0cb66260(param_1,uVar5,4,0,0);
          FUN_0cb5fc68(param_1 + 0x48,iVar12,uVar5);
          if ((*(int *)(param_1 + 0x60) != 0) && (iVar12 != *(int *)(param_1 + 0x60))) {
            return;
          }
          *(undefined4 *)(param_1 + 0x60) = uVar5;
          return;
        }
      }
    }
  }
  return;
}


