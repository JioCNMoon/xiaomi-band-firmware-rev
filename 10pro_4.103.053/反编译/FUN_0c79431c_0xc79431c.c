// FUN_0c79431c @ 0xc79431c  (thumb)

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

void FUN_0c79431c(void)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (iRam20110194 == 0) {
    FUN_0ca4ef40(3,0,0x2cc958a8,0x2cca1904,0x2cde1568);
  }
  else {
    func_0x0c596ec8();
    iRam20110194 = 0;
    if ((iRam20110190 == 0) || (-1 < (int)((uint)*(byte *)(iRam20110190 + 0x1d4) << 0x1f))) {
      uVar5 = 0xfffff;
      uVar6 = 1;
      FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00,0x2cdfb8c4,0xfffff,1);
      if (cRam20116ec0 != '\0') {
        FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00,0x2cdfb8c4,uVar5,uVar6);
        return;
      }
      cRam20116ec0 = 1;
      puVar1 = (uint *)func_0x0c597308(0x200eb280);
joined_r0x0c8a866a:
      if (puVar1 != (uint *)0x0) {
        do {
          puVar2 = (uint *)func_0x0c597628(0x200eb280,puVar1);
          uVar4 = *puVar1;
          if ((uVar4 ^ 0xfffff) < 0x10000) {
            uVar3 = puVar1[0x69];
            FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,uVar4,uVar3);
            if ((int)puVar1[0x69] < 0) {
              FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,uVar4,uVar3);
            }
            else {
              FUN_0c8fb608();
              puVar1[0x69] = 0xffffffff;
              *(byte *)(puVar1 + 0x6a) = (byte)puVar1[0x6a] & 0xfd;
            }
            FUN_0c8a6c44(puVar1);
            *(undefined2 *)(puVar1 + 0x68) = 1;
            if (-1 < (int)((uint)*(byte *)((int)puVar1 + 0x3a) << 0x1e)) goto LAB_0c8a8766;
            FUN_0c8a8044();
          }
          puVar1 = puVar2;
          if (puVar2 == (uint *)0x0) break;
        } while( true );
      }
      puVar1 = (uint *)func_0x0c597308(0x200eb268);
      while (puVar1 != (uint *)0x0) {
        while( true ) {
          puVar2 = (uint *)func_0x0c597628(0x200eb268,puVar1);
          uVar4 = *puVar1;
          if ((uVar4 ^ 0xfffff) < 0x10000) break;
          puVar1 = puVar2;
          if (puVar2 == (uint *)0x0) goto LAB_0c8a8646;
        }
        uVar3 = puVar1[0x69];
        FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,uVar4,uVar3);
        if ((int)puVar1[0x69] < 0) {
          FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,uVar4,uVar3);
        }
        else {
          FUN_0c8fb608();
          puVar1[0x69] = 0xffffffff;
          *(byte *)(puVar1 + 0x6a) = (byte)puVar1[0x6a] & 0xfd;
        }
        FUN_0c8a6c44(puVar1);
        *(undefined2 *)(puVar1 + 0x68) = 1;
        FUN_0c8a7f20(puVar1);
        puVar1 = puVar2;
      }
LAB_0c8a8646:
      if (pcRam20116ed0 != (code *)0x0) {
        (*pcRam20116ed0)(2);
        uRam20116f08 = 0;
      }
      cRam20116ec0 = 0;
      return;
    }
    if (*(int *)(iRam20110190 + 0x1d0) != 0) {
      (*(code *)0x1c02f83d)();
      return;
    }
  }
  return;
LAB_0c8a8766:
  FUN_0c8a8174(puVar1,1);
  puVar1 = puVar2;
  goto joined_r0x0c8a866a;
}


