// FUN_0c6039e0 @ 0xc6039e0  (thumb)

undefined4 * FUN_0c6039e0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined1 auStack_68 [72];
  undefined4 uStack_20;
  
  uStack_20 = 0x2cdc5684;
  FUN_0ca4ef40(6,0,0x2cc47084,0x2cc454b0);
  puVar2 = puRam201052f8;
  if (puRam201052f8 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)func_0x0c596910(0x80);
    puRam201052f8 = puVar7;
    if (puVar7 == (undefined4 *)0x0) {
      uStack_20 = 0x2cdc5684;
      puVar2 = (undefined4 *)FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc454b0);
      return puVar2;
    }
    uVar1 = FUN_0c5fc8d0();
    puVar2 = puRam201052f8;
    puVar7[0x1e] = uVar1;
    if (puVar2[0x1e] == 0) {
      uStack_20 = 0x2cdc5684;
      FUN_0ca4ef40(3,0,0x2cc46b40,0x2cc454b0);
      if (puRam201052f8 != (undefined4 *)0x0) {
        puRam201052f8 = (undefined4 *)func_0x0c596b38();
      }
      puVar2 = puRam201052f8;
      puRam201052f8 = (undefined4 *)0x0;
      return puVar2;
    }
  }
  *puVar2 = 0;
  func_0x0c595e00(puVar2 + 2,0,0x70);
  uVar11 = FUN_0c8a24e8(6,0,0);
  uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
  FUN_0c8a2504(puRam201052f8 + 2,uVar1,(int)uVar11,uVar1);
  iRam20105304 = iRam20105304 + 1;
  FUN_0c8a2514(puRam201052f8 + 2);
  puVar2 = puRam201052f8 + 2;
  uVar1 = FUN_0ca41974(0x2cc46f30);
  FUN_0c8a2574(puVar2,uVar1);
  puVar2 = puRam201052f8 + 2;
  uVar1 = FUN_0ca41974(0x2cc46f20);
  FUN_0c8a2534(puVar2,uVar1);
  puVar2 = puRam201052f8 + 2;
  uVar1 = FUN_0ca41974(0x2cc470ac);
  FUN_0c8a2524(puVar2,uVar1);
  FUN_0c8a2594(puRam201052f8 + 2,0x2cc470c8);
  FUN_0c8a2584(puRam201052f8 + 2,0x2cc47104);
  FUN_0c8a25b4(puRam201052f8 + 2,0);
  FUN_0c8a261c(puRam201052f8 + 2,0xc603701);
  FUN_0c8a262c(puRam201052f8 + 2,0xc603985);
  FUN_0c8a25fc(puRam201052f8 + 2,0);
  FUN_0c8a25c4(puRam201052f8 + 2,0);
  puVar2 = puRam201052f8;
  puVar7 = puRam201052f8 + 2;
  if (puVar7 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccc3150,0x2ccc2e70,0x2cdfb1cc);
  }
  else {
    if (-1 < *(char *)((int)puRam201052f8 + 0xf)) {
      uVar9 = puRam201052f8[3] << 1 | (uint)(*(byte *)((int)puRam201052f8 + 0xb) >> 7);
      FUN_0ca46938(auStack_68,0x40,0x2ccc2e58,uVar9);
      iVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc529c0,auStack_68,0);
      if (iVar3 != 0) {
        iVar4 = FUN_0c1ff808(iVar3,0x2cbc9800);
        if (((iVar4 != 0) && (iVar5 = FUN_0c200264(), iVar5 != 0)) &&
           (iVar4 = FUN_0c200248(iVar4), iVar4 == 0)) {
          iVar4 = puVar2[5];
          if (iVar4 == 0) {
            FUN_0ca4ef40(6,0,0x2ccc2eb8,0x2ccc2e70,0x2cdfb1b4,uVar9);
          }
          else {
            FUN_0ca4ef40(6,0,0x2ccc2e88,0x2ccc2e70,0x2cdfb1b4,iVar4,uVar9);
          }
          FUN_0c1feff0(iVar3);
          return (undefined4 *)0x0;
        }
        FUN_0c1feff0(iVar3);
      }
    }
    piVar6 = (int *)FUN_0c8a1e80(puVar7);
    puVar7 = (undefined4 *)FUN_0c8a2330();
    if (puVar7 != (undefined4 *)0x0) {
      FUN_0c8a2198();
      iVar4 = *piVar6;
      iVar5 = piVar6[1];
      iVar10 = piVar6[2];
      iVar3 = func_0x0c597308(0x200eb140);
joined_r0x0c8a280e:
      if (iVar3 != 0) {
        piVar8 = (int *)func_0x0c597308(iVar3);
        if ((piVar8 == (int *)0x0) || (iVar5 != piVar8[1] || iVar4 != *piVar8)) goto LAB_0c8a2812;
        iVar4 = func_0x0c597308(iVar3);
        while (iVar4 != 0) {
          if (iVar10 == *(int *)(iVar4 + 8)) {
            if (*(char *)((int)puVar2 + 0x6d) != '\0') {
              FUN_0c8a269c(piVar6,0);
            }
            FUN_0c280bc0(0x20116ca0,&UNK_0c8a1b59,500,0,0,0);
            if (piVar6[8] != 0) {
              func_0x0c596b38();
            }
            piVar6[8] = 0;
            if (piVar6[9] != 0) {
              func_0x0c596b38();
              piVar6[9] = 0;
            }
            func_0x0c596b38(piVar6);
            return puVar7;
          }
          iVar4 = func_0x0c597628(iVar3);
        }
      }
    }
    if (piVar6[8] != 0) {
      func_0x0c596b38();
    }
    piVar6[8] = 0;
    if (piVar6[9] != 0) {
      func_0x0c596b38();
      piVar6[9] = 0;
    }
    func_0x0c596b38(piVar6);
  }
  return (undefined4 *)0x0;
LAB_0c8a2812:
  iVar3 = func_0x0c597628(0x200eb140,iVar3);
  goto joined_r0x0c8a280e;
}


