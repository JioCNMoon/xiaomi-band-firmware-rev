// FUN_0c795830 @ 0xc795830  (thumb)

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

void FUN_0c795830(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  func_0x0c596e18(&uStack_40,0,0x28);
  uVar1 = FUN_0c76ba24(2);
  uStack_40 = CONCAT31(uStack_40._1_3_,uVar1);
  uStack_38 = FUN_0c76ba24(3);
  uVar2 = FUN_0c76ba24(8);
  uVar1 = FUN_0c76ba24(1);
  FUN_0c76c528(6,uVar2,uStack_40,uStack_3c,uStack_38,uStack_30,uStack_2c,uStack_28,uStack_24,
               uStack_20,uStack_1c,uVar1);
  iVar5 = *(int *)(param_1 + 0xc);
  if ((iVar5 != 0) && ((int)((uint)*(byte *)(iVar5 + 0x1d4) << 0x1f) < 0)) {
    if (*(int *)(iVar5 + 0x1d0) != 0) {
      (*(code *)0x1c02f83d)();
      return;
    }
    return;
  }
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
  puVar3 = (uint *)func_0x0c597308(0x200eb280);
joined_r0x0c8a866a:
  if (puVar3 != (uint *)0x0) {
    do {
      puVar4 = (uint *)func_0x0c597628(0x200eb280,puVar3);
      if ((*puVar3 ^ 0xfffff) < 0x10000) {
        uStack_30 = puVar3[0x69];
        uStack_38._0_4_ = 0x2cdfb948;
        uStack_38._4_4_ = *puVar3;
        FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00);
        if ((int)puVar3[0x69] < 0) {
          uStack_38._0_4_ = 0x2cdfb948;
          FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00);
        }
        else {
          FUN_0c8fb608();
          puVar3[0x69] = 0xffffffff;
          *(byte *)(puVar3 + 0x6a) = (byte)puVar3[0x6a] & 0xfd;
        }
        FUN_0c8a6c44(puVar3);
        *(undefined2 *)(puVar3 + 0x68) = 1;
        if (-1 < (int)((uint)*(byte *)((int)puVar3 + 0x3a) << 0x1e)) goto LAB_0c8a8766;
        FUN_0c8a8044();
      }
      puVar3 = puVar4;
      if (puVar4 == (uint *)0x0) break;
    } while( true );
  }
  puVar3 = (uint *)func_0x0c597308(0x200eb268);
  while (puVar3 != (uint *)0x0) {
    while( true ) {
      puVar4 = (uint *)func_0x0c597628(0x200eb268,puVar3);
      if ((*puVar3 ^ 0xfffff) < 0x10000) break;
      puVar3 = puVar4;
      if (puVar4 == (uint *)0x0) goto LAB_0c8a8646;
    }
    uStack_30 = puVar3[0x69];
    uStack_38._0_4_ = 0x2cdfb948;
    uStack_38._4_4_ = *puVar3;
    FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00);
    if ((int)puVar3[0x69] < 0) {
      uStack_38._0_4_ = 0x2cdfb948;
      FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00);
    }
    else {
      FUN_0c8fb608();
      puVar3[0x69] = 0xffffffff;
      *(byte *)(puVar3 + 0x6a) = (byte)puVar3[0x6a] & 0xfd;
    }
    FUN_0c8a6c44(puVar3);
    *(undefined2 *)(puVar3 + 0x68) = 1;
    FUN_0c8a7f20(puVar3);
    puVar3 = puVar4;
  }
LAB_0c8a8646:
  if (pcRam20116ed0 != (code *)0x0) {
    (*pcRam20116ed0)(2);
    uRam20116f08 = 0;
  }
  cRam20116ec0 = 0;
  return;
LAB_0c8a8766:
  FUN_0c8a8174(puVar3,1);
  puVar3 = puVar4;
  goto joined_r0x0c8a866a;
}


