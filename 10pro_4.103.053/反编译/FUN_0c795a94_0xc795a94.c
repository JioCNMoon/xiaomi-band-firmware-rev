// FUN_0c795a94 @ 0xc795a94  (thumb)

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

void FUN_0c795a94(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar8;
  undefined4 uVar9;
  
  func_0x0c5971f8();
  puVar1 = (undefined4 *)func_0x0c597408(param_1);
  uVar6 = puVar1[7];
  uVar2 = puVar1[8];
  FUN_0c76b268(*puVar1,puVar1[9],puVar1[2],puVar1[3],puVar1[4],puVar1[5],puVar1[6],uVar6,uVar2,
               puVar1[9],puVar1[10],puVar1[0xb],*(undefined1 *)(puVar1 + 0xc));
  uVar8 = 0xfffff;
  uVar9 = 1;
  FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00,0x2cdfb8c4,0xfffff,1,uVar6,uVar2,unaff_r4,unaff_r5);
  if (cRam20116ec0 != '\0') {
    FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00,0x2cdfb8c4,uVar8,uVar9,uVar6,uVar2,unaff_r4,unaff_r5);
    return;
  }
  cRam20116ec0 = 1;
  puVar3 = (uint *)func_0x0c597308(0x200eb280);
joined_r0x0c8a866a:
  if (puVar3 != (uint *)0x0) {
    do {
      puVar4 = (uint *)func_0x0c597628(0x200eb280,puVar3);
      uVar7 = *puVar3;
      if ((uVar7 ^ 0xfffff) < 0x10000) {
        uVar5 = puVar3[0x69];
        FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,uVar7,uVar5,uVar6,uVar2,unaff_r4,unaff_r5)
        ;
        if ((int)puVar3[0x69] < 0) {
          FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,uVar7,uVar5);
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
      uVar7 = *puVar3;
      if ((uVar7 ^ 0xfffff) < 0x10000) break;
      puVar3 = puVar4;
      if (puVar4 == (uint *)0x0) goto LAB_0c8a8646;
    }
    uVar5 = puVar3[0x69];
    FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,uVar7,uVar5);
    if ((int)puVar3[0x69] < 0) {
      FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,uVar7,uVar5);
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


