// FUN_0c7a9160 @ 0xc7a9160  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c77c916) */
/* WARNING: Removing unreachable block (ram,0x0c77c91a) */
/* WARNING: Removing unreachable block (ram,0x0c77c91e) */

void FUN_0c7a9160(void)

{
  uint uVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  
  iVar6 = FUN_0c7a8c7c();
  sVar2 = sRam2010e6b8;
  if ((iVar6 != 0) && (iRam20111f40 != 0)) {
    if (*(char *)(iRam20111f40 + 0x68) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0c7a9182. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar6 + 4))();
      return;
    }
    if (sRam2010e6b8 == 0x52) {
      iVar6 = 0;
    }
    else if (sRam2010e6ec == 0x52) {
      iVar6 = 1;
    }
    else if (sRam2010e720 == 0x52) {
      iVar6 = 2;
    }
    else if (sRam2010e754 == 0x52) {
      iVar6 = 3;
    }
    else if (sRam2010e788 == 0x52) {
      iVar6 = 4;
    }
    else {
      if (sRam2010e7bc != 0x52) {
        return;
      }
      iVar6 = 5;
    }
    iVar6 = iVar6 * 0x34;
    if (*(int *)(iVar6 + 0x2010e6d4) == 0) {
      FUN_0ca4ef40(6,0,0x2cc908d0,0x2cca1904,0x2cddd480,0x52);
    }
    else {
      iVar9 = *(int *)(iVar6 + 0x2010e6d4) + -1;
      *(int *)(iVar6 + 0x2010e6d4) = iVar9;
      if ((iVar9 == 0) &&
         (((((*(undefined1 *)(iVar6 + 0x2010e6dc) = 0, sRam200e360c == 0x52 ||
             (sRam200e361c == 0x52)) || (sRam200e362c == 0x52)) ||
           ((sRam200e363c == 0x52 || (sRam200e364c == 0x52)))) || (sRam200e365c == 0x52)))) {
        if (sVar2 == 0x52) {
          iVar6 = 0;
        }
        else if (sRam2010e6ec == 0x52) {
          iVar6 = 1;
        }
        else if (sRam2010e720 == 0x52) {
          iVar6 = 2;
        }
        else if (sRam2010e754 == 0x52) {
          iVar6 = 3;
        }
        else if (sRam2010e788 == 0x52) {
          iVar6 = 4;
        }
        else {
          if (sRam2010e7bc != 0x52) {
            return;
          }
          iVar6 = 5;
        }
        iVar6 = iVar6 * 0x34;
        FUN_0c8ee588(*(undefined4 *)(iVar6 + 0x2010e6e0));
        *(undefined4 *)(iVar6 + 0x2010e6e0) = 0;
        if (cRam2010e668 != '\0') {
          uVar10 = FUN_0ca4fa14(0);
          iVar9 = (int)((ulonglong)uVar10 >> 0x20);
          uVar8 = (uint)uVar10;
          if ((int)((iRam2010e674 - iVar9) - (uint)(uRam2010e670 < uVar8)) < 0 ==
              (SBORROW4(iRam2010e674,iVar9) !=
              SBORROW4(iRam2010e674 - iVar9,(uint)(uRam2010e670 < uVar8)))) {
            iVar9 = 0;
          }
          else {
            iVar9 = uVar8 - uRam2010e670;
          }
          uVar8 = (uint)bRam2010e680;
          if (cRam2010e678 == '\0') {
            uVar3 = 2;
          }
          else {
            uVar3 = 1;
          }
          if (4 < uVar8) {
            uVar8 = 5;
          }
          FUN_0c7781bc(uVar3,uVar8 * 0x14,uRam2010e67c,uRam2010e684,uRam2010e688,iVar9);
          cRam2010e668 = '\0';
        }
        if (((int)(uint)(uRam2010e650 == 0) <= iRam2010e654) && (cRam2010e648 != '\0')) {
          uVar10 = FUN_0ca4fa14(0);
          iVar7 = (int)((ulonglong)uVar10 >> 0x20);
          uVar8 = (uint)uVar10;
          iVar9 = 0;
          if ((int)((iRam2010e654 - iVar7) - (uint)(uRam2010e650 < uVar8)) < 0 !=
              (SBORROW4(iRam2010e654,iVar7) !=
              SBORROW4(iRam2010e654 - iVar7,(uint)(uRam2010e650 < uVar8)))) {
            iVar9 = uVar8 - uRam2010e650;
          }
          if (cRam2010e648 == '\x01') {
            uRam2010e658 = uRam2010e658 + iVar9;
          }
          else if (cRam2010e648 == '\x03') {
            uRam2010e65c = uRam2010e65c + iVar9;
          }
          else {
            uRam2010e660 = iVar9 + uRam2010e660;
          }
        }
        uVar1 = uRam2010e65c;
        uVar8 = uRam2010e658;
        iVar9 = uRam2010e658 + uRam2010e65c + uRam2010e660;
        if (iVar9 != 0) {
          uVar3 = FUN_0ca9dd58((int)((ulonglong)uRam2010e660 * 100),
                               (int)((ulonglong)uRam2010e660 * 100 >> 0x20),iVar9,0);
          uVar4 = FUN_0ca9dd58((int)((ulonglong)uVar8 * 100),(int)((ulonglong)uVar8 * 100 >> 0x20),
                               iVar9,0);
          uVar5 = FUN_0ca9dd58((int)((ulonglong)uVar1 * 100),(int)((ulonglong)uVar1 * 100 >> 0x20),
                               iVar9,0);
          FUN_0c77821c(uRam2010e664,uVar5,uVar4,uVar3,iVar9);
        }
        iVar9 = FUN_0c76b72c();
        if (iVar9 == 0) {
          *(undefined4 *)(iVar6 + 0x2010e6c8) = 0;
        }
      }
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc9a304,0x2cc9a24c,0x2cde3d3c);
  return;
}


