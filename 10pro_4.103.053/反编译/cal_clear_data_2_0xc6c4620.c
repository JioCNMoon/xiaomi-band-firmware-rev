// cal_clear_data_2 @ 0xc6c4620  (thumb)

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

void cal_clear_data_2(undefined4 param_1)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  func_0x0c5971f8();
  iVar1 = func_0x0c597408(param_1);
  if ((iVar1 != 0) && ((int)((uint)*(byte *)(iVar1 + 0x84) << 0x1f) < 0)) {
    if (*(int *)(iVar1 + 0x80) != 0) {
      FUN_0ca4ef40(6,0,0x2cc6bb94,0x2cbd1080,0x2cdd1870);
      (*(code *)0x1c02f83d)(*(undefined4 *)(iVar1 + 0x80));
      return;
    }
    return;
  }
  uVar6 = 0x43ffff;
  uVar7 = 1;
  FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00,0x2cdfb8c4,0x43ffff,1);
  if (cRam20116ec0 != '\0') {
    FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00,0x2cdfb8c4,uVar6,uVar7);
    return;
  }
  cRam20116ec0 = 1;
  puVar2 = (uint *)func_0x0c597308(0x200eb280);
joined_r0x0c8a866a:
  if (puVar2 != (uint *)0x0) {
    do {
      puVar3 = (uint *)func_0x0c597628(0x200eb280,puVar2);
      uVar5 = *puVar2;
      if ((uVar5 ^ 0x43ffff) < 0x10000) {
        uVar4 = puVar2[0x69];
        FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,uVar5,uVar4);
        if ((int)puVar2[0x69] < 0) {
          FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,uVar5,uVar4);
        }
        else {
          FUN_0c8fb608();
          puVar2[0x69] = 0xffffffff;
          *(byte *)(puVar2 + 0x6a) = (byte)puVar2[0x6a] & 0xfd;
        }
        FUN_0c8a6c44(puVar2);
        *(undefined2 *)(puVar2 + 0x68) = 1;
        if (-1 < (int)((uint)*(byte *)((int)puVar2 + 0x3a) << 0x1e)) goto LAB_0c8a8766;
        FUN_0c8a8044();
      }
      puVar2 = puVar3;
      if (puVar3 == (uint *)0x0) break;
    } while( true );
  }
  puVar2 = (uint *)func_0x0c597308(0x200eb268);
  while (puVar2 != (uint *)0x0) {
    while( true ) {
      puVar3 = (uint *)func_0x0c597628(0x200eb268,puVar2);
      uVar5 = *puVar2;
      if ((uVar5 ^ 0x43ffff) < 0x10000) break;
      puVar2 = puVar3;
      if (puVar3 == (uint *)0x0) goto LAB_0c8a8646;
    }
    uVar4 = puVar2[0x69];
    FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,uVar5,uVar4);
    if ((int)puVar2[0x69] < 0) {
      FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,uVar5,uVar4);
    }
    else {
      FUN_0c8fb608();
      puVar2[0x69] = 0xffffffff;
      *(byte *)(puVar2 + 0x6a) = (byte)puVar2[0x6a] & 0xfd;
    }
    FUN_0c8a6c44(puVar2);
    *(undefined2 *)(puVar2 + 0x68) = 1;
    FUN_0c8a7f20(puVar2);
    puVar2 = puVar3;
  }
LAB_0c8a8646:
  if (pcRam20116ed0 != (code *)0x0) {
    (*pcRam20116ed0)(2);
    uRam20116f08 = 0;
  }
  cRam20116ec0 = 0;
  return;
LAB_0c8a8766:
  FUN_0c8a8174(puVar2,1);
  puVar2 = puVar3;
  goto joined_r0x0c8a866a;
}


