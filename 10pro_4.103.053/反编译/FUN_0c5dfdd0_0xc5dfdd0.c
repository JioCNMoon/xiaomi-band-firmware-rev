// FUN_0c5dfdd0 @ 0xc5dfdd0  (thumb)

void FUN_0c5dfdd0(int param_1,uint param_2)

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
  ulonglong uVar10;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  uVar6 = 0x2ccef974;
  if (param_2 != 0) {
    uVar6 = 0x2ccccea4;
  }
  uVar10 = (ulonglong)uVar6;
  FUN_0ca4ef40(6,0,0x2cc3db10,0x2cc3d9e4,uVar6);
  uStack_28 = 0;
  iStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca61a5c(1,&uStack_28);
  uVar7 = (uint)uRam2cd80e54;
  uVar3 = iStack_20 / 1000000;
  bVar8 = uStack_28 * 0x20 < uStack_28;
  uVar1 = uStack_28 * 0x1f;
  uVar6 = uStack_28 >> 0x1b;
  bVar9 = CARRY4(uStack_28 * 0x7c,uStack_28);
  uVar2 = uStack_28 * 0x7d;
  uVar4 = uStack_28 * 1000;
  uStack_28 = uVar4 + uVar3;
  iStack_24 = ((iStack_24 +
               ((((iStack_24 << 5 | uVar6) - iStack_24) - (uint)bVar8) * 4 | uVar1 >> 0x1e) +
               (uint)bVar9) * 8 | uVar2 >> 0x1d) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar4,uVar3);
  iStack_20 = CONCAT31(iStack_20._1_3_,(char)param_2);
  uVar6 = FUN_0c287554(*(undefined4 *)(param_1 + 0x30),&uStack_28,uVar7);
  if (uVar6 != uVar7) {
    FUN_0ca4ef40(4,0,0x2cc3d85c,0x2cc3d9e4,uVar10);
  }
  uVar5 = 0x2ccef974;
  if ((char)iStack_20 != '\0') {
    uVar5 = 0x2ccccea4;
  }
  *(char *)(param_1 + 0x36) = (char)param_2;
  FUN_0c5a24ac(param_1,0,0x2cc3db20,uVar5,CONCAT44(iStack_24,uStack_28),uVar5);
  FUN_0c5a205c(param_2 ^ 1);
  return;
}


