// FUN_0c3dd448 @ 0xc3dd448  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3dd448(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  uVar5 = 0x2cbab2d4;
  if (param_2 == 0) {
    uVar5 = 0x2cbab2ec;
  }
  FUN_0c130d20(3,0x2cb7f49c,0x2cb7f368,uVar5);
  uStack_28 = 0;
  iStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  FUN_0c141fe0(0,&uStack_28);
  uVar7 = (uint)uRam2ccdb8cc;
  uVar3 = iStack_20 / 1000000;
  bVar8 = uStack_28 * 0x20 < uStack_28;
  uVar1 = uStack_28 * 0x1f;
  uVar4 = uStack_28 >> 0x1b;
  bVar9 = CARRY4(uStack_28 * 0x7c,uStack_28);
  uVar2 = uStack_28 * 0x7d;
  uVar6 = uStack_28 * 1000;
  uStack_28 = uVar6 + uVar3;
  iStack_24 = ((iStack_24 +
               ((((iStack_24 << 5 | uVar4) - iStack_24) - (uint)bVar8) * 4 | uVar1 >> 0x1e) +
               (uint)bVar9) * 8 | uVar2 >> 0x1d) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar6,uVar3);
  iStack_20 = CONCAT31(iStack_20._1_3_,(char)param_2);
  uVar4 = FUN_0c2297a0(*(undefined4 *)(param_1 + 0x24),&uStack_28,uVar7);
  if (uVar4 != uVar7) {
    FUN_0c130d20(4,_FUN_0c3dd530,0x2cb7f368);
  }
  uVar5 = 0x2cbab2ec;
  if ((char)iStack_20 != '\0') {
    uVar5 = 0x2cbab2d4;
  }
  *(char *)(param_1 + 0x2a) = (char)param_2;
  LE_Set_Resolvable_Private_Address_Timeout
            (param_1,0,0x2cb7f4ac,uVar5,CONCAT44(iStack_24,uStack_28),uVar5);
  FUN_0c39d6a0(param_2 ^ 1);
  return;
}


