// FUN_0c5c53d0 @ 0xc5c53d0  (thumb)

void FUN_0c5c53d0(int param_1,int param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  undefined8 uVar14;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  uVar10 = (uint)((ulonglong)param_3 * 0xeeeeeeef);
  *(uint *)(param_1 + 0x20) = param_3;
  *(int *)(param_1 + 0x24) = param_4;
  uVar6 = param_4 * -0x11111111 + param_3 * param_2 + (int)((ulonglong)param_3 * 0xeeeeeeef >> 0x20)
  ;
  cVar2 = **(char **)(param_1 + 0x60);
  uVar1 = *(undefined1 *)(param_1 + 100);
  uVar7 = uVar6 >> 1 | uVar10 << 0x1f;
  bVar12 = (uVar10 >> 1 | uVar6 * -0x80000000) < 0x88888889;
  *(char *)(param_1 + 0x30) = cVar2;
  *(undefined1 *)(param_1 + 0x28) = uVar1;
  if (uVar7 < 0x8888888 || 0x8888888 - uVar7 < (uint)bVar12) {
    uVar6 = (uint)*(byte *)(param_1 + 0x42);
    uVar10 = (uint)*(byte *)(param_1 + 0x41);
    uVar9 = (uint)*(byte *)(param_1 + 0x40);
    uVar14 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x3c),(0x8888888 - uVar7) - (uint)!bVar12);
    FUN_0ca4ef40(6,0,0x2cc3a660,0x2cc3a494,uVar1,*(undefined1 *)(param_1 + 0x29),
                 *(undefined4 *)(param_1 + 0x2c),(int)cVar2,*(undefined4 *)(param_1 + 0x34),
                 *(undefined1 *)(param_1 + 0x38),uVar14,uVar9,uVar10,uVar6);
  }
  uVar6 = FUN_0cad7ee8(*(undefined4 *)(param_1 + 8),param_1 + 0x20);
  if (*(byte *)(param_1 + 0x14) != uVar6) {
    *(char *)(param_1 + 0x14) = (char)uVar6;
    uStack_30 = 0;
    iStack_2c = 0;
    iStack_28 = 0;
    uStack_24 = 0;
    FUN_0ca61a5c(1,&uStack_30);
    uVar11 = (uint)uRam2cdbc258;
    uVar3 = iStack_28 / 1000000;
    bVar12 = uStack_30 * 0x20 < uStack_30;
    uVar10 = uStack_30 * 0x1f;
    uVar7 = uStack_30 >> 0x1b;
    bVar13 = CARRY4(uStack_30 * 0x7c,uStack_30);
    uVar9 = uStack_30 * 0x7d;
    uVar8 = uStack_30 * 1000;
    uStack_30 = uVar8 + uVar3;
    iStack_2c = ((iStack_2c +
                 ((((iStack_2c << 5 | uVar7) - iStack_2c) - (uint)bVar12) * 4 | uVar10 >> 0x1e) +
                 (uint)bVar13) * 8 | uVar9 >> 0x1d) +
                ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar8,uVar3);
    iStack_28 = CONCAT31(iStack_28._1_3_,(char)uVar6);
    uVar7 = FUN_0c287554(*(undefined4 *)(param_1 + 0xc),&uStack_30,uVar11);
    if (uVar7 != uVar11) {
      puVar5 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc3a694,0x2cc3a494,*puVar5);
    }
    FUN_0ca4ef40(6,0,0x2cc3a6a8,0x2cc3a494,uVar6);
  }
  func_0x0c596e18(param_1 + 0x20,0,0x28);
  piVar4 = (int *)FUN_0c5a2048();
  if (*piVar4 == 2) {
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined1 *)(param_1 + 0x50) = 0;
  }
  return;
}


