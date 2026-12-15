// FUN_0c3e2c16 @ 0xc3e2c16  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca458d6) */
/* WARNING: Removing unreachable block (ram,0x0ca458ee) */
/* WARNING: Removing unreachable block (ram,0x0ca458f6) */
/* WARNING: Removing unreachable block (ram,0x0ca45900) */
/* WARNING: Removing unreachable block (ram,0x0ca4590c) */
/* WARNING: Removing unreachable block (ram,0x0ca45912) */
/* WARNING: Removing unreachable block (ram,0x0ca458fc) */
/* WARNING: Removing unreachable block (ram,0x0ca4591e) */
/* WARNING: Removing unreachable block (ram,0x0ca456c2) */
/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0c3e2c16(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 in_r3;
  int *piVar4;
  uint uVar5;
  undefined1 auStack_2c [16];
  undefined1 auStack_1c [12];
  undefined4 uStack_10;
  
  func_0x0c597820();
  func_0x0c596a58(auStack_1c);
  func_0x0c5974e8(auStack_1c,auStack_2c);
  FUN_0c390dec();
  uStack_10 = in_r3;
  FUN_0c9c1db4(0x200d7018);
  if (iRam201036b4 < 1) {
    FUN_0c9c1db4(0x201036b8);
    iRam201036b4 = iRam201036b4 + 1;
    FUN_0c9c1dcc(0x201036b8);
    FUN_0c4ab938();
    FUN_0c3ec908();
    FUN_0c401850();
    FUN_0c440860();
    FUN_0c4206a4();
    FUN_0c486db4();
    FUN_0c427954();
    FUN_0c42c8b0();
    FUN_0c44aa30();
    FUN_0c4577a8();
    FUN_0c45d1dc();
    FUN_0c484964();
    FUN_0c46ab7c();
    FUN_0c4a856c();
    FUN_0c3e9428();
    FUN_0c3fa4a0();
    FUN_0c4131e4();
    FUN_0c4504f4();
    FUN_0c463744();
    FUN_0c467e84();
    FUN_0c46e84c();
    FUN_0c4711b8();
    FUN_0c478478();
    FUN_0c479cd0();
    FUN_0c480124();
    FUN_0c47f33c();
    FUN_0c47bb94();
    FUN_0c48270c();
    FUN_0c48ae38();
    FUN_0c48d604();
    FUN_0c490f0c();
    FUN_0c492b30();
    FUN_0c49e640();
    FUN_0c497f08();
    FUN_0c4a2648();
    FUN_0c4a3ea0();
    FUN_0c4a56f8();
    FUN_0c4ab1e8();
    FUN_0c4750bc();
    FUN_0c404208();
    FUN_0c4aeaa4();
    FUN_0c3e6340();
    FUN_0c3e284c();
    FUN_0c409004();
    FUN_0c4607f8();
    FUN_0c409004();
    FUN_0c3f7a38();
    FUN_0c45162c();
  }
  else {
    FUN_0c9c1db4(0x201036b8);
    iRam201036b4 = iRam201036b4 + 1;
    FUN_0c9c1dcc(0x201036b8);
  }
  piVar1 = (int *)0x200d7018;
  if ((uRam200d7020 & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar5 = uRam200d7020 & 0x7fffffff;
  if (uVar5 == 0x7fffffff) {
    uVar5 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar5) {
    return 1;
  }
  if ((1 < uRam200d7030) || (-1 < (int)((uint)bRam200d701c << 0x1f))) goto LAB_0ca456b8;
  piVar4 = *(int **)(*(int *)(iRam200b8060 + 0x74) + 0x48);
  if (piVar4 == (int *)0x0) {
LAB_0ca456a6:
    piVar3 = (int *)0x0;
    piVar1 = (int *)FUN_0ca3dfe4(0x2ccfce14,0x71);
LAB_0ca456b0:
    *piVar3 = *piVar1;
  }
  else {
    if (piVar4 != (int *)0x200d7018) {
      do {
        piVar3 = piVar4;
        piVar4 = (int *)*piVar3;
        if (piVar4 == (int *)0x0) goto LAB_0ca456a6;
      } while (piVar4 != (int *)0x200d7018);
      goto LAB_0ca456b0;
    }
    *(undefined4 *)(*(int *)(iRam200b8060 + 0x74) + 0x48) = uRam200d7018;
  }
  *piVar1 = 0;
LAB_0ca456b8:
  iVar2 = FUN_0ca42720(piVar1 + 2);
  return -iVar2;
}


