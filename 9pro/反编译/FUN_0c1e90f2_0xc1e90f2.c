// FUN_0c1e90f2 @ 0xc1e90f2  (thumb)

undefined4 FUN_0c1e90f2(undefined4 param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *unaff_r4;
  undefined4 unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint in_r12;
  int in_lr;
  bool bVar9;
  
  for (; param_3 < (uint)unaff_r4[3]; param_3 = param_3 + 1) {
    uVar5 = *(uint *)(unaff_r4[1] + param_3 * 4);
    uVar3 = 0;
    uVar4 = uVar5;
    while( true ) {
      uVar8 = uVar5 - uVar4;
      bVar9 = uVar4 == 0;
      uVar4 = uVar4 - 1;
      if (bVar9) break;
      uVar3 = uVar3 | (*(uint *)(*unaff_r4 + param_3 * 4) >> (uVar4 & 0xff) & 1) << (uVar8 & 0xff);
    }
    if (uVar5 != 0) {
      in_r12 = in_r12 + 1;
      if (uVar5 < 10) {
        iVar7 = 0;
        do {
          uVar4 = iVar7 << (uVar5 & 0xff) | uVar3;
          if (*(char *)(unaff_r4[4] + uVar4) != '\x10') {
            return 0x37;
          }
          *(char *)(unaff_r4[4] + uVar4) = (char)uVar5;
          iVar7 = iVar7 + 1;
          *(short *)(unaff_r4[5] + uVar4 * 2) = (short)param_3;
        } while (in_lr << (9 - uVar5 & 0xff) != iVar7);
      }
      else {
        uVar4 = (uint)*(byte *)(unaff_r4[4] + (uVar3 & 0x1ff));
        uVar1 = *(ushort *)(unaff_r4[5] + (uVar3 & 0x1ff) * 2);
        if (uVar4 < uVar5) {
          return 0x37;
        }
        iVar7 = 0;
        *(uint *)(unaff_r7 + 4) = uVar3 >> 9;
        do {
          iVar6 = (iVar7 << (uVar5 - 9 & 0xff) | *(uint *)(unaff_r7 + 4)) + (uint)uVar1;
          *(char *)(unaff_r4[4] + iVar6) = (char)uVar5;
          iVar7 = iVar7 + 1;
          *(short *)(unaff_r4[5] + iVar6 * 2) = (short)param_3;
        } while (in_lr << (uVar4 - uVar5 & 0xff) != iVar7);
      }
    }
  }
  uVar4 = 0;
  if (in_r12 < 2) {
    for (; uVar4 != unaff_r6; uVar4 = uVar4 + 1) {
      if (*(char *)(unaff_r4[4] + uVar4) == '\x10') {
        if (uVar4 < 0x200) {
          uVar2 = 1;
        }
        else {
          uVar2 = 10;
        }
        *(undefined1 *)(unaff_r4[4] + uVar4) = uVar2;
        *(undefined2 *)(unaff_r4[5] + uVar4 * 2) = 0xffff;
      }
    }
  }
  else {
    for (; uVar4 != unaff_r6; uVar4 = uVar4 + 1) {
      if (*(char *)(unaff_r4[4] + uVar4) == '\x10') {
        return 0x37;
      }
    }
  }
  return unaff_r5;
}


