// FUN_0c976e48 @ 0xc976e48  (thumb)

undefined4 FUN_0c976e48(int param_1)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  uVar11 = (uint)bRam2011c57c;
  uVar7 = *(byte *)(param_1 + 1) & 0x3f;
  if (uVar7 == uVar11) {
    return 0;
  }
  bVar2 = (byte)(((uint)*(byte *)(param_1 + 1) << 0x1a) >> 0x1a);
  if ((7 < uVar11) && (uVar11 != 0xd)) {
    bRam2011c57c = bVar2;
    return 0;
  }
  uVar5 = (uint)bRam2011c57d;
  if (uVar7 == uVar5) {
    return 0;
  }
  uVar4 = (uint)bRam2011c57e;
  if (uVar7 == uVar4) {
    return 0;
  }
  uVar3 = (uint)bRam2011c57f;
  if (uVar7 == uVar3) {
    return 0;
  }
  uVar12 = (uint)bRam2011c580;
  if (uVar7 == uVar12) {
    return 0;
  }
  uVar13 = (uint)bRam2011c581;
  if (uVar7 == uVar13) {
    return 0;
  }
  uVar8 = (uint)bRam2011c582;
  if (uVar7 == uVar8) {
    return 0;
  }
  uVar10 = (uint)bRam2011c583;
  if (uVar7 == uVar10) {
    return 0;
  }
  if (bRam2011c584 == uVar7) {
    return 0;
  }
  if (uVar7 < 9) {
    if (uVar11 < 8) {
      uVar6 = *(ushort *)(iRam2011c588 + uVar7 * 10 + 10);
      uVar1 = *(ushort *)(iRam2011c588 + uVar11 * 10 + 10);
    }
    else {
      uVar6 = *(ushort *)(iRam2011c588 + uVar7 * 10 + 10);
      uVar1 = *(ushort *)(iRam2011c588 + 2);
    }
    if (uVar6 < uVar1) {
LAB_0c976376:
      iVar9 = 0;
      goto LAB_0c9761ee;
    }
    if (7 < uVar5) {
      if (uVar5 == 0xd) {
        uVar1 = *(ushort *)(iRam2011c588 + 2);
        goto LAB_0c97615c;
      }
LAB_0c9762dc:
      iVar9 = 1;
      goto LAB_0c9761ee;
    }
    uVar1 = *(ushort *)(iRam2011c588 + uVar5 * 10 + 10);
LAB_0c97615c:
    if (uVar6 < uVar1) goto LAB_0c9762dc;
    if (7 < uVar4) {
      if (uVar4 == 0xd) {
        uVar1 = *(ushort *)(iRam2011c588 + 2);
        goto LAB_0c976172;
      }
      goto LAB_0c9762f0;
    }
    uVar1 = *(ushort *)(iRam2011c588 + uVar4 * 10 + 10);
LAB_0c976172:
    if (uVar6 < uVar1) goto LAB_0c9762f0;
    if (7 < uVar3) {
      if (uVar3 == 0xd) {
        uVar1 = *(ushort *)(iRam2011c588 + 2);
        goto LAB_0c976188;
      }
      goto LAB_0c976304;
    }
    uVar1 = *(ushort *)(iRam2011c588 + uVar3 * 10 + 10);
LAB_0c976188:
    if (uVar6 < uVar1) goto LAB_0c976304;
    if (7 < uVar12) {
      if (uVar12 == 0xd) {
        uVar1 = *(ushort *)(iRam2011c588 + 2);
        goto LAB_0c9761a0;
      }
      goto LAB_0c97631a;
    }
    uVar1 = *(ushort *)(iRam2011c588 + uVar12 * 10 + 10);
LAB_0c9761a0:
    if (uVar6 < uVar1) goto LAB_0c97631a;
    if (7 < uVar13) {
      if (uVar13 == 0xd) {
        uVar1 = *(ushort *)(iRam2011c588 + 2);
        goto LAB_0c9761b8;
      }
      goto LAB_0c976332;
    }
    uVar1 = *(ushort *)(iRam2011c588 + uVar13 * 10 + 10);
LAB_0c9761b8:
    if (uVar6 < uVar1) goto LAB_0c976332;
    if (7 < uVar8) {
      if (uVar8 == 0xd) {
        uVar1 = *(ushort *)(iRam2011c588 + 2);
        goto LAB_0c9761ce;
      }
      goto LAB_0c976348;
    }
    uVar1 = *(ushort *)(iRam2011c588 + uVar8 * 10 + 10);
LAB_0c9761ce:
    if (uVar6 < uVar1) goto LAB_0c976348;
    if (uVar10 < 8) {
      uVar1 = *(ushort *)(iRam2011c588 + uVar10 * 10 + 10);
LAB_0c9761e6:
      if (uVar1 <= uVar6) {
        bRam2011c584 = bVar2;
        return 0;
      }
    }
    else if (uVar10 == 0xd) {
      uVar1 = *(ushort *)(iRam2011c588 + 2);
      goto LAB_0c9761e6;
    }
LAB_0c9761ea:
    iVar9 = 7;
  }
  else {
    if (uVar11 < 8) {
      uVar6 = *(ushort *)(iRam2011c588 + 2);
      if (uVar6 < *(ushort *)(iRam2011c588 + uVar11 * 10 + 10)) goto LAB_0c976376;
      if (7 < uVar5) goto LAB_0c9762d8;
LAB_0c976232:
      if (uVar6 < *(ushort *)(iRam2011c588 + uVar5 * 10 + 10)) goto LAB_0c9762dc;
    }
    else {
      uVar6 = *(ushort *)(iRam2011c588 + 2);
      if (uVar5 < 8) goto LAB_0c976232;
LAB_0c9762d8:
      if (uVar5 != 0xd) goto LAB_0c9762dc;
    }
    if (uVar4 < 8) {
      if (*(ushort *)(iRam2011c588 + uVar4 * 10 + 10) <= uVar6) {
LAB_0c976252:
        if (uVar3 < 8) {
          if (*(ushort *)(iRam2011c588 + uVar3 * 10 + 10) <= uVar6) {
LAB_0c976264:
            if (uVar12 < 8) {
              if (*(ushort *)(iRam2011c588 + uVar12 * 10 + 10) <= uVar6) {
LAB_0c976278:
                if (uVar13 < 8) {
                  if (*(ushort *)(iRam2011c588 + uVar13 * 10 + 10) <= uVar6) {
LAB_0c97628c:
                    if (uVar8 < 8) {
                      if (*(ushort *)(iRam2011c588 + uVar8 * 10 + 10) <= uVar6) {
LAB_0c97629e:
                        if (uVar10 < 8) {
                          if (*(ushort *)(iRam2011c588 + uVar10 * 10 + 10) <= uVar6) {
                            bRam2011c584 = bVar2;
                            return 0;
                          }
                        }
                        else if (uVar10 == 0xd) {
                          bRam2011c584 = bVar2;
                          return 0;
                        }
                        goto LAB_0c9761ea;
                      }
                    }
                    else if (uVar8 == 0xd) goto LAB_0c97629e;
LAB_0c976348:
                    iVar9 = 6;
                    goto LAB_0c9761ee;
                  }
                }
                else if (uVar13 == 0xd) goto LAB_0c97628c;
LAB_0c976332:
                iVar9 = 5;
                goto LAB_0c9761ee;
              }
            }
            else if (uVar12 == 0xd) goto LAB_0c976278;
LAB_0c97631a:
            iVar9 = 4;
            goto LAB_0c9761ee;
          }
        }
        else if (uVar3 == 0xd) goto LAB_0c976264;
LAB_0c976304:
        iVar9 = 3;
        goto LAB_0c9761ee;
      }
    }
    else if (uVar4 == 0xd) goto LAB_0c976252;
LAB_0c9762f0:
    iVar9 = 2;
  }
LAB_0c9761ee:
  uVar7 = 7U - iVar9 & 0xff;
  func_0x0c595c58(0x2011c584 - uVar7,0x2011c583 - uVar7,uVar7 + 1);
  *(byte *)(iVar9 + 0x2011c57c) = bVar2;
  return 0;
}


