// FUN_0c8d1b3c @ 0xc8d1b3c  (thumb)

undefined4 * FUN_0c8d1b3c(undefined4 param_1,uint *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  if (param_2 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cccafb4,0x2cc66bd0,0x2cdff748);
  }
  else if (*param_2 < param_3) {
    FUN_0ca4ef40(3,0,0x2cccb330,0x2cc66bd0,0x2cdff748);
  }
  else {
    puVar1 = (undefined4 *)FUN_0c8fd198(param_3 * 0x14);
    if (puVar1 != (undefined4 *)0x0) {
      func_0x0c596e18(puVar1,0,param_3 * 0x14);
      puVar5 = (undefined4 *)param_2[1];
      if (param_3 != 0) {
        uVar6 = 0;
        puVar4 = puVar1;
        do {
          puVar2 = (uint *)FUN_0c8ccd9c(param_1,puVar5[1],puVar5[2]);
          while( true ) {
            if (puVar2 == (uint *)0x0) {
              FUN_0ca4ef40(3,0,0x2cccb160,0x2cc66bd0,0x2cdff748);
              FUN_0ca57f88(puVar1);
              return (undefined4 *)0x0;
            }
            *puVar4 = *puVar5;
            puVar4[1] = puVar5[1];
            uVar3 = *puVar2;
            puVar4[2] = uVar3;
            *(short *)(puVar4 + 3) = (short)puVar2[1];
            *(undefined2 *)((int)puVar4 + 0xe) = *(undefined2 *)((int)puVar2 + 6);
            if ((uVar3 & 0xf000000) != 0x8000000) break;
            uVar6 = uVar6 + 1;
            puVar4[4] = puVar2[2];
            FUN_0ca57f88();
            puVar4 = puVar4 + 5;
            if (uVar6 == param_3) {
              return puVar1;
            }
            puVar2 = (uint *)FUN_0c8ccd9c(param_1,puVar5[4],puVar5[5]);
            puVar5 = puVar5 + 3;
          }
          uVar6 = uVar6 + 1;
          FUN_0ca57f88();
          puVar5 = puVar5 + 3;
          puVar4 = puVar4 + 5;
        } while (param_3 != uVar6);
      }
      return puVar1;
    }
    FUN_0ca4ef40(3,0,0x2cccb18c,0x2cc66bd0,0x2cdff748);
  }
  return (undefined4 *)0x0;
}


