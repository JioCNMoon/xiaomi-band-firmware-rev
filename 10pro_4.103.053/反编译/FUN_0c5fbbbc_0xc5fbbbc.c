// FUN_0c5fbbbc @ 0xc5fbbbc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca545ce) */

void FUN_0c5fbbbc(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 auStack_48 [8];
  undefined4 uStack_28;
  undefined4 *puVar4;
  
  auStack_48[4] = uRam2cdc4aec;
  auStack_48[5] = uRam2cdc4af0;
  auStack_48[6] = uRam2cdc4af4;
  auStack_48[7] = uRam2cdc4af8;
  auStack_48[0] = 1;
  auStack_48[1] = 0;
  auStack_48[2] = 0;
  auStack_48[3] = 0;
  puVar3 = auStack_48 + 4;
  puVar6 = auStack_48;
  do {
    puVar4 = puVar3 + 1;
    uVar5 = *puVar3;
    iVar1 = FUN_0c8ee4cc(uVar5,*puVar6,0xc5fb45d,0);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc45aa4,0x2cc454b0,0x2cdc4ad8,uVar5);
    }
    else {
      piVar2 = (int *)func_0x0c5971d0(0x200d7df8);
      if (piVar2 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc45704,0x2cc454b0,0x2cdc4ad8);
        FUN_0c8ee588(iVar1);
        break;
      }
      *piVar2 = iVar1;
    }
    puVar3 = puVar4;
    puVar6 = puVar6 + 1;
  } while (puVar4 != &uStack_28);
  if (iRam200d7de8 < 0) {
    auStack_48[4] = 0;
    iRam200d7de8 = FUN_0c287824(0x2ce0a7d8,0,auStack_48 + 4,6,0);
    if (iRam200d7de8 < 0) {
      FUN_0ca4ef40(3,0,0x2cc45ac8,0x2cc454b0,0x2cdc4a70);
    }
    FUN_0ca69a2c(1,0,&stack0xffffffe0);
    return;
  }
  return;
}


