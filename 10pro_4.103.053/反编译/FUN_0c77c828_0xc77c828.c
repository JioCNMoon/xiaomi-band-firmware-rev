// FUN_0c77c828 @ 0xc77c828  (thumb)

void FUN_0c77c828(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  uVar5 = (uint)uRam2010e6b8;
  if (param_1 == uVar5) {
    iVar7 = 0;
  }
  else if (uRam2010e6ec == param_1) {
    iVar7 = 1;
  }
  else if (uRam2010e720 == param_1) {
    iVar7 = 2;
  }
  else if (uRam2010e754 == param_1) {
    iVar7 = 3;
  }
  else if (uRam2010e788 == param_1) {
    iVar7 = 4;
  }
  else {
    if (uRam2010e7bc != param_1) {
      return;
    }
    iVar7 = 5;
  }
  iVar7 = iVar7 * 0x34;
  if (*(int *)(iVar7 + 0x2010e6d4) == 0) {
    FUN_0ca4ef40(6,0,0x2cc908d0,0x2cca1904,0x2cddd480,param_1);
  }
  else {
    iVar8 = *(int *)(iVar7 + 0x2010e6d4) + -1;
    *(int *)(iVar7 + 0x2010e6d4) = iVar8;
    if ((iVar8 == 0) &&
       (((((*(undefined1 *)(iVar7 + 0x2010e6dc) = 0, uRam200e360c == param_1 ||
           (uRam200e361c == param_1)) || (uRam200e362c == param_1)) ||
         ((uRam200e363c == param_1 || (uRam200e364c == param_1)))) || (uRam200e365c == param_1)))) {
      if (param_1 == uVar5) {
        iVar7 = 0;
      }
      else if (uRam2010e6ec == param_1) {
        iVar7 = 1;
      }
      else if (uRam2010e720 == param_1) {
        iVar7 = 2;
      }
      else if (uRam2010e754 == param_1) {
        iVar7 = 3;
      }
      else if (uRam2010e788 == param_1) {
        iVar7 = 4;
      }
      else {
        if (uRam2010e7bc != param_1) {
          return;
        }
        iVar7 = 5;
      }
      iVar7 = iVar7 * 0x34;
      FUN_0c8ee588(*(undefined4 *)(iVar7 + 0x2010e6e0));
      *(undefined4 *)(iVar7 + 0x2010e6e0) = 0;
      if (param_1 == 0x52) {
        if (cRam2010e668 != '\0') {
          uVar9 = FUN_0ca4fa14(0);
          iVar8 = (int)((ulonglong)uVar9 >> 0x20);
          uVar5 = (uint)uVar9;
          if ((int)((iRam2010e674 - iVar8) - (uint)(uRam2010e670 < uVar5)) < 0 ==
              (SBORROW4(iRam2010e674,iVar8) !=
              SBORROW4(iRam2010e674 - iVar8,(uint)(uRam2010e670 < uVar5)))) {
            iVar8 = 0;
          }
          else {
            iVar8 = uVar5 - uRam2010e670;
          }
          uVar5 = (uint)bRam2010e680;
          if (cRam2010e678 == '\0') {
            uVar2 = 2;
          }
          else {
            uVar2 = 1;
          }
          if (4 < uVar5) {
            uVar5 = 5;
          }
          FUN_0c7781bc(uVar2,uVar5 * 0x14,uRam2010e67c,uRam2010e684,uRam2010e688,iVar8);
          cRam2010e668 = '\0';
        }
        if (((int)(uint)(uRam2010e650 == 0) <= iRam2010e654) && (cRam2010e648 != '\0')) {
          uVar9 = FUN_0ca4fa14(0);
          iVar6 = (int)((ulonglong)uVar9 >> 0x20);
          uVar5 = (uint)uVar9;
          iVar8 = 0;
          if ((int)((iRam2010e654 - iVar6) - (uint)(uRam2010e650 < uVar5)) < 0 !=
              (SBORROW4(iRam2010e654,iVar6) !=
              SBORROW4(iRam2010e654 - iVar6,(uint)(uRam2010e650 < uVar5)))) {
            iVar8 = uVar5 - uRam2010e650;
          }
          if (cRam2010e648 == '\x01') {
            uRam2010e658 = uRam2010e658 + iVar8;
          }
          else if (cRam2010e648 == '\x03') {
            uRam2010e65c = uRam2010e65c + iVar8;
          }
          else {
            uRam2010e660 = iVar8 + uRam2010e660;
          }
        }
        uVar1 = uRam2010e65c;
        uVar5 = uRam2010e658;
        iVar8 = uRam2010e658 + uRam2010e65c + uRam2010e660;
        if (iVar8 != 0) {
          uVar2 = FUN_0ca9dd58((int)((ulonglong)uRam2010e660 * 100),
                               (int)((ulonglong)uRam2010e660 * 100 >> 0x20),iVar8,0);
          uVar3 = FUN_0ca9dd58((int)((ulonglong)uVar5 * 100),(int)((ulonglong)uVar5 * 100 >> 0x20),
                               iVar8,0);
          uVar4 = FUN_0ca9dd58((int)((ulonglong)uVar1 * 100),(int)((ulonglong)uVar1 * 100 >> 0x20),
                               iVar8,0);
          FUN_0c77821c(uRam2010e664,uVar4,uVar3,uVar2,iVar8);
        }
        iVar8 = FUN_0c76b72c();
        if (iVar8 == 0) {
          *(undefined4 *)(iVar7 + 0x2010e6c8) = 0;
        }
      }
      else if (param_1 == 0x4e) {
        *(undefined4 *)(iVar7 + 0x2010e6c8) = 0;
      }
    }
  }
  return;
}


