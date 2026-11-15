//  @ 0xc1da0e8  (thumb)

uint FUN_0c1da0e8(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  
  if (bRam200bfbbc == 0) {
    bRam200bfbbc = 1;
    uVar4 = (uint)bRam200bf395;
    if (uVar4 != 0) {
      uVar1 = func_0x0c0e10b8();
      if ((uVar1 == 0) && (uRam200bfc10 = uRam200bfc10 + 1, 100 < uRam200bfc10)) {
        uRam200bfc10 = uVar1;
        func_0x0c1d97ec(2,0x2c683c97,0x67,0x2c683f63,0x2c683cb2);
      }
      do {
        cRam200bfc19 = '\0';
        cRam200bfc18 = '\0';
        puVar6 = puRam200bf310;
        do {
          do {
            puVar7 = puVar6;
            puRam200bfbb8 = puVar7;
            if (puVar7 == (uint *)0x0) goto LAB_0c1da140;
            puVar6 = *(uint **)((int)puVar7 + iRam200bf30c + 4);
            uVar5 = (byte)puVar7[5] & 1;
          } while (((byte)puVar7[5] & 1) != 0);
          uVar3 = func_0x0c1d967e(puVar7[1]);
          if (*puVar7 <= uVar3) {
            uVar3 = puVar7[4];
            if (0 < (int)uVar3) {
              uVar5 = uVar3 - 1;
            }
            if (0 < (int)uVar3) {
              puVar7[4] = uVar5;
            }
            uVar5 = func_0x0c0e10b8();
            puVar7[1] = uVar5;
            uVar5 = uVar4;
            if (((code *)puVar7[2] != (code *)0x0) && (uVar3 != 0)) {
              (*(code *)puVar7[2])(puVar7);
            }
          }
          if ((cRam200bfc19 == '\0') && (puVar7[4] == 0)) {
            func_0x0c1d8698(puVar7);
          }
        } while ((uVar5 == 0) || ((cRam200bfc18 == '\0' && (cRam200bfc19 == '\0'))));
      } while (puRam200bfbb8 != (uint *)0x0);
LAB_0c1da140:
      uVar4 = 0xffffffff;
      for (puVar6 = puRam200bf310; puVar6 != (uint *)0x0;
          puVar6 = *(uint **)((int)puVar6 + iRam200bf30c + 4)) {
        uVar5 = (byte)puVar6[5] & 1;
        if (((byte)puVar6[5] & 1) == 0) {
          uVar3 = func_0x0c1d967e(puVar6[1]);
          if (uVar3 < *puVar6) {
            uVar5 = *puVar6 - uVar3;
          }
          if (uVar5 <= uVar4) {
            uVar4 = uVar5;
          }
        }
      }
      iVar2 = func_0x0c1d967e(uVar1);
      puRam200bfbc8 = (uint *)(iVar2 + (int)puRam200bfbc8);
      uVar1 = func_0x0c1d967e(uRam200bfc00);
      if (499 < uVar1) {
        puRam200bfbc8 = puVar6;
        uRam200bfc00 = func_0x0c0e10b8();
      }
      bRam200bfbbc = 0;
      return uVar4;
    }
    bRam200bfbbc = bRam200bf395;
  }
  return 1;
}


