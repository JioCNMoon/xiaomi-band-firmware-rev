//  @ 0xc2a0478  (thumb)

void FUN_0c2a0478(void)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar7;
  int unaff_r10;
  int unaff_r11;
  uint uStack00000000;
  
  uStack00000000 = (uint)*(byte *)(unaff_r11 + unaff_r8 * 2);
  iVar7 = *(int *)(unaff_r6 + 4);
  func_0x0c06b0e8(6,0x2c6cdce8,0x2c6d1b07,0x2c6cf0ac);
  cVar2 = *(char *)(unaff_r11 + unaff_r8 * 2);
  iVar4 = unaff_r6;
  if (cVar2 == '\x01') {
    for (; unaff_r4 < iVar7; unaff_r4 = unaff_r4 + 1) {
      if (((*(char *)(iVar4 + 100) == '\0') || (*(char *)(iVar4 + 0x65) == '\0')) &&
         (uVar3 = *(uint *)(iVar4 + 0x58), unaff_r5 <= uVar3)) {
        if ((0x69780 < uVar3 - unaff_r5) <= (uVar3 < unaff_r5)) {
          iVar5 = unaff_r4 * 0x14 + unaff_r6;
          iVar4 = unaff_r4 + -1;
          goto LAB_0c2a04ca;
        }
        break;
      }
      iVar4 = iVar4 + 0x14;
    }
  }
  else if (cVar2 == '\x03') {
    for (; unaff_r4 < iVar7; unaff_r4 = unaff_r4 + 1) {
      if (unaff_r5 == *(uint *)(iVar4 + 0x58)) {
        iVar4 = unaff_r4 * 0x14 + unaff_r6;
        *(undefined2 *)(iVar4 + 100) = 0x101;
        goto LAB_0c2a0560;
      }
      if (unaff_r5 == *(uint *)(iVar4 + 0x5c)) {
        unaff_r5 = unaff_r5 - 0x15180;
LAB_0c2a057c:
        iVar4 = unaff_r4 * 0x14 + unaff_r6;
        *(uint *)(iVar4 + 0x5c) = unaff_r5;
LAB_0c2a0560:
        *(undefined4 *)(iVar4 + 0x60) = *(undefined4 *)(unaff_r7 + 0x28);
        break;
      }
      iVar4 = iVar4 + 0x14;
    }
  }
  else if (cVar2 == '\x02') {
    if (*(char *)(unaff_r10 + *(int *)(unaff_r7 + 4) + 0x51) == '\x01') {
      for (; unaff_r4 < iVar7; unaff_r4 = unaff_r4 + 1) {
        if ((((*(char *)(iVar4 + 100) == '\0') || (*(char *)(iVar4 + 0x65) == '\0')) &&
            (*(uint *)(iVar4 + 0x58) <= unaff_r5)) && (unaff_r5 <= *(uint *)(iVar4 + 0x5c)))
        goto LAB_0c2a057c;
        iVar4 = iVar4 + 0x14;
      }
    }
    else {
      for (; unaff_r4 < iVar7; unaff_r4 = unaff_r4 + 1) {
        if ((*(char *)(iVar4 + 100) == '\0') || (*(char *)(iVar4 + 0x65) == '\0')) {
          if (unaff_r5 <= *(uint *)(iVar4 + 0x5c)) break;
          if (unaff_r5 - *(uint *)(iVar4 + 0x5c) < 0x69781) {
            iVar5 = unaff_r4 * 0x14 + unaff_r6;
            iVar4 = unaff_r4 + 1;
            goto LAB_0c2a05fc;
          }
        }
        iVar4 = iVar4 + 0x14;
      }
    }
  }
  goto LAB_0c2a0522;
LAB_0c2a05fc:
  if (iVar7 <= iVar4) goto LAB_0c2a0612;
  if ((*(char *)(iVar5 + 0x78) == '\0') ||
     (pcVar1 = (char *)(iVar5 + 0x79), iVar5 = iVar5 + 0x14, *pcVar1 == '\0')) {
    if ((unaff_r4 + 1 < iVar7) &&
       (iVar5 = iVar4 * 0x14 + unaff_r6, iVar4 = *(uint *)(iVar5 + 0x58) - unaff_r5,
       -((-1 - (uint)(*(uint *)(iVar5 + 0x58) < unaff_r5)) + (uint)(iVar4 != 0)) <
       (uint)(iVar4 - 1U < 0x69780))) {
      iVar4 = unaff_r4 * 0x14 + unaff_r6;
      uVar6 = *(undefined4 *)(unaff_r7 + 0x28);
      *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(iVar5 + 0x5c);
      *(undefined4 *)(iVar5 + 0x60) = uVar6;
      *(undefined2 *)(iVar5 + 100) = 0x101;
      *(undefined4 *)(iVar4 + 0x60) = uVar6;
      goto LAB_0c2a0522;
    }
    goto LAB_0c2a0612;
  }
  iVar4 = iVar4 + 1;
  goto LAB_0c2a05fc;
LAB_0c2a0612:
  iVar4 = unaff_r4 * 0x14 + unaff_r6;
  *(uint *)(iVar4 + 0x5c) = unaff_r5;
  goto LAB_0c2a04e6;
LAB_0c2a04ca:
  if (iVar4 == -1) goto LAB_0c2a04de;
  if ((*(char *)(iVar5 + 0x50) == '\0') ||
     (pcVar1 = (char *)(iVar5 + 0x51), iVar5 = iVar5 + 0x14, *pcVar1 == '\0')) {
    if ((unaff_r4 != 0) &&
       (iVar4 = iVar4 * 0x14 + unaff_r6, iVar5 = unaff_r5 - *(uint *)(iVar4 + 0x5c),
       uVar3 = (-1 - (uint)(unaff_r5 < *(uint *)(iVar4 + 0x5c))) + (uint)(iVar5 != 0),
       uVar3 == 0 && (4 < iVar5 - 1U) <= uVar3)) {
      iVar5 = unaff_r4 * 0x14 + unaff_r6;
      uVar6 = *(undefined4 *)(unaff_r7 + 0x28);
      *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(iVar5 + 0x5c);
      *(undefined4 *)(iVar4 + 0x60) = uVar6;
      *(undefined4 *)(iVar5 + 0x60) = uVar6;
      *(undefined2 *)(iVar5 + 100) = 0x101;
      goto LAB_0c2a0522;
    }
    goto LAB_0c2a04de;
  }
  iVar4 = iVar4 + 1;
  goto LAB_0c2a04ca;
LAB_0c2a04de:
  iVar4 = unaff_r4 * 0x14 + unaff_r6;
  *(uint *)(iVar4 + 0x58) = unaff_r5;
LAB_0c2a04e6:
  *(undefined4 *)(iVar4 + 0x60) = *(undefined4 *)(unaff_r7 + 0x28);
LAB_0c2a0522:
  iVar4 = func_0x0c2a94e4(0x200c9238,iVar7 * 0x14);
  if (iVar4 < 0) {
    func_0x0c06b0e8(3,0x2c6cdcfb,0x2c6d1b07,0x2c6cf0ac);
  }
  FUN_0c29f640();
  func_0x0c436168();
  FUN_0c29fb44();
  func_0x0c3b466c(0x1f0001,1);
  return;
}


