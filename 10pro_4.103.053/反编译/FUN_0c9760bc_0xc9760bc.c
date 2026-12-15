// FUN_0c9760bc @ 0xc9760bc  (thumb)

undefined4 FUN_0c9760bc(byte *param_1,int param_2)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  
  uVar10 = (uint)*param_1;
  uVar7 = *(byte *)(param_2 + 1) & 0x3f;
  if (uVar7 == uVar10) {
    return 0;
  }
  bVar2 = (byte)(((uint)*(byte *)(param_2 + 1) << 0x1a) >> 0x1a);
  if ((7 < uVar10) && (uVar10 != 0xd)) {
    *param_1 = bVar2;
    return 0;
  }
  uVar5 = (uint)param_1[1];
  if (uVar7 == uVar5) {
    return 0;
  }
  uVar4 = (uint)param_1[2];
  if (uVar7 == uVar4) {
    return 0;
  }
  uVar3 = (uint)param_1[3];
  if (uVar7 == uVar3) {
    return 0;
  }
  uVar12 = (uint)param_1[4];
  if (uVar7 == uVar12) {
    return 0;
  }
  uVar13 = (uint)param_1[5];
  if (uVar7 == uVar13) {
    return 0;
  }
  uVar8 = (uint)param_1[6];
  if (uVar7 == uVar8) {
    return 0;
  }
  uVar9 = (uint)param_1[7];
  if (uVar7 == uVar9) {
    return 0;
  }
  if (param_1[8] == uVar7) {
    return 0;
  }
  if (uVar7 < 9) {
    if (uVar10 < 8) {
      iVar11 = *(int *)(param_1 + 0xc);
      uVar6 = *(ushort *)(iVar11 + uVar7 * 10 + 10);
      uVar1 = *(ushort *)(iVar11 + uVar10 * 10 + 10);
    }
    else {
      iVar11 = *(int *)(param_1 + 0xc);
      uVar6 = *(ushort *)(iVar11 + uVar7 * 10 + 10);
      uVar1 = *(ushort *)(iVar11 + 2);
    }
    if (uVar6 < uVar1) {
LAB_0c976376:
      iVar11 = 0;
      goto LAB_0c9761ee;
    }
    if (7 < uVar5) {
      if (uVar5 == 0xd) {
        uVar1 = *(ushort *)(iVar11 + 2);
        goto LAB_0c97615c;
      }
LAB_0c9762dc:
      iVar11 = 1;
      goto LAB_0c9761ee;
    }
    uVar1 = *(ushort *)(iVar11 + uVar5 * 10 + 10);
LAB_0c97615c:
    if (uVar6 < uVar1) goto LAB_0c9762dc;
    if (7 < uVar4) {
      if (uVar4 == 0xd) {
        uVar1 = *(ushort *)(iVar11 + 2);
        goto LAB_0c976172;
      }
      goto LAB_0c9762f0;
    }
    uVar1 = *(ushort *)(iVar11 + uVar4 * 10 + 10);
LAB_0c976172:
    if (uVar6 < uVar1) goto LAB_0c9762f0;
    if (7 < uVar3) {
      if (uVar3 == 0xd) {
        uVar1 = *(ushort *)(iVar11 + 2);
        goto LAB_0c976188;
      }
      goto LAB_0c976304;
    }
    uVar1 = *(ushort *)(iVar11 + uVar3 * 10 + 10);
LAB_0c976188:
    if (uVar6 < uVar1) goto LAB_0c976304;
    if (7 < uVar12) {
      if (uVar12 == 0xd) {
        uVar1 = *(ushort *)(iVar11 + 2);
        goto LAB_0c9761a0;
      }
      goto LAB_0c97631a;
    }
    uVar1 = *(ushort *)(iVar11 + uVar12 * 10 + 10);
LAB_0c9761a0:
    if (uVar6 < uVar1) goto LAB_0c97631a;
    if (7 < uVar13) {
      if (uVar13 == 0xd) {
        uVar1 = *(ushort *)(iVar11 + 2);
        goto LAB_0c9761b8;
      }
      goto LAB_0c976332;
    }
    uVar1 = *(ushort *)(iVar11 + uVar13 * 10 + 10);
LAB_0c9761b8:
    if (uVar6 < uVar1) goto LAB_0c976332;
    if (7 < uVar8) {
      if (uVar8 == 0xd) {
        uVar1 = *(ushort *)(iVar11 + 2);
        goto LAB_0c9761ce;
      }
      goto LAB_0c976348;
    }
    uVar1 = *(ushort *)(iVar11 + uVar8 * 10 + 10);
LAB_0c9761ce:
    if (uVar6 < uVar1) goto LAB_0c976348;
    if (uVar9 < 8) {
      uVar1 = *(ushort *)(iVar11 + uVar9 * 10 + 10);
LAB_0c9761e6:
      if (uVar1 <= uVar6) goto LAB_0c9762aa;
    }
    else if (uVar9 == 0xd) {
      uVar1 = *(ushort *)(iVar11 + 2);
      goto LAB_0c9761e6;
    }
LAB_0c9761ea:
    iVar11 = 7;
  }
  else {
    if (uVar10 < 8) {
      iVar11 = *(int *)(param_1 + 0xc);
      uVar6 = *(ushort *)(iVar11 + 2);
      if (uVar6 < *(ushort *)(iVar11 + uVar10 * 10 + 10)) goto LAB_0c976376;
      if (7 < uVar5) goto LAB_0c9762d8;
LAB_0c976232:
      if (uVar6 < *(ushort *)(iVar11 + uVar5 * 10 + 10)) goto LAB_0c9762dc;
    }
    else {
      iVar11 = *(int *)(param_1 + 0xc);
      uVar6 = *(ushort *)(iVar11 + 2);
      if (uVar5 < 8) goto LAB_0c976232;
LAB_0c9762d8:
      if (uVar5 != 0xd) goto LAB_0c9762dc;
    }
    if (uVar4 < 8) {
      if (*(ushort *)(iVar11 + uVar4 * 10 + 10) <= uVar6) {
LAB_0c976252:
        if (uVar3 < 8) {
          if (*(ushort *)(iVar11 + uVar3 * 10 + 10) <= uVar6) {
LAB_0c976264:
            if (uVar12 < 8) {
              if (*(ushort *)(iVar11 + uVar12 * 10 + 10) <= uVar6) {
LAB_0c976278:
                if (uVar13 < 8) {
                  if (*(ushort *)(iVar11 + uVar13 * 10 + 10) <= uVar6) {
LAB_0c97628c:
                    if (uVar8 < 8) {
                      if (*(ushort *)(iVar11 + uVar8 * 10 + 10) <= uVar6) {
LAB_0c97629e:
                        if (uVar9 < 8) {
                          if (*(ushort *)(iVar11 + uVar9 * 10 + 10) <= uVar6) goto LAB_0c9762aa;
                        }
                        else if (uVar9 == 0xd) {
LAB_0c9762aa:
                          param_1[8] = bVar2;
                          return 0;
                        }
                        goto LAB_0c9761ea;
                      }
                    }
                    else if (uVar8 == 0xd) goto LAB_0c97629e;
LAB_0c976348:
                    iVar11 = 6;
                    goto LAB_0c9761ee;
                  }
                }
                else if (uVar13 == 0xd) goto LAB_0c97628c;
LAB_0c976332:
                iVar11 = 5;
                goto LAB_0c9761ee;
              }
            }
            else if (uVar12 == 0xd) goto LAB_0c976278;
LAB_0c97631a:
            iVar11 = 4;
            goto LAB_0c9761ee;
          }
        }
        else if (uVar3 == 0xd) goto LAB_0c976264;
LAB_0c976304:
        iVar11 = 3;
        goto LAB_0c9761ee;
      }
    }
    else if (uVar4 == 0xd) goto LAB_0c976252;
LAB_0c9762f0:
    iVar11 = 2;
  }
LAB_0c9761ee:
  uVar7 = 7U - iVar11 & 0xff;
  func_0x0c595c58(param_1 + (8 - uVar7),param_1 + (7 - uVar7),uVar7 + 1);
  param_1[iVar11] = bVar2;
  return 0;
}


