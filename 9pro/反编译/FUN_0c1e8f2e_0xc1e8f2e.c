// FUN_0c1e8f2e @ 0xc1e8f2e  (thumb)

undefined4 FUN_0c1e8f2e(int param_1,uint *param_2,uint *param_3)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *unaff_r4;
  undefined4 unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  do {
    param_3 = param_3 + 1;
    if (9 < *param_3) {
      unaff_r6 = unaff_r6 + (param_1 << (*param_3 - 9 & 0xff));
    }
  } while (param_2 != param_3);
  iVar3 = FUN_0c1e8a76(unaff_r6);
  unaff_r4[4] = iVar3;
  iVar3 = FUN_0c1e8a76(unaff_r6 << 1);
  unaff_r4[5] = iVar3;
  if ((unaff_r4[4] == 0) || (iVar3 == 0)) {
    FUN_0c1e8abc();
    unaff_r5 = 0x53;
  }
  else {
    for (uVar7 = 0; uVar7 != unaff_r6; uVar7 = uVar7 + 1) {
      *(undefined1 *)(unaff_r4[4] + uVar7) = 0x10;
    }
    iVar6 = 0;
    iVar3 = 0x200;
    do {
      uVar7 = *(uint *)(unaff_r8 + iVar6 * 4);
      if (9 < uVar7) {
        *(char *)(unaff_r4[4] + iVar6) = (char)uVar7;
        *(short *)(unaff_r4[5] + iVar6 * 2) = (short)iVar3;
        iVar3 = iVar3 + (1 << (uVar7 - 9 & 0xff));
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x200);
    FUN_0c1e8abc();
    uVar10 = 0;
    for (uVar7 = 0; uVar7 < (uint)unaff_r4[3]; uVar7 = uVar7 + 1) {
      uVar8 = *(uint *)(unaff_r4[1] + uVar7 * 4);
      uVar5 = 0;
      uVar4 = uVar8;
      while( true ) {
        uVar9 = uVar8 - uVar4;
        bVar11 = uVar4 == 0;
        uVar4 = uVar4 - 1;
        if (bVar11) break;
        uVar5 = uVar5 | (*(uint *)(*unaff_r4 + uVar7 * 4) >> (uVar4 & 0xff) & 1) << (uVar9 & 0xff);
      }
      if (uVar8 != 0) {
        uVar10 = uVar10 + 1;
        if (uVar8 < 10) {
          iVar3 = 0;
          do {
            uVar4 = iVar3 << (uVar8 & 0xff) | uVar5;
            if (*(char *)(unaff_r4[4] + uVar4) != '\x10') {
              return 0x37;
            }
            *(char *)(unaff_r4[4] + uVar4) = (char)uVar8;
            iVar3 = iVar3 + 1;
            *(short *)(unaff_r4[5] + uVar4 * 2) = (short)uVar7;
          } while (1 << (9 - uVar8 & 0xff) != iVar3);
        }
        else {
          uVar4 = (uint)*(byte *)(unaff_r4[4] + (uVar5 & 0x1ff));
          uVar1 = *(ushort *)(unaff_r4[5] + (uVar5 & 0x1ff) * 2);
          if (uVar4 < uVar8) {
            return 0x37;
          }
          iVar3 = 0;
          *(uint *)(unaff_r7 + 4) = uVar5 >> 9;
          do {
            iVar6 = (iVar3 << (uVar8 - 9 & 0xff) | *(uint *)(unaff_r7 + 4)) + (uint)uVar1;
            *(char *)(unaff_r4[4] + iVar6) = (char)uVar8;
            iVar3 = iVar3 + 1;
            *(short *)(unaff_r4[5] + iVar6 * 2) = (short)uVar7;
          } while (1 << (uVar4 - uVar8 & 0xff) != iVar3);
        }
      }
    }
    uVar7 = 0;
    if (uVar10 < 2) {
      for (; uVar7 != unaff_r6; uVar7 = uVar7 + 1) {
        if (*(char *)(unaff_r4[4] + uVar7) == '\x10') {
          if (uVar7 < 0x200) {
            uVar2 = 1;
          }
          else {
            uVar2 = 10;
          }
          *(undefined1 *)(unaff_r4[4] + uVar7) = uVar2;
          *(undefined2 *)(unaff_r4[5] + uVar7 * 2) = 0xffff;
        }
      }
    }
    else {
      for (; uVar7 != unaff_r6; uVar7 = uVar7 + 1) {
        if (*(char *)(unaff_r4[4] + uVar7) == '\x10') {
          return 0x37;
        }
      }
    }
  }
  return unaff_r5;
}


