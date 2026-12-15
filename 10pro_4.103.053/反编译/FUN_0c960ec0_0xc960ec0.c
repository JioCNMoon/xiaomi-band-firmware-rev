// FUN_0c960ec0 @ 0xc960ec0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c961052) */

int FUN_0c960ec0(undefined4 *param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r4;
  uint *unaff_r5;
  undefined1 uVar5;
  undefined4 unaff_r6;
  int unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  char cVar6;
  
  if ((param_1 != (undefined4 *)0x0) && (unaff_r5 = param_3, param_3 != (uint *)0x0)) {
    FUN_0c983d1c(0x2ce0e34c,0x2cced320,*param_1,*param_3);
    uVar3 = *param_3;
    uVar2 = *(uint *)(param_1[0x1a] + 0x10);
    if ((uVar2 < uVar3) || (uVar2 = *(uint *)(param_1[0x1a] + 0x18), uVar3 < uVar2)) {
      *param_3 = uVar2;
      uVar4 = param_1[0xb];
      param_1[0xc] = uVar2;
      uVar3 = uVar2;
    }
    else {
      uVar4 = param_1[0xb];
      param_1[0xc] = uVar3;
    }
    if (uVar4 != 0) {
      uVar2 = uVar3 / uVar4;
      if (*(uint *)(param_1[0x1a] + 0xc) <= uVar3 / uVar4) {
        uVar2 = *(uint *)(param_1[0x1a] + 0xc);
      }
      if (uVar2 == 0) {
        uVar2 = 1;
      }
      if (0xf < uVar2) {
        uVar2 = 0x10;
      }
      param_1[0xc] = uVar2 * uVar4;
      FUN_0c983d1c(0x2ce0e34c,0x2cced2f0,uVar2,uVar2 * uVar4,uVar4);
      uVar3 = param_1[0xc];
    }
    *param_3 = uVar3;
    *(undefined1 *)((int)param_1 + 0x6d) = 1;
    return 0;
  }
  cVar6 = '\x01';
  FUN_0ca3dfe4(0x2cced1f4,0x511);
  if (cVar6 != '\0') {
    iVar1 = FUN_0c983d1c();
    if (*(char *)(unaff_r4 + 0x58) == '\0') {
      iVar1 = unaff_r8 +
              ((((unaff_r8 << 5 | unaff_r9 >> 0x1b) - unaff_r8) - (uint)(unaff_r9 * 0x20 < unaff_r9)
               ) * 0x200 | unaff_r9 * 0x1f >> 0x17) + (uint)CARRY4(unaff_r9 * 0x3e00,unaff_r9);
      uVar3 = unaff_r10 / 1000;
      iVar1 = ((iVar1 * 0x40 | unaff_r9 * 0x3e01 >> 0x1a) - iVar1) -
              (uint)(unaff_r9 * 0xf8040 < unaff_r9 * 0x3e01);
      *(uint *)(unaff_r4 + 0x60) = unaff_r9 * 1000000 + uVar3;
      *(uint *)(unaff_r4 + 100) =
           unaff_r8 + iVar1 + (uint)CARRY4(unaff_r9 * 999999,unaff_r9) +
           ((int)uVar3 >> 0x1f) + (uint)CARRY4(unaff_r9 * 1000000,uVar3);
    }
    *(undefined4 *)(unaff_r4 + 0x50) = unaff_r6;
    *(undefined1 *)(unaff_r4 + 0x58) = 1;
    *(undefined4 *)(unaff_r4 + 0x68) = 2;
    return iVar1;
  }
  if (param_4 < 20000) {
    if (param_4 < 10000) {
      uVar5 = 8;
      uVar3 = 10000;
      *unaff_r5 = 10000;
      goto LAB_0c960fac;
    }
    iVar1 = 4;
    uVar3 = 10000;
  }
  else {
    iVar1 = 3;
    uVar3 = 20000;
  }
  *unaff_r5 = uVar3;
  uVar5 = *(undefined1 *)(iVar1 * 8 + 0x2ce0e2f0);
LAB_0c960fac:
  *(uint *)(unaff_r4 + 0x2c) = uVar3;
  *(undefined1 *)(unaff_r4 + 0x34) = uVar5;
  iVar1 = FUN_0c960618();
  if ((iVar1 < 0) || (iVar1 = FUN_0c960c4c(), iVar1 != 0)) {
    uVar3 = *(uint *)(unaff_r4 + 0x2c);
  }
  else {
    FUN_0c9fdf8c(8000);
    uVar3 = *(uint *)(unaff_r4 + 0x2c);
  }
  if (uVar3 != 0) {
    uVar2 = *(uint *)(unaff_r4 + 0x30) / uVar3;
    uVar4 = *(uint *)(*(int *)(unaff_r4 + 0x68) + 0xc);
    if (uVar4 <= uVar2) {
      uVar2 = uVar4;
    }
    if (uVar2 == 0) {
      uVar2 = 1;
    }
    if (0xf < uVar2) {
      uVar2 = 0x10;
    }
    *(uint *)(unaff_r4 + 0x30) = uVar2 * uVar3;
    FUN_0c983d1c(0x2ce0e34c,0x2cced2f0,uVar2,uVar2 * uVar3,uVar3);
  }
  *(undefined1 *)(unaff_r4 + 0x6d) = 1;
  return iVar1;
}


