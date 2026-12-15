// FUN_0c851a68 @ 0xc851a68  (thumb)

void FUN_0c851a68(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined8 uVar12;
  int aiStack_38 [2];
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  puVar4 = puRam201165b4;
  if (puRam201165b4 != (undefined4 *)0x0) {
    do {
      iVar7 = 0;
      iVar11 = 0x2cdf19f8;
      do {
        iVar1 = func_0x0c597140(puVar4,iVar11);
        iVar11 = iVar11 + 0x30;
        if (iVar1 == 0) {
          puVar4[0xb] = *(undefined4 *)(iVar7 * 0x30 + 0x2cdf1a24);
          uVar12 = FUN_0ca9d35c();
          aiStack_38[0] = 0x2cdf0314;
          aiStack_38[1] = (int)puVar4 + 10;
          uStack_30 = uVar12;
          FUN_0ca4ef40(6,0,0x2ccbcc2c,0x2ccbcb64);
          break;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != 0x13d);
      FUN_0c85161c(puVar4,puVar4);
      puVar6 = puVar4 + 0xc;
      puVar4 = (undefined4 *)*puVar6;
    } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
  }
  puVar4 = puRam201165b4;
  if (puRam201165b4 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
    puVar6 = puRam201165b4;
    do {
      puVar6 = (undefined4 *)puVar6[0xc];
      puVar4 = (undefined4 *)((int)puVar4 + 1U & 0xff);
    } while (puVar6 != (undefined4 *)0x0);
  }
  FUN_0c914388(0x2ccbcba8,0x2ccbcb84,&stack0xffffffdc);
  if (0 < (int)puVar4) {
    puVar9 = (undefined4 *)0x0;
    puVar6 = puRam201165b4;
    puVar10 = &uStack_28 + (int)puVar4 * -0xc;
    do {
      uVar2 = puVar6[1];
      uVar3 = puVar6[2];
      uVar5 = puVar6[3];
      *puVar10 = *puVar6;
      puVar10[1] = uVar2;
      puVar10[2] = uVar3;
      puVar10[3] = uVar5;
      uVar2 = puVar6[5];
      uVar3 = puVar6[6];
      uVar5 = puVar6[7];
      puVar10[4] = puVar6[4];
      puVar10[5] = uVar2;
      puVar10[6] = uVar3;
      puVar10[7] = uVar5;
      uVar2 = puVar6[9];
      uVar3 = puVar6[10];
      uVar5 = puVar6[0xb];
      puVar10[8] = puVar6[8];
      puVar10[9] = uVar2;
      puVar10[10] = uVar3;
      puVar10[0xb] = uVar5;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar6 = (undefined4 *)puVar6[0xc];
      puVar10 = puVar10 + 0xc;
    } while (puVar4 != puVar9);
    FUN_0c914388(0x2ccbcba8,0x2ccbcbc8,&uStack_28 + (int)puVar4 * -0xc,(int)puVar4 * 0x30);
  }
  aiStack_38[(int)puVar4 * -0xc] = 0x2cdf02f4;
  aiStack_38[(int)puVar4 * -0xc + 1] = (int)puVar4;
  FUN_0ca4ef40(6,0,0x2ccbcbe8,0x2ccbcb64);
  if (0 < (int)puVar4) {
    iVar7 = 0;
    puVar8 = &stack0xffffffe2 + (int)puVar4 * -0x30;
    do {
      aiStack_38[(int)puVar4 * -0xc + 1] = iVar7;
      *(undefined1 **)(&uStack_30 + (int)puVar4 * -6) = puVar8;
      aiStack_38[(int)puVar4 * -0xc] = 0x2cdf02f4;
      FUN_0ca4ef40(6,0,0x2ccbcc08,0x2ccbcb64);
      iVar7 = iVar7 + 1;
      puVar8 = puVar8 + 0x30;
    } while (iVar7 < (int)puVar4);
  }
  return;
}


