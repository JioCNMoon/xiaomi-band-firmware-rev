// FUN_0c932e48 @ 0xc932e48  (thumb)

void FUN_0c932e48(void)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  uint uVar11;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_a0 [128];
  byte *pbVar10;
  
  pbVar9 = (byte *)&uStack_c0;
  puVar8 = &uStack_c0;
  pbVar10 = (byte *)&uStack_c0;
  uVar6 = (uint)bRam2011b050;
  if (uVar6 != 0x1f) {
    if ((bRam2011b050 & 0x10) == 0) {
      iVar4 = FUN_0c92ff60();
      if ((iVar4 == 2) || (iVar4 = FUN_0c92ff60(), iVar4 == 1)) {
        func_0x0c596e18(&uStack_c0,0,0x20);
        uStack_c0 = uRam2cce1458;
        uStack_bc = uRam2cce145c;
        iVar4 = func_0x0c5975d8(&uStack_c0);
        func_0x0c596e18(auStack_a0,0,0x80);
        if (0 < iVar4) {
          do {
            puVar8 = (undefined4 *)((int)puVar8 + 1);
          } while ((int)puVar8 - (int)&uStack_c0 < iVar4);
        }
        FUN_0ca468b8(auStack_a0,0x2cce100c,&uStack_c0);
        FUN_0ca4ef40(6,0,0x2cce13a0,auStack_a0);
        uVar5 = func_0x0c5975d8(auStack_a0);
        FUN_0c930804(auStack_a0,uVar5);
      }
      uVar6 = (uint)bRam2011b050;
      bVar1 = bRam2011b050 & 1;
      bRam2011b050 = (byte)(uVar6 | 0x10);
      uVar11 = uVar6 | 0x10;
    }
    else {
      bVar1 = bRam2011b050 & 1;
      uVar11 = uVar6;
    }
    if (bVar1 == 0) {
      uVar6 = uVar6 & 1;
      func_0x0c596e18(&uStack_c0,uVar6,0x20);
      FUN_0ca468b8(&uStack_c0,0x2cc30738,0x2cce1510,0x32);
      iVar4 = func_0x0c5975d8(&uStack_c0);
      func_0x0c596e18(auStack_a0,uVar6,0x80);
      if (0 < iVar4) {
        do {
          pbVar7 = pbVar9 + 1;
          uVar6 = uVar6 ^ *pbVar9;
          pbVar9 = pbVar7;
        } while ((int)pbVar7 - (int)&uStack_c0 < iVar4);
      }
      FUN_0ca468b8(auStack_a0,0x2cce100c,&uStack_c0,uVar6);
      FUN_0ca4ef40(6,0,0x2cce13a0,auStack_a0);
      uVar5 = func_0x0c5975d8(auStack_a0);
      FUN_0c930804(auStack_a0,uVar5);
      uVar11 = bRam2011b050 | 1;
      bRam2011b050 = (byte)uVar11;
    }
    if ((int)(uVar11 << 0x1c) < 0) {
      uVar11 = uVar11 & 4;
      if (uVar11 == 0) {
LAB_0c932f2a:
        iVar4 = FUN_0c92ee8c();
        if (iVar4 == 1) {
          func_0x0c596e18(&uStack_c0,uVar11,0x20);
          FUN_0ca468b8(&uStack_c0,0x2cc30738,0x2cce1518,1);
          iVar4 = func_0x0c5975d8(&uStack_c0);
          func_0x0c596e18(auStack_a0,uVar11,0x80);
          if (0 < iVar4) {
            do {
              pbVar9 = pbVar10 + 1;
              uVar11 = uVar11 ^ *pbVar10;
              pbVar10 = pbVar9;
            } while ((int)pbVar9 - (int)&uStack_c0 < iVar4);
          }
          FUN_0ca468b8(auStack_a0,0x2cce100c,&uStack_c0,uVar11);
          FUN_0ca4ef40(6,0,0x2cce13a0,auStack_a0);
          uVar5 = func_0x0c5975d8(auStack_a0);
          FUN_0c930804(auStack_a0,uVar5);
        }
        bRam2011b050 = bRam2011b050 | 4;
        return;
      }
    }
    else {
      uVar3 = FUN_0c54c948(0x2cc88bc4,2);
      FUN_0c932d3c(uVar3);
      bVar1 = bRam2011b050 | 8;
      bVar2 = bRam2011b050 & 4;
      uVar11 = bRam2011b050 & 4;
      bRam2011b050 = bVar1;
      if (bVar2 == 0) goto LAB_0c932f2a;
    }
  }
  return;
}


