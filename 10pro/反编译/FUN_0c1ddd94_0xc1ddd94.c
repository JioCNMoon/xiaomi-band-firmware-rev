// FUN_0c1ddd94 @ 0xc1ddd94  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c1ddd94(uint param_1,undefined4 param_2,uint param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int unaff_r4;
  int iVar7;
  uint uVar8;
  uint unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  uint unaff_r10;
  uint *unaff_r11;
  uint uVar9;
  bool bVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  while (uVar9 = unaff_r6, unaff_r5 < 0x10) {
LAB_0c1ddd58:
    do {
      do {
        iVar6 = param_4;
        param_3 = param_3 + 1;
        param_4 = iVar6 + 8;
        if (param_1 <= param_3) {
          FUN_0c1b3df8();
          uVar5 = *(uint *)(unaff_r8 + 0x20);
          if (uVar5 == 0) goto LAB_0c1de044;
          unaff_r6 = 0;
          goto LAB_0c1ddfa4;
        }
        iVar7 = *(int *)(iVar6 + 0xc);
      } while (iVar7 == 0);
      unaff_r6 = *unaff_r11;
      if (-1 < iVar7) {
        iVar7 = *(int *)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar7 * 4);
        uVar8 = (uint)(*(byte *)(iVar7 + 0xb) >> 6);
        if (uVar8 == 2) goto LAB_0c1ddd58;
        if (uVar8 == 3) {
          if (1 < (*(uint *)(iVar7 + 8) & 0x3fffffff)) goto LAB_0c1ddf22;
          goto LAB_0c1ddd58;
        }
        if (uVar8 != 1) goto LAB_0c1ddf22;
      }
      unaff_r5 = (uint)(*(byte *)(iVar6 + 0xb) >> 2);
    } while (-1 < (int)((uint)*(byte *)(iVar6 + 0xb) << 0x1b));
  }
LAB_0c1dd3c8:
  ActResBP(uVar9,_system_message);
  *(byte *)(unaff_r7[3] + 5) = *(byte *)(unaff_r7[3] + 5) & 0xbf;
  return -1;
LAB_0c1de03e:
  iVar6 = -1;
  goto LAB_0c1ddb3a;
LAB_0c1ddfa4:
  do {
    iVar6 = *(int *)(unaff_r4 + 4);
    if (iVar6 != 0) {
      uVar9 = *unaff_r11;
      if (iVar6 < 0) {
LAB_0c1ddfc8:
        if ((int)((uint)*(byte *)(unaff_r4 + 3) << 0x1b) < 0) {
          if (0xf < *(byte *)(unaff_r4 + 3) >> 2) goto LAB_0c1dd3c8;
          FUN_0c1d0a1c();
          iVar6 = FUN_0c1dd308();
          if (iVar6 != 0) goto LAB_0c1de03e;
          uVar5 = *(uint *)(unaff_r8 + 0x20);
        }
      }
      else {
        uVar8 = *(uint *)(*(int *)(*(int *)(uVar9 + 0x10) + 0x38) + iVar6 * 4);
        bVar1 = *(byte *)(uVar8 + 0xb) >> 6;
        if (bVar1 != 2) {
          if (bVar1 != 3) {
            if (bVar1 == 1) goto LAB_0c1ddfc8;
LAB_0c1ddf22:
            heapcheck();
            do {
              uVar13 = FUN_0c67ddb8();
              iVar6 = (0x7ff00000 - ((uint)((ulonglong)uVar13 >> 0x20) & 0x7fffffff)) -
                      (uint)(uVar8 < (uint)uVar13);
              while( true ) {
                uVar11 = FUN_0c1c7bf8(unaff_r6,iVar6,unaff_r7[3],unaff_r4);
                iVar6 = (int)(uVar11 >> 0x20);
                piVar2 = (int *)uVar11;
                if (iVar6 == 6) goto LAB_0c1de03e;
                iVar7 = FUN_0c1dd308();
                uVar9 = *unaff_r11;
                if ((0xfffffff4ffffffff < uVar11) &&
                   (iVar3 = *piVar2, *piVar2 = iVar3 + -1, iVar3 + -1 < 1)) {
                  uVar4 = *(undefined4 *)(uVar9 + 0x10);
                  *unaff_r7 = iVar7;
                  FUN_0c1b81e0(uVar4,iVar7,piVar2,iVar6);
                  iVar7 = *unaff_r7;
                }
                if (iVar7 != 0) goto LAB_0c1de03e;
                bVar10 = 0xfffffffe < unaff_r8;
                unaff_r8 = unaff_r8 + 1;
                unaff_r10 = unaff_r10 + bVar10;
                if (uVar8 == unaff_r10 && unaff_r7[2] == unaff_r8) {
                  iVar6 = unaff_r7[1];
                  if (iVar6 == 0) goto LAB_0c1ddb3a;
                  uVar13 = FUN_0c1c7794(*unaff_r11,0x72,unaff_r7[3],unaff_r4);
                  iVar7 = (int)((ulonglong)uVar13 >> 0x20);
                  if (iVar7 == 6) goto LAB_0c1de03e;
                  uVar12 = FUN_0c1dd308();
                  iVar6 = (int)uVar12;
                  FUN_0c1b8294(*unaff_r11,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,iVar7);
                  if (iVar6 != 0) {
                    iVar6 = 1;
                  }
                  iVar6 = -iVar6;
                  goto LAB_0c1ddb3a;
                }
                unaff_r6 = *unaff_r11;
                if ((int)unaff_r8 < 0) break;
                iVar6 = 0;
              }
            } while( true );
          }
          if (1 < (*(uint *)(uVar8 + 8) & 0x3fffffff)) goto LAB_0c1ddf22;
        }
      }
    }
    unaff_r6 = unaff_r6 + 1;
    unaff_r4 = unaff_r4 + 8;
  } while (unaff_r6 < uVar5);
LAB_0c1de044:
  iVar6 = 0;
LAB_0c1ddb3a:
  *(byte *)(unaff_r7[3] + 5) = *(byte *)(unaff_r7[3] + 5) & 0xbf;
  return iVar6;
}


