// FUN_0c182818 @ 0xc182818  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1899b2) */
/* WARNING: Removing unreachable block (ram,0x0c1899b8) */

int FUN_0c182818(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short *psVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  short sVar9;
  undefined8 uVar10;
  
  iVar2 = func_0x0c19615c();
  uVar3 = FUN_0c143f18();
  uVar4 = FUN_0c143f18();
  psVar5 = (short *)FUN_0c182644();
  sVar9 = *psVar5;
  cVar1 = (char)psVar5[1];
  iVar8 = (int)cVar1;
  if ((sVar9 != 0) && (bVar7 = cVar1 - 1, bVar7 < 0xc)) {
    iVar6 = FUN_0c143f28(uVar3,0);
    if (iVar2 == iVar6) {
      if (iVar8 == 1) {
        bVar7 = 0xc;
        sVar9 = sVar9 + -1;
      }
    }
    else if (iVar8 == 0xc) {
      bVar7 = 1;
      sVar9 = sVar9 + 1;
    }
    else {
      bVar7 = cVar1 + 1;
    }
    FUN_0c182270(uVar4,sVar9,bVar7);
    iVar2 = FUN_0c143f28(uVar3,1);
    FUN_0c13fc14();
    if ((*(int *)(iVar2 + 0x34) != 0) && (bVar7 = *(byte *)(iVar2 + 0x6c), (bVar7 & 8) == 0)) {
      FUN_0c17a334();
      *(uint *)(iVar2 + 0x34) = bVar7 & 8;
    }
    iVar8 = FUN_0c17879c(0x2cc44188);
    *(int *)(iVar2 + 0x34) = iVar8;
    *(byte *)(iVar2 + 0x6c) = *(byte *)(iVar2 + 0x6c) & 0xf7;
    if (iVar8 != 0) {
      iVar8 = FUN_0c1891e0(iVar2);
    }
    return iVar8;
  }
  FUN_0c175ce8(3,0x2cbe0c44,0x73,0x2cd86f9c,0x2cbe0ccc,0x2cbe0cfc,sVar9,iVar8);
  uVar10 = FUN_0c173b98();
  iVar2 = FUN_0c13d930(0x2cd86ff4,
                       ((int)uVar10 - (int)((ulonglong)uVar10 >> 0x20)) -
                       (uint)(*(uint *)((int)uVar10 + 0x7c) < 0xd8));
  FUN_0c13da24();
  return iVar2;
}


