// FUN_0c47e670 @ 0xc47e670  (thumb)

void FUN_0c47e670(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  ushort uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  
  if (piRam200cb3e0 == (int *)0x0) {
    uVar6 = 0x2c69d0b6;
LAB_0c47e688:
    FUN_0c06b0e8(3,uVar6,0x2c69cf80,0x2c79ec3a);
    return;
  }
  iVar1 = bounceInOut(bRam200cb3e9);
  if (iVar1 == 0) {
    uVar6 = 0x2c79d037;
    goto LAB_0c47e688;
  }
  uVar10 = 0;
  iVar1 = 0;
  do {
    uVar4 = FUN_0c223c18(bRam200cb3e9);
    if (uVar4 <= (uVar10 & 0xffff)) {
      if (iVar1 == 0) goto LAB_0c47e6b4;
      break;
    }
    iVar1 = FUN_0c223d4c(bRam200cb3e9);
    if (iVar1 == 0) goto LAB_0c47e6b4;
    iVar3 = FUN_0c436b78(iVar1 + 0x38,piRam200cb3e0 + 0xe);
    uVar10 = uVar10 + 1;
  } while (iVar3 == 0);
  FUN_0c06b0e8(3,0x2c79d051,0x2c69cf80,0x2c79ec3a,param_1);
  uVar10 = uRam200cb104;
  if (param_1 != 5) {
    if (param_1 == 6) {
      piRam200cb3e0 = (int *)FUN_0c223d4c(bRam200cb3e9);
    }
    else {
      piVar2 = piRam200cb3e0;
      if ((param_1 != 9) ||
         (uVar10 = FUN_0c223c18(bRam200cb3e9), piVar2 = piRam200cb3e0, uVar10 < 2))
      goto LAB_0c47e734;
      uRam200b78b8 = num_connects(0);
      iVar1 = FUN_0c0653c0();
      uVar4 = iVar1 - (iVar1 / (int)uVar10) * uVar10;
      uVar7 = (ushort)uVar4;
      if ((uint)uRam200e27ac == (uVar4 & 0xffff)) {
        iVar1 = FUN_0c0653c0();
        uVar7 = (short)iVar1 - (short)(iVar1 / (int)uVar10) * (short)uVar10;
      }
      uRam200e27ac = uVar7;
      uVar7 = 0;
      bounceInOut(bRam200cb3e9);
      do {
        piRam200cb3e0 = (int *)FUN_0c223d4c(bRam200cb3e9);
        uVar7 = uVar7 + 1;
      } while (uVar7 <= uRam200e27ac);
    }
    piVar2 = piRam200cb3e0;
    if (piRam200cb3e0 == (int *)0x0) {
      piRam200cb3e0 = (int *)0x0;
LAB_0c47e6b4:
      bounceInOut(bRam200cb3e9);
      piVar2 = (int *)FUN_0c223d4c(bRam200cb3e9);
    }
    goto LAB_0c47e734;
  }
  uVar4 = (uint)bRam200cb3e9;
  if (uVar4 < 0xb) {
    if (uVar4 == 0) {
      if (bRam200cb00c == 0) {
        piRam200cb010 = (int *)*piRam200cb010;
        piVar2 = piRam200cb010;
      }
      else {
        bRam200cb00c = bRam200cb3e9;
        piVar2 = piRam200cb010;
      }
      goto LAB_0c47e734;
    }
    if (*(char *)(uVar4 * 8 + 0x200cb00c) != '\0') {
      *(undefined1 *)(uVar4 * 8 + 0x200cb00c) = 0;
      piVar2 = *(int **)(uVar4 * 8 + 0x200cb010);
      goto LAB_0c47e734;
    }
    iVar1 = *(int *)((uVar4 - 1 & 0xff) * 0x48 + 0x200cb10c);
    for (uVar5 = 0; (uVar5 & 0xffff) < uVar10; uVar5 = uVar5 + 1) {
      piVar2 = *(int **)(uVar4 * 8 + 0x200cb010);
      if (piVar2 == (int *)0x0) goto LAB_0c47e734;
      uVar8 = 0;
      piVar2 = (int *)*piVar2;
      *(int **)(uVar4 * 8 + 0x200cb010) = piVar2;
      piVar9 = piVar2 + 3;
      while ((uVar8 & 0xff) < (uint)*(byte *)((int)piVar2 + 0xe)) {
        if (uVar8 == 10) {
          uVar6 = 0x2c69d048;
          uVar4 = 10;
          goto LAB_0c47e6fe;
        }
        piVar9 = piVar9 + 1;
        uVar8 = uVar8 + 1;
        if (iVar1 == *piVar9) goto LAB_0c47e734;
      }
    }
    uVar6 = 0x2c69d066;
  }
  else {
    uVar6 = 0x2c69cfa7;
  }
LAB_0c47e6fe:
  FUN_0c06b0e8(3,uVar6,0x2c69cf80,0x2c79eb98,uVar4);
  piVar2 = (int *)0x0;
LAB_0c47e734:
  piRam200cb3e0 = piVar2;
  circlularOut();
  return;
}


