/* BIS_T @ 0xc893bdc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BIS_T(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  
  puVar1 = _DAT_0c893c14;
  *_DAT_0c893c14 = unaff_r4;
  puVar1[1] = unaff_r4;
  puVar1[2] = unaff_r4;
  puVar1[3] = unaff_r4;
  uVar3 = uRam0c893c1c;
  uVar2 = uRam0c893c18;
  puVar1[4] = unaff_r6;
  func_0x0c688770(puVar1,uVar3);
  func_0x0c15cf48(uVar2,uRam0c893c20,7);
  func_0x0c688770(uVar2,uRam0c893c24);
  return;
}

