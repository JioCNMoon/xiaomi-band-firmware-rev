// FUN_0c599ea0 @ 0xc599ea0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c599ea0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 auStack_a28 [2572];
  
  FUN_0c130d20(6,0x2cbe3fc8,0x2cbe3f14,0x2cd3c9fc);
  iVar3 = 0x2cd3ca84;
  do {
    func_0x0c4c8980(auStack_a28,0,0xa08);
    FUN_0c12a83c(auStack_a28,0x2cbe3fd8,iVar3);
    puVar4 = auStack_a28;
    FUN_0c130d20(6,0x2cbe3fe4,0x2cbe3f14,0x2cd3c9fc,auStack_a28);
    FUN_0c180398(auStack_a28);
    iVar3 = iVar3 + 0x80;
    FUN_0c135d0c(0x50);
  } while (iVar3 != 0x2cd3d484);
  iVar3 = hostname(0x2cb9ab20);
  if (iVar3 == 0) {
    puVar4 = (undefined1 *)0x2cb9ab20;
    FUN_0c130d20(6,0x2cbe4020,0x2cbe3f14,0x2cd3c9fc,0x2cb9ab20);
  }
  else {
    piVar1 = (int *)FUN_0c1245bc();
    if (*piVar1 != 2) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      puVar4 = (undefined1 *)0x2cb9ab20;
      FUN_0c130d20(6,0x2cbe3ff8,0x2cbe3f14,0x2cd3c9fc,0x2cb9ab20,*puVar2);
    }
  }
  iVar3 = hostname(0x2cb9aa74);
  if (iVar3 == 0) {
    puVar4 = (undefined1 *)0x2cb9aa74;
    FUN_0c130d20(6,0x2cbe4020,0x2cbe3f14,0x2cd3c9fc,0x2cb9aa74);
  }
  else {
    piVar1 = (int *)FUN_0c1245bc();
    if (*piVar1 != 2) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      puVar4 = (undefined1 *)0x2cb9aa74;
      FUN_0c130d20(6,0x2cbe3ff8,0x2cbe3f14,0x2cd3c9fc,0x2cb9aa74,*puVar2);
    }
  }
  FUN_0c5c0128();
  FUN_0c130d20(6,0x2cbe403c,0x2cbe3f14,0x2cd3c9fc,puVar4);
  FUN_0c41e970();
  FUN_0c130d20(6,_FUN_0c599fd8,0x2cbe3f14,0x2cd3c9fc);
  FUN_0c6f1a84();
  FUN_0c416adc(0);
  FUN_0c981584(0x1e0001,0,1);
  return;
}


