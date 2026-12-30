// FUN_0c99d750 @ 0xc99d750  (thumb)

void FUN_0c99d750(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar4;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  iVar5 = *(int *)(unaff_r4 + 0xe8);
  if (unaff_r6 < iVar5) {
    do {
      if (*(int *)(unaff_r4 + 0x94) == 0) break;
      *(int *)(unaff_r4 + 0x94) = *(int *)(unaff_r4 + 0x94) + -1;
      FUN_0c99a354();
      iVar5 = *(int *)(unaff_r4 + 0xe8);
      unaff_r6 = unaff_r6 + 1;
    } while (unaff_r6 < iVar5);
  }
  else if ((iVar5 < unaff_r6) && (-1 < (int)((uint)*(byte *)(unaff_r4 + 0xb9) << 0x1b))) {
    while (1 < param_2) {
      *(int *)(unaff_r4 + 0x94) = *(int *)(unaff_r4 + 0x94) + 1;
      iVar5 = iVar5 + 1;
      FUN_0c9998d0();
      if (unaff_r6 == iVar5) {
        iVar5 = *(int *)(unaff_r4 + 0xe8);
        goto LAB_0c99d762;
      }
      param_2 = (uint)*(ushort *)(unaff_r4 + 0xc0);
    }
    iVar5 = *(int *)(unaff_r4 + 0xe8);
  }
LAB_0c99d762:
  if (unaff_r5 < iVar5) {
    do {
      if (unaff_r9 + -1 <= *(int *)(unaff_r4 + 0x98)) break;
      *(int *)(unaff_r4 + 0x98) = *(int *)(unaff_r4 + 0x98) + 1;
      FUN_0c99a354();
      unaff_r5 = unaff_r5 + 1;
    } while (unaff_r5 < *(int *)(unaff_r4 + 0xe8));
  }
  else if ((iVar5 < unaff_r5) && (-1 < (int)((uint)*(byte *)(unaff_r4 + 0xb9) << 0x1b))) {
    do {
      if (*(ushort *)(unaff_r4 + 0xc0) < 2) break;
      FUN_0c9998d0();
      iVar5 = iVar5 + 1;
      if (*(int *)(unaff_r4 + 0x98) != 0) {
        *(int *)(unaff_r4 + 0x98) = *(int *)(unaff_r4 + 0x98) + -1;
      }
    } while (unaff_r5 != iVar5);
  }
  if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x115) << 0x1e)) {
    uVar6 = (uint)*(char *)(unaff_r4 + 0xf8);
    iVar5 = *(int *)(unaff_r4 + 0xbc);
    iVar3 = uVar6 * 0x18;
    if ((int)((uint)*(byte *)(iVar5 + uVar6 * 0x18 + 0x14) << 0x1f) < 0) {
      if (unaff_r8 < 1) {
        if ((int)uVar6 < (int)(uint)*(ushort *)(unaff_r4 + 0xc0)) {
          do {
            iVar4 = iVar5 + iVar3;
            iVar3 = iVar3 + 0x18;
            if (-1 < (int)((uint)*(byte *)(iVar4 + 0x14) << 0x1f)) {
              if (-1 < (int)uVar6) goto LAB_0c99d7ba;
              break;
            }
            uVar6 = uVar6 + 1;
          } while (*(ushort *)(unaff_r4 + 0xc0) != uVar6);
        }
      }
      else if (-1 < (int)uVar6) {
        do {
          iVar4 = iVar5 + iVar3;
          iVar3 = iVar3 + -0x18;
          if (-1 < (int)((uint)*(byte *)(iVar4 + 0x14) << 0x1f)) goto LAB_0c99d7ba;
          bVar7 = uVar6 != 0;
          uVar6 = uVar6 - 1;
        } while (bVar7);
      }
      FUN_0c130d20(6,0x2ccab25c,0x2ccab1e8,0x2cdba250);
    }
  }
LAB_0c99d81e:
  if (*(char *)(unaff_r4 + 0x3c) != '\x01') {
    FUN_0c99c984();
    FUN_0c9a733c();
  }
  return;
LAB_0c99d7ba:
  uVar2 = func_0x0ca002b8(*(undefined4 *)(iVar4 + 0xc));
  iVar5 = func_0x0ca00e08(uVar2,0,0x10);
  uVar2 = *(undefined4 *)(iVar4 + 0xc);
  *(int *)(unaff_r7 + 4) = iVar5;
  iVar3 = func_0x0ca00e08(uVar2,0,9);
  uVar1 = *(ushort *)(iVar4 + 0x10);
  *(int *)(unaff_r7 + 4) = iVar3;
  iVar5 = iVar5 + iVar3;
  if (2 < uVar1) {
    iVar3 = func_0x0ca00e08(*(undefined4 *)(iVar4 + 0xc),0,2);
    iVar4 = iVar3 * (uint)uVar1;
    *(int *)(unaff_r7 + 4) = iVar3;
    iVar5 = iVar5 + ((iVar4 >> 8) - (iVar4 >> 0x1f) >> 1);
  }
  *(char *)(unaff_r4 + 0xf8) = (char)uVar6;
  *(int *)(unaff_r4 + 0x10c) = iVar5 - (*(int *)(unaff_r4 + 0x100) - *(int *)(unaff_r4 + 0x110));
  *(undefined4 *)(unaff_r4 + 0xfc) = 0x80;
  goto LAB_0c99d81e;
}


