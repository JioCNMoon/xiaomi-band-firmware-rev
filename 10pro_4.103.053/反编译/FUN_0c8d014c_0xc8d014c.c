// FUN_0c8d014c @ 0xc8d014c  (thumb)

uint * FUN_0c8d014c(undefined4 param_1,int param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  if (param_2 == 0) {
    FUN_0ca3dfe4(0x2cccba80,0x7e6,0);
LAB_0c8d0242:
    FUN_0ca4ef40(3,0,0x2cccbaf0,0x2cc66bd0,0x2cdff1b4);
  }
  else {
    uVar3 = (param_3 << 4) >> 0x1c;
    puVar5 = *(uint **)(param_2 + uVar3 * 8 + 4);
    if ((param_3 & 0xf000000) != 0x5000000) {
      FUN_0ca4ef40(3,0,0x2cccafd4,0x2cc66bd0,0x2cdff1b4,param_3);
      return (uint *)0x0;
    }
    uVar3 = *(uint *)(param_2 + uVar3 * 8);
    uVar4 = 0;
    if (uVar3 != 0) {
      do {
        if (*puVar5 == param_3) break;
        uVar4 = uVar4 + 1;
        puVar5 = puVar5 + 3;
      } while (uVar4 != uVar3);
      if (uVar4 < uVar3) {
        puVar1 = (uint *)FUN_0c8fd198(0x14);
        if (puVar1 != (uint *)0x0) {
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[2] = 0;
          puVar1[3] = 0;
          puVar1[4] = 0;
          puVar2 = (uint *)FUN_0c8ccd9c(param_1,puVar5[1],0x14);
          if (puVar2 == (uint *)0x0) {
            FUN_0ca4ef40(3,0,0x2cccaf88,0x2cc66bd0,0x2cdff1b4);
            FUN_0c8fd1a8(puVar1);
            return (uint *)0x0;
          }
          uVar3 = FUN_0c8ccd9c(param_1,puVar5[1] + 0x14,*(byte *)((int)puVar2 + 3) + 1);
          puVar1[4] = uVar3;
          if (uVar3 == 0) {
            FUN_0ca4ef40(3,0,0x2cccbb1c,0x2cc66bd0,0x2cdff1b4);
            FUN_0c8fd1a8(puVar2);
            FUN_0c8fd1a8(puVar1);
            return (uint *)0x0;
          }
          *(undefined1 *)(uVar3 + *(byte *)((int)puVar2 + 3)) = 0;
          *puVar1 = *puVar5;
          puVar1[1] = puVar5[1];
          puVar1[2] = *puVar2 & 0xffffff;
          puVar1[3] = (uint)*(byte *)((int)puVar2 + 3);
          FUN_0c8fd1a8(puVar2);
          return puVar1;
        }
        goto LAB_0c8d0242;
      }
    }
    FUN_0ca4ef40(3,0,0x2cccaeb4,0x2cc66bd0,0x2cdff1b4);
  }
  return (uint *)0x0;
}


