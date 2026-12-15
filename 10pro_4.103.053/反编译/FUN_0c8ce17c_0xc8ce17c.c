// FUN_0c8ce17c @ 0xc8ce17c  (thumb)

undefined4 * FUN_0c8ce17c(undefined4 param_1,uint *param_2,uint param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint *puVar8;
  
  if (param_2 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cccafb4,0x2cc66bd0,0x2cdff47c);
  }
  else if (*param_2 < param_3) {
    FUN_0ca4ef40(3,0,0x2cccb330,0x2cc66bd0,0x2cdff47c);
  }
  else {
    puVar7 = (undefined4 *)param_2[1];
    puVar1 = (uint *)FUN_0c8cccec(param_1,puVar7[1],param_3 << 4);
    if (puVar1 == (uint *)0x0) {
      FUN_0ca4ef40(3,0,0x2cccb160,0x2cc66bd0,0x2cdff47c);
    }
    else {
      puVar2 = (undefined4 *)FUN_0c8fd198(param_3 * 0x14);
      if (puVar2 != (undefined4 *)0x0) {
        func_0x0c596e18(puVar2,0,param_3 * 0x14);
        if (param_3 != 0) {
          puVar3 = puVar7;
          puVar6 = puVar2;
          puVar8 = puVar1;
          do {
            puVar4 = puVar3 + 3;
            *puVar6 = *puVar3;
            puVar6[1] = puVar3[1];
            uVar5 = *puVar8;
            puVar6[2] = uVar5;
            *(short *)(puVar6 + 3) = (short)puVar8[1];
            *(undefined2 *)((int)puVar6 + 0xe) = *(undefined2 *)((int)puVar8 + 6);
            if ((uVar5 & 0xf000000) == 0x8000000) {
              puVar6[4] = puVar8[2];
            }
            puVar3 = puVar4;
            puVar6 = puVar6 + 5;
            puVar8 = puVar8 + 4;
          } while (puVar4 != puVar7 + param_3 * 3);
        }
        FUN_0c8ccdac(puVar1);
        return puVar2;
      }
      FUN_0ca4ef40(3,0,0x2cccb18c,0x2cc66bd0,0x2cdff47c);
    }
    FUN_0c8ccdac(puVar1);
  }
  return (undefined4 *)0x0;
}


