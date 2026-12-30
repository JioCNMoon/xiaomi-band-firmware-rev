// FUN_0c45a998 @ 0xc45a998  (thumb)

int FUN_0c45a998(int param_1)

{
  char cVar1;
  ushort uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  uint uVar10;
  
  if (piRam201108e8 == (int *)0x0) {
    FUN_0c130d20(3,0x2cb9aa2c,0x2cb9886c,0x2cd2055c);
    return 0;
  }
  iVar4 = FUN_0c45937c(bRam201108f1);
  if (iVar4 == 0) {
    FUN_0c130d20(3,0x2cb9acfc,0x2cb9886c,0x2cd2055c);
    return 0;
  }
  if (10 < bRam201108f1) {
    FUN_0c130d20(3,0x2cb9a994,0x2cb9886c,0x2cd20750,bRam201108f1);
LAB_0c45ac20:
    FUN_0c45937c(bRam201108f1);
    piRam201108e8 = (int *)FUN_0c4594e4(bRam201108f1);
    FUN_0c459634();
    return iVar4;
  }
  uVar9 = 0;
  iVar5 = 0;
  do {
    if (bRam201108f1 == 0) {
      uVar2 = (ushort)uRam2011060c;
    }
    else {
      uVar2 = *(ushort *)((uint)(byte)(bRam201108f1 - 1) * 0x48 + 0x20110618);
    }
    if (uVar2 <= uVar9) {
      if (iVar5 == 0) goto LAB_0c45ac20;
      goto LAB_0c45aabe;
    }
    iVar5 = FUN_0c4594e4(bRam201108f1);
    if (iVar5 == 0) goto LAB_0c45ac20;
    if (((((*(char *)(iVar5 + 0x38) == (char)piRam201108e8[0xe]) &&
          (*(char *)(iVar5 + 0x39) == *(char *)((int)piRam201108e8 + 0x39))) &&
         (*(char *)(iVar5 + 0x3a) == *(char *)((int)piRam201108e8 + 0x3a))) &&
        (((*(char *)(iVar5 + 0x3b) == *(char *)((int)piRam201108e8 + 0x3b) &&
          (*(char *)(iVar5 + 0x3c) == (char)piRam201108e8[0xf])) &&
         ((*(char *)(iVar5 + 0x3d) == *(char *)((int)piRam201108e8 + 0x3d) &&
          ((*(char *)(iVar5 + 0x3e) == *(char *)((int)piRam201108e8 + 0x3e) &&
           (*(char *)(iVar5 + 0x3f) == *(char *)((int)piRam201108e8 + 0x3f))))))))) &&
       ((*(char *)(iVar5 + 0x40) == (char)piRam201108e8[0x10] &&
        (((((*(char *)(iVar5 + 0x41) == *(char *)((int)piRam201108e8 + 0x41) &&
            (*(char *)(iVar5 + 0x42) == *(char *)((int)piRam201108e8 + 0x42))) &&
           (*(char *)(iVar5 + 0x43) == *(char *)((int)piRam201108e8 + 0x43))) &&
          ((*(char *)(iVar5 + 0x44) == (char)piRam201108e8[0x11] &&
           (*(char *)(iVar5 + 0x45) == *(char *)((int)piRam201108e8 + 0x45))))) &&
         ((*(char *)(iVar5 + 0x46) == *(char *)((int)piRam201108e8 + 0x46) &&
          (*(char *)(iVar5 + 0x47) == *(char *)((int)piRam201108e8 + 0x47)))))))))
    goto LAB_0c45aabe;
    uVar9 = uVar9 + 1;
  } while (bRam201108f1 < 0xb);
  FUN_0c130d20(3,0x2cb9a994,0x2cb9886c,0x2cd20750,bRam201108f1);
LAB_0c45aabe:
  FUN_0c130d20(3,0x2cb9ad18,0x2cb9886c,0x2cd2055c,param_1);
  uVar10 = uRam2011060c;
  bVar3 = bRam20110514;
  if (param_1 != 5) {
    if (param_1 == 6) {
      piVar6 = (int *)FUN_0c4594e4(bRam201108f1);
      bVar3 = bRam20110514;
      if (piVar6 != (int *)0x0) goto LAB_0c45aadc;
      piRam201108e8 = (int *)0x0;
    }
    else {
      piVar6 = piRam201108e8;
      if (param_1 != 9) goto LAB_0c45aadc;
      if (10 < bRam201108f1) {
        FUN_0c130d20(3,0x2cb9a994,0x2cb9886c,0x2cd20750,bRam201108f1);
        bVar3 = bRam20110514;
        piVar6 = piRam201108e8;
        goto LAB_0c45aadc;
      }
      if (bRam201108f1 == 0) {
        uVar9 = (ushort)uRam2011060c;
      }
      else {
        uVar9 = *(ushort *)((uint)(byte)(bRam201108f1 - 1) * 0x48 + 0x20110618);
      }
      uVar10 = (uint)uVar9;
      if (uVar10 < 2) goto LAB_0c45aadc;
      FUN_0c131664(0);
      FUN_0c12c100();
      iVar5 = FUN_0c12c0e0();
      uVar7 = iVar5 - (iVar5 / (int)uVar10) * uVar10;
      uVar2 = (ushort)uVar7;
      if ((uint)uRam201103ae == (uVar7 & 0xffff)) {
        iVar5 = FUN_0c12c0e0();
        uVar2 = (short)iVar5 - (short)(iVar5 / (int)uVar10) * uVar9;
      }
      uRam201103ae = uVar2;
      uVar9 = 0;
      FUN_0c45937c(bRam201108f1);
      do {
        piRam201108e8 = (int *)FUN_0c4594e4(bRam201108f1);
        uVar9 = uVar9 + 1;
      } while (uVar9 <= uRam201103ae);
      bVar3 = bRam20110514;
      piVar6 = piRam201108e8;
      if (piRam201108e8 != (int *)0x0) goto LAB_0c45aadc;
    }
    FUN_0c45937c(bRam201108f1);
    piVar6 = (int *)FUN_0c4594e4(bRam201108f1);
    bVar3 = bRam20110514;
    goto LAB_0c45aadc;
  }
  uVar7 = (uint)bRam201108f1;
  if (uVar7 < 0xb) {
    if (uVar7 == 0) {
      bVar3 = bRam201108f1;
      piVar6 = piRam20110518;
      if (bRam20110514 == 0) {
        piRam20110518 = (int *)*piRam20110518;
        bVar3 = bRam20110514;
        piVar6 = piRam20110518;
      }
      goto LAB_0c45aadc;
    }
    if (*(char *)(uVar7 * 8 + 0x20110514) != '\0') {
      *(undefined1 *)(uVar7 * 8 + 0x20110514) = 0;
      bVar3 = bRam20110514;
      piVar6 = *(int **)(uVar7 * 8 + 0x20110518);
      goto LAB_0c45aadc;
    }
    iVar5 = *(int *)((uVar7 - 1 & 0xff) * 0x48 + 0x20110614);
    if (uRam2011060c != 0) {
      piVar6 = *(int **)(uVar7 * 8 + 0x20110518);
      uVar8 = 0;
      if (piVar6 == (int *)0x0) goto LAB_0c45abe6;
      do {
        piVar6 = (int *)*piVar6;
        *(int **)(uVar7 * 8 + 0x20110518) = piVar6;
        cVar1 = *(char *)((int)piVar6 + 0xe);
        if (cVar1 != '\0') {
          bVar3 = bRam20110514;
          if (piVar6[4] == iVar5) goto LAB_0c45aadc;
          if (cVar1 != '\x01') {
            if (iVar5 == piVar6[5]) goto LAB_0c45aadc;
            if (cVar1 != '\x02') {
              if (iVar5 == piVar6[6]) goto LAB_0c45aadc;
              if (cVar1 != '\x03') {
                if (piVar6[7] == iVar5) goto LAB_0c45aadc;
                if (cVar1 != '\x04') {
                  if (iVar5 == piVar6[8]) goto LAB_0c45aadc;
                  if (cVar1 != '\x05') {
                    if (iVar5 == piVar6[9]) goto LAB_0c45aadc;
                    if (cVar1 != '\x06') {
                      if (iVar5 == piVar6[10]) goto LAB_0c45aadc;
                      if (cVar1 != '\a') {
                        if (iVar5 == piVar6[0xb]) goto LAB_0c45aadc;
                        if (cVar1 != '\b') {
                          if (iVar5 == piVar6[0xc]) goto LAB_0c45aadc;
                          if (cVar1 != '\t') {
                            if (iVar5 == piVar6[0xd]) goto LAB_0c45aadc;
                            if (cVar1 != '\n') {
                              FUN_0c130d20(3,0x2cb9a9ec,0x2cb9886c,0x2cd20540,10);
                              goto LAB_0c45abe6;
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
        }
        uVar8 = uVar8 + 1 & 0xffff;
      } while (uVar8 < uVar10);
    }
    FUN_0c130d20(3,0x2cb9aa0c,0x2cb9886c,0x2cd20540,uVar7);
  }
  else {
    FUN_0c130d20(3,0x2cb9a994,0x2cb9886c,0x2cd20540,uVar7);
  }
LAB_0c45abe6:
  bVar3 = bRam20110514;
  piVar6 = (int *)0x0;
LAB_0c45aadc:
  piRam201108e8 = piVar6;
  bRam20110514 = bVar3;
  FUN_0c459634();
  return iVar4;
}


