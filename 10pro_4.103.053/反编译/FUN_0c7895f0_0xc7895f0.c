// FUN_0c7895f0 @ 0xc7895f0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c77c91a) */
/* WARNING: Removing unreachable block (ram,0x0c77c944) */
/* WARNING: Removing unreachable block (ram,0x0c77c94a) */
/* WARNING: Removing unreachable block (ram,0x0c77c95e) */
/* WARNING: Removing unreachable block (ram,0x0c77c960) */
/* WARNING: Removing unreachable block (ram,0x0c77c962) */
/* WARNING: Removing unreachable block (ram,0x0c77c96c) */
/* WARNING: Removing unreachable block (ram,0x0c77c96e) */
/* WARNING: Removing unreachable block (ram,0x0c77c970) */
/* WARNING: Removing unreachable block (ram,0x0c77c974) */
/* WARNING: Removing unreachable block (ram,0x0c77c976) */
/* WARNING: Removing unreachable block (ram,0x0c77c98c) */
/* WARNING: Removing unreachable block (ram,0x0c77c99a) */
/* WARNING: Removing unreachable block (ram,0x0c77ca0a) */
/* WARNING: Removing unreachable block (ram,0x0c77ca1e) */
/* WARNING: Removing unreachable block (ram,0x0c77ca20) */
/* WARNING: Removing unreachable block (ram,0x0c77ca34) */
/* WARNING: Removing unreachable block (ram,0x0c77ca2a) */
/* WARNING: Removing unreachable block (ram,0x0c77ca3a) */
/* WARNING: Removing unreachable block (ram,0x0c77ca2e) */
/* WARNING: Removing unreachable block (ram,0x0c77c99e) */
/* WARNING: Removing unreachable block (ram,0x0c77c9ac) */
/* WARNING: Removing unreachable block (ram,0x0c77c9e8) */
/* WARNING: Removing unreachable block (ram,0x0c77c9f2) */

void FUN_0c7895f0(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x370) != 0)) {
    func_0x0c596ec8();
    *(undefined4 *)(iVar2 + 0x370) = 0;
    sVar1 = sRam2010e6b8;
    if (sRam2010e6b8 == 0x94) {
      iVar2 = 0;
    }
    else if (sRam2010e6ec == 0x94) {
      iVar2 = 1;
    }
    else if (sRam2010e720 == 0x94) {
      iVar2 = 2;
    }
    else if (sRam2010e754 == 0x94) {
      iVar2 = 3;
    }
    else if (sRam2010e788 == 0x94) {
      iVar2 = 4;
    }
    else {
      if (sRam2010e7bc != 0x94) {
        return;
      }
      iVar2 = 5;
    }
    iVar2 = iVar2 * 0x34;
    if (*(int *)(iVar2 + 0x2010e6d4) == 0) {
      FUN_0ca4ef40(6,0,0x2cc908d0,0x2cca1904,0x2cddd480,0x94);
    }
    else {
      iVar3 = *(int *)(iVar2 + 0x2010e6d4) + -1;
      *(int *)(iVar2 + 0x2010e6d4) = iVar3;
      if ((iVar3 == 0) &&
         ((((*(undefined1 *)(iVar2 + 0x2010e6dc) = 0, sRam200e360c == 0x94 || (sRam200e361c == 0x94)
            ) || (sRam200e362c == 0x94)) ||
          (((sRam200e363c == 0x94 || (sRam200e364c == 0x94)) || (sRam200e365c == 0x94)))))) {
        if (sVar1 == 0x94) {
          iVar2 = 0;
        }
        else if (sRam2010e6ec == 0x94) {
          iVar2 = 1;
        }
        else if (sRam2010e720 == 0x94) {
          iVar2 = 2;
        }
        else if (sRam2010e754 == 0x94) {
          iVar2 = 3;
        }
        else if (sRam2010e788 == 0x94) {
          iVar2 = 4;
        }
        else {
          if (sRam2010e7bc != 0x94) {
            return;
          }
          iVar2 = 5;
        }
        FUN_0c8ee588(*(undefined4 *)(iVar2 * 0x34 + 0x2010e6e0));
        *(undefined4 *)(iVar2 * 0x34 + 0x2010e6e0) = 0;
      }
    }
    return;
  }
  return;
}


