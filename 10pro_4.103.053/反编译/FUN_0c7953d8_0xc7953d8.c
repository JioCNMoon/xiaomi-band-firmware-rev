// FUN_0c7953d8 @ 0xc7953d8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a854e) */
/* WARNING: Removing unreachable block (ram,0x0c8a8558) */
/* WARNING: Removing unreachable block (ram,0x0c8a856e) */
/* WARNING: Removing unreachable block (ram,0x0c8a8574) */
/* WARNING: Removing unreachable block (ram,0x0c8a87d4) */
/* WARNING: Removing unreachable block (ram,0x0c8a859e) */
/* WARNING: Removing unreachable block (ram,0x0c8a85b6) */
/* WARNING: Removing unreachable block (ram,0x0c8a8788) */
/* WARNING: Removing unreachable block (ram,0x0c8a85ca) */
/* WARNING: Removing unreachable block (ram,0x0c8a8560) */
/* WARNING: Removing unreachable block (ram,0x0c8a8790) */
/* WARNING: Removing unreachable block (ram,0x0c8a85d2) */
/* WARNING: Removing unreachable block (ram,0x0c8a85de) */
/* WARNING: Removing unreachable block (ram,0x0c8a85f2) */
/* WARNING: Removing unreachable block (ram,0x0c8a85f8) */
/* WARNING: Removing unreachable block (ram,0x0c8a87e6) */
/* WARNING: Removing unreachable block (ram,0x0c8a861e) */
/* WARNING: Removing unreachable block (ram,0x0c8a8636) */
/* WARNING: Removing unreachable block (ram,0x0c8a85e4) */
/* WARNING: Removing unreachable block (ram,0x0c8a87c4) */

void FUN_0c7953d8(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar3 = FUN_0c76ba24(8);
  func_0x0c596e18(&uStack_40,0,0x28);
  uVar1 = FUN_0c76ba24(2);
  uStack_40 = CONCAT31(uStack_40._1_3_,uVar1);
  uStack_38 = FUN_0c76ba24(3);
  iVar4 = FUN_0c77ca60(uVar3);
  if (iVar4 == 0) {
    uVar1 = FUN_0c76ba24(1);
    FUN_0c76c528(5,uVar3,uStack_40,uStack_3c,uStack_38,uStack_30,uStack_2c,uStack_28,uStack_24,
                 uStack_20,uStack_1c,uVar1);
  }
  else {
    cVar2 = FUN_0c76ba24(1);
    if (cVar2 != '\x02') {
      FUN_0c54c618(0x2cc952a8,1);
    }
    FUN_0c76d878();
  }
  FUN_0c76b268(1,*(undefined4 *)(param_2 + 0x164),*(undefined4 *)(param_2 + 0x148),
               *(undefined4 *)(param_2 + 0x14c),*(undefined4 *)(param_2 + 0x150),
               *(undefined4 *)(param_2 + 0x154),*(undefined4 *)(param_2 + 0x158),
               *(undefined4 *)(param_2 + 0x15c),*(undefined4 *)(param_2 + 0x160),
               *(undefined4 *)(param_2 + 0x164),*(undefined4 *)(param_2 + 0x168),
               *(undefined4 *)(param_2 + 0x16c),0);
  uStack_38._4_4_ = 0xfffff;
  uStack_30 = 1;
  uStack_38._0_4_ = 0x2cdfb8c4;
  FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00);
  if (cRam20116ec0 != '\0') {
    uStack_38._0_4_ = 0x2cdfb8c4;
    FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00);
    return;
  }
  cRam20116ec0 = 1;
  puVar5 = (uint *)func_0x0c597308(0x200eb280);
joined_r0x0c8a866a:
  if (puVar5 != (uint *)0x0) {
    do {
      puVar6 = (uint *)func_0x0c597628(0x200eb280,puVar5);
      if ((*puVar5 ^ 0xfffff) < 0x10000) {
        uStack_30 = puVar5[0x69];
        uStack_38._0_4_ = 0x2cdfb948;
        uStack_38._4_4_ = *puVar5;
        FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00);
        if ((int)puVar5[0x69] < 0) {
          uStack_38._0_4_ = 0x2cdfb948;
          FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00);
        }
        else {
          FUN_0c8fb608();
          puVar5[0x69] = 0xffffffff;
          *(byte *)(puVar5 + 0x6a) = (byte)puVar5[0x6a] & 0xfd;
        }
        FUN_0c8a6c44(puVar5);
        *(undefined2 *)(puVar5 + 0x68) = 1;
        if (-1 < (int)((uint)*(byte *)((int)puVar5 + 0x3a) << 0x1e)) goto LAB_0c8a8766;
        FUN_0c8a8044();
      }
      puVar5 = puVar6;
      if (puVar6 == (uint *)0x0) break;
    } while( true );
  }
  puVar5 = (uint *)func_0x0c597308(0x200eb268);
  while (puVar5 != (uint *)0x0) {
    while( true ) {
      puVar6 = (uint *)func_0x0c597628(0x200eb268,puVar5);
      if ((*puVar5 ^ 0xfffff) < 0x10000) break;
      puVar5 = puVar6;
      if (puVar6 == (uint *)0x0) goto LAB_0c8a8646;
    }
    uStack_30 = puVar5[0x69];
    uStack_38._0_4_ = 0x2cdfb948;
    uStack_38._4_4_ = *puVar5;
    FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00);
    if ((int)puVar5[0x69] < 0) {
      uStack_38._0_4_ = 0x2cdfb948;
      FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00);
    }
    else {
      FUN_0c8fb608();
      puVar5[0x69] = 0xffffffff;
      *(byte *)(puVar5 + 0x6a) = (byte)puVar5[0x6a] & 0xfd;
    }
    FUN_0c8a6c44(puVar5);
    *(undefined2 *)(puVar5 + 0x68) = 1;
    FUN_0c8a7f20(puVar5);
    puVar5 = puVar6;
  }
LAB_0c8a8646:
  if (pcRam20116ed0 != (code *)0x0) {
    (*pcRam20116ed0)(2);
    uRam20116f08 = 0;
  }
  cRam20116ec0 = 0;
  return;
LAB_0c8a8766:
  FUN_0c8a8174(puVar5,1);
  puVar5 = puVar6;
  goto joined_r0x0c8a866a;
}


