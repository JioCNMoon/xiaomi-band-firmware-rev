//  @ 0xc222014  (thumb)

void FUN_0c222014(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 *puVar6;
  undefined4 *unaff_r10;
  
  iVar5 = 0;
  puVar6 = unaff_r5;
  while( true ) {
    if (iVar5 == *(int *)(unaff_r7 + 0xc)) break;
    *(int *)(unaff_r7 + 8) = iVar5;
    uVar4 = func_0x0c1c073c();
    *puVar6 = uVar4;
    uVar1 = func_0x0c1bae24(uVar4,0);
    *(undefined2 *)(puVar6 + 1) = uVar1;
    uVar1 = func_0x0c1bae32(uVar4,0);
    *(undefined2 *)((int)puVar6 + 6) = uVar1;
    uVar1 = func_0x0c1ba64c(uVar4,0);
    *(undefined2 *)(puVar6 + 2) = uVar1;
    uVar1 = func_0x0c1ba65a(uVar4,0);
    iVar5 = *(int *)(unaff_r7 + 8);
    *(undefined2 *)((int)puVar6 + 10) = uVar1;
    iVar5 = iVar5 + 1;
    puVar6 = puVar6 + 3;
  }
  func_0x0c1d9218(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r7 + 0x40) = 200;
  iVar5 = 0;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0x400;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  *(undefined **)(unaff_r7 + 0x30) = &UNK_0c25831f;
  *(undefined **)(unaff_r7 + 0x24) = &UNK_0c29f5ad;
  *(undefined **)(unaff_r7 + 0x18) = &UNK_0c2a0291;
  puVar6 = unaff_r5;
  do {
    if (iVar5 == *(int *)(unaff_r7 + 0xc)) {
LAB_0c222074:
      func_0x0c1d8498();
      if (unaff_r5 != (undefined4 *)0x0) {
        func_0x0c1d8498();
      }
      return;
    }
    iVar2 = func_0x0c1bbb2e(*unaff_r10);
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)func_0x0c071170(0x10);
      if (puVar3 == (undefined4 *)0x0) {
        func_0x0c06b0e8(3,0x2c69ca09,0x2c69c996,0x2c69e0ae);
        goto LAB_0c222074;
      }
      *puVar3 = unaff_r10[1];
      puVar3[1] = puVar6[1];
      puVar3[2] = unaff_r10[2];
      puVar3[3] = puVar6[2];
      *(undefined4 *)(unaff_r7 + 0x14) = *unaff_r10;
      *(undefined4 **)(unaff_r7 + 0x2c) = puVar3;
      func_0x0c1dbb58(unaff_r7 + 0x14);
    }
    iVar5 = iVar5 + 1;
    unaff_r10 = unaff_r10 + 3;
    puVar6 = puVar6 + 3;
  } while( true );
}


