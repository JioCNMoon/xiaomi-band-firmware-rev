/* alarms_timeout_cb @ 0xc71e7d8 */

undefined4 alarms_timeout_cb(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int unaff_r4;
  int iVar10;
  int unaff_r5;
  int iVar11;
  uint unaff_r7;
  int iVar12;
  int unaff_r9;
  
  while( true ) {
    iVar7 = unaff_r5;
    if (unaff_r4 == unaff_r5) {
      do {
        unaff_r5 = iVar7 + 8;
        if (unaff_r5 == unaff_r9) {
          return 2;
        }
        unaff_r4 = *(int *)(iVar7 + 0xc);
        iVar7 = unaff_r5;
      } while (unaff_r4 == unaff_r5);
    }
    iVar7 = func_0x0c130b9c(unaff_r4 + 8);
    if (iVar7 == 0) break;
    unaff_r4 = *(int *)(unaff_r4 + 4);
  }
  if ((*(byte *)(unaff_r4 + 0x16) == unaff_r7) &&
     (iVar7 = func_0x0c4c956c(unaff_r4 + 0x17), iVar7 == 0)) {
    return 0;
  }
  *(char *)(unaff_r4 + 0x16) = (char)unaff_r7;
  func_0x0c4c7f64(unaff_r4 + 0x17);
  iVar7 = iRam0c71dea4;
  if (((*(int *)(iRam0c71dea0 + 4) == 0) ||
      (((*(int *)(iRam0c71dea0 + 0xc) == 0 || (*(int *)(iRam0c71dea0 + 0x14) == 0)) ||
       (*(int *)(iRam0c71dea0 + 0x1c) == 0)))) || (*(int *)(iRam0c71dea0 + 0x24) == 0)) {
    return 7;
  }
  iVar12 = iRam0c71dea0 + 0x28;
  iVar9 = iRam0c71dea0;
  iVar10 = 0;
  do {
    iVar11 = *(int *)(iVar9 + 4);
    iVar6 = iVar10;
    if (iVar11 != iVar9) {
      func_0x0c4c8e04(iVar7 + iVar10 * 0x60,iVar11 + 8,0x60);
      iVar11 = *(int *)(iVar11 + 4);
      iVar6 = iVar10 + 1;
      if (iVar11 != iVar9) {
        func_0x0c4c8e04(iVar7 + iVar6 * 0x60,iVar11 + 8,0x60);
        iVar11 = *(int *)(iVar11 + 4);
        iVar6 = iVar10 + 2;
        if (iVar11 != iVar9) {
          func_0x0c4c8e04(iVar7 + iVar6 * 0x60,iVar11 + 8,0x60);
          iVar11 = *(int *)(iVar11 + 4);
          iVar6 = iVar10 + 3;
          if (iVar11 != iVar9) {
            func_0x0c4c8e04(iVar7 + iVar6 * 0x60,iVar11 + 8,0x60);
            iVar11 = *(int *)(iVar11 + 4);
            iVar6 = iVar10 + 4;
            if (iVar11 != iVar9) {
              func_0x0c4c8e04(iVar7 + iVar6 * 0x60,iVar11 + 8,0x60);
              iVar11 = *(int *)(iVar11 + 4);
              iVar6 = iVar10 + 5;
              if (iVar11 != iVar9) {
                func_0x0c4c8e04(iVar7 + iVar6 * 0x60,iVar11 + 8,0x60);
                iVar11 = *(int *)(iVar11 + 4);
                iVar6 = iVar10 + 6;
                if (iVar11 != iVar9) {
                  func_0x0c4c8e04(iVar7 + iVar6 * 0x60,iVar11 + 8,0x60);
                  iVar11 = *(int *)(iVar11 + 4);
                  iVar6 = iVar10 + 7;
                  if (iVar11 != iVar9) {
                    func_0x0c4c8e04(iVar7 + iVar6 * 0x60,iVar11 + 8,0x60);
                    iVar11 = *(int *)(iVar11 + 4);
                    iVar6 = iVar10 + 8;
                    if (iVar11 != iVar9) {
                      func_0x0c4c8e04(iVar7 + iVar6 * 0x60,iVar11 + 8,0x60);
                      iVar6 = iVar10 + 9;
                      if (*(int *)(iVar11 + 4) != iVar9) {
                        func_0x0c4c8e04(iVar7 + iVar6 * 0x60,*(int *)(iVar11 + 4) + 8,0x60);
                        iVar6 = iVar10 + 10;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar4 = uRam0c71dea8;
    iVar11 = iRam0c71dea4;
    uVar3 = uRam0c64202c;
    uVar2 = uRam0c642028;
    uVar1 = uRam0c642024;
    iVar9 = iVar9 + 8;
    iVar10 = iVar6;
  } while (iVar9 != iVar12);
  if (iVar6 != 0) {
    uVar8 = iVar6 * 0x60 & 0xffff;
    iVar7 = 1;
    do {
      uVar5 = func_0x0c9fe800(uVar1,uVar4,iVar11,uVar8);
      if (uVar5 == uVar8) {
        return 0;
      }
      iVar9 = iVar7 + 1;
      func_0x0c130d74(3,uRam0c642020,uVar3,uVar2,uVar4,iVar7);
      iVar7 = iVar9;
    } while (iVar9 != 0x33);
    return 1;
  }
  iVar7 = func_0x0c9fea08(uRam0c641f70,uRam0c71dea8);
  if (iVar7 == 0) {
    return 0;
  }
  func_0x0c130d74(3,uRam0c641f7c,uRam0c641f78,uRam0c641f74);
  return 2;
}

