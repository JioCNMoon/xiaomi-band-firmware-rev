// FUN_0c9d84f8 @ 0xc9d84f8  (thumb)

void FUN_0c9d84f8(uint param_1,undefined4 param_2)

{
  undefined2 uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  uVar4 = param_1;
  uVar6 = param_2;
  FUN_0c130d20(6,0x2ccb5484,0x2cb96930,0x2cdbf5d0,param_1,param_2);
  if (cRam20140122 != '\0') {
    FUN_0c130d20(4,0x2ccb51a8,0x2cb96930,0x2cdbf5d0,uVar4,uVar6);
    return;
  }
  cRam20140122 = 1;
  uVar1 = (undefined2)param_2;
  if ((param_1 & 0xffff) == 0xffff) {
    puVar2 = (uint *)func_0x0ca00c98(0x200eb8f4);
    while (puVar3 = puVar2, puVar3 != (uint *)0x0) {
      puVar2 = (uint *)func_0x0ca00fb8(0x200eb8f4,puVar3);
      uVar4 = *puVar3;
      if ((uVar4 ^ param_1) < 0x10000) {
        uVar5 = puVar3[0x2b];
        FUN_0c130d20(6,0x2ccb5200,0x2cb96930,0x2cdbf684,uVar4,uVar5);
        if ((int)puVar3[0x2b] < 0) {
          FUN_0c130d20(6,0x2ccb5238,0x2cb96930,0x2cdbf684,uVar4,uVar5);
        }
        else {
          FUN_0c9e0b78();
          puVar3[0x2b] = 0xffffffff;
          *(byte *)(puVar3 + 0x2c) = (byte)puVar3[0x2c] & 0xfd;
        }
        FUN_0c9d6f94(puVar3);
        *(undefined2 *)(puVar3 + 0x2a) = uVar1;
        if ((int)((uint)*(byte *)((int)puVar3 + 0x26) << 0x1e) < 0) {
          FUN_0c9d7ff8();
        }
        else {
          FUN_0c9d8160(puVar3,1);
        }
      }
    }
    puVar2 = (uint *)func_0x0ca00c98(0x200eb8dc);
    do {
      if (puVar2 == (uint *)0x0) {
        cRam20140122 = 0;
        return;
      }
      while( true ) {
        puVar3 = (uint *)func_0x0ca00fb8(0x200eb8dc,puVar2);
        uVar4 = *puVar2;
        if ((uVar4 ^ param_1) < 0x10000) break;
        puVar2 = puVar3;
        if (puVar3 == (uint *)0x0) {
          cRam20140122 = 0;
          return;
        }
      }
      uVar5 = puVar2[0x2b];
      FUN_0c130d20(6,0x2ccb5200,0x2cb96930,0x2cdbf684,uVar4,uVar5);
      if ((int)puVar2[0x2b] < 0) {
        FUN_0c130d20(6,0x2ccb5238,0x2cb96930,0x2cdbf684,uVar4,uVar5);
      }
      else {
        FUN_0c9e0b78();
        puVar2[0x2b] = 0xffffffff;
        *(byte *)(puVar2 + 0x2c) = (byte)puVar2[0x2c] & 0xfd;
      }
      FUN_0c9d6f94(puVar2);
      *(undefined2 *)(puVar2 + 0x2a) = uVar1;
      FUN_0c9d7ea8(puVar2);
      puVar2 = puVar3;
    } while( true );
  }
  puVar2 = (uint *)func_0x0ca00c98(0x200eb8f4);
  do {
    if (puVar2 == (uint *)0x0) {
      FUN_0c130d20(6,0x2ccb54b0,0x2cb96930,0x2cdbf5d0,uVar4,uVar6);
LAB_0c9d85ae:
      puVar2 = (uint *)func_0x0ca00c98(0x200eb8dc);
      while( true ) {
        if (puVar2 == (uint *)0x0) {
          FUN_0c130d20(6,0x2ccb54d8,0x2cb96930,0x2cdbf5d0);
          cRam20140122 = 0;
          return;
        }
        if (param_1 == *puVar2) break;
        puVar2 = (uint *)func_0x0ca00fb8(0x200eb8dc);
      }
      uVar5 = puVar2[0x2b];
      uVar4 = *puVar2;
      FUN_0c130d20(6,0x2ccb5200,0x2cb96930,0x2cdbf684,uVar4,uVar5);
      if ((int)puVar2[0x2b] < 0) {
        FUN_0c130d20(6,0x2ccb5238,0x2cb96930,0x2cdbf684,uVar4,uVar5);
      }
      else {
        FUN_0c9e0b78();
        puVar2[0x2b] = 0xffffffff;
        *(byte *)(puVar2 + 0x2c) = (byte)puVar2[0x2c] & 0xfd;
      }
      FUN_0c9d6f94(puVar2);
      *(undefined2 *)(puVar2 + 0x2a) = uVar1;
      FUN_0c9d7ea8(puVar2);
      cRam20140122 = 0;
      return;
    }
    if (param_1 == *puVar2) {
      uVar4 = puVar2[0x2b];
      uVar5 = *puVar2;
      FUN_0c130d20(6,0x2ccb5200,0x2cb96930,0x2cdbf684,uVar5,uVar4);
      if ((int)puVar2[0x2b] < 0) {
        FUN_0c130d20(6,0x2ccb5238,0x2cb96930,0x2cdbf684,uVar5,uVar4);
      }
      else {
        FUN_0c9e0b78();
        puVar2[0x2b] = 0xffffffff;
        *(byte *)(puVar2 + 0x2c) = (byte)puVar2[0x2c] & 0xfd;
      }
      FUN_0c9d6f94(puVar2);
      *(undefined2 *)(puVar2 + 0x2a) = uVar1;
      if ((int)((uint)*(byte *)((int)puVar2 + 0x26) << 0x1e) < 0) {
        FUN_0c9d7ff8(puVar2);
      }
      else {
        FUN_0c9d8160(puVar2,1);
      }
      goto LAB_0c9d85ae;
    }
    puVar2 = (uint *)func_0x0ca00fb8(0x200eb8f4);
  } while( true );
}


