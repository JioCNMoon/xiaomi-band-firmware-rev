// FUN_0c9eece8 @ 0xc9eece8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9eee14) */

void FUN_0c9eece8(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  byte bVar6;
  int *piVar7;
  
  if (iRam200ee200 != 0) {
    uRam2012d860 = *(uint *)(iRam200ee200 + 8);
    uRam2012d864 = *(uint *)(iRam200ee200 + 0xc);
    if (-1 < (int)(uRam2012d860 << 0x1f)) goto LAB_0c9eed0a;
  }
  uRam2012d860 = 0xffffffff;
  uRam2012d864 = 0xffffffff;
LAB_0c9eed0a:
  uVar5 = 1;
  piVar7 = (int *)0x2012d7b4;
LAB_0c9eed26:
  do {
    if ((int)((uRam2012d860 >> (uVar5 & 0xff) | uRam2012d864 << (0x20 - uVar5 & 0xff) |
              uRam2012d864 >> (uVar5 - 0x20 & 0xff)) << 0x1f) < 0) {
      if (0 < *piVar7) {
        if (*piVar7 < 1) {
          FUN_0ca3dfe4(0x2ccf75c8,0x14c,0);
          return;
        }
        *piVar7 = *piVar7 + -1;
        uVar5 = uVar5 + 1;
        piVar7 = piVar7 + 1;
        if (uVar5 == 0x2b) break;
        goto LAB_0c9eed26;
      }
    }
    else if (*piVar7 < 1) {
      *piVar7 = *piVar7 + 1;
    }
    uVar5 = uVar5 + 1;
    piVar7 = piVar7 + 1;
  } while (uVar5 != 0x2b);
  uVar5 = uRam2012d864;
  func_0x0cbbb510(0x2012d86c,0xff,0x20);
  bVar1 = false;
  bRam2012d868 = 0;
  if (((uVar5 & 0xfe) != 0xfe) && (iRam200ee200 != 0)) {
    uVar5 = 0xffffffff;
    bVar2 = false;
    bVar3 = false;
    bVar6 = 0;
    while (bVar4 = !bVar1, bVar1 = bVar2, bVar4) {
      bVar1 = true;
      uRam2012d870 = uRam2012d870 & *(uint *)(iRam200ee200 + 0x18);
      uRam2012d874 = uRam2012d874 & *(uint *)(iRam200ee200 + 0x1c);
      uRam2012d878 = uRam2012d878 & *(uint *)(iRam200ee200 + 0x20);
      uRam2012d87c = uRam2012d87c & *(uint *)(iRam200ee200 + 0x24);
      uRam2012d880 = *(uint *)(iRam200ee200 + 0x28) & uRam2012d880;
      uRam2012d888 = uRam2012d888 & *(uint *)(iRam200ee200 + 0x30);
      uRam2012d884 = *(uint *)(iRam200ee200 + 0x2c) & uRam2012d884;
      bVar2 = true;
      uVar5 = uVar5 & *(uint *)(iRam200ee200 + 0x14);
      if (*(byte *)(iRam200ee200 + 0x10) <= bVar6) break;
      bVar3 = true;
      bVar6 = *(byte *)(iRam200ee200 + 0x10);
    }
    if (bVar3) {
      bRam2012d868 = bVar6;
    }
    if (bVar1) {
      uRam2012d86c = uVar5;
    }
  }
  return;
}


