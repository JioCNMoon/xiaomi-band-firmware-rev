// FUN_0c05de78 @ 0xc05de78  (thumb)

void FUN_0c05de78(void)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  short sVar6;
  undefined2 auStack_28 [4];
  
  if (pbRam200b6750[1] == 0) {
    if ((*pbRam200b6750 & 6) == 6) {
      cVar5 = '\x05';
      while (pbVar1 = pbRam200b6750, cVar5 = cVar5 + -1, cVar5 != '\0') {
        pbVar1[0x10] = 1;
        pbVar1[0x11] = 0;
        pbVar1[0x12] = 0;
        pbVar1[0x13] = 0;
        if ((int)((uint)*pbVar1 << 0x1c) < 0) {
          sVar6 = 0x11;
          while ((sVar6 = sVar6 + -1, sVar6 != 0 && (*(int *)(pbRam200b6750 + 0x10) != 0xff))) {
            wzpgUPdkovAeDCtl(1000);
          }
        }
        auStack_28[0] = 0x48d0;
        (**(code **)(pbRam200b6750 + 0x68))(0x5a,auStack_28,2);
        wzpgUPdkovAeDCtl(500);
        iVar3 = (**(code **)(pbRam200b6750 + 0x68))(0x5a,auStack_28,2);
        if (iVar3 == 0) {
          wzpgUPdkovAeDCtl(500);
          iVar3 = (**(code **)(pbRam200b6750 + 0x6c))(0x5a,auStack_28,1);
          if (iVar3 != 0) goto LAB_0c05dee6;
          uVar4 = (uint)(byte)auStack_28[0];
          if (((uVar4 & 0xf0) == 0x20) || (((uVar4 & 0xf0) == 0xa0 && ((uVar4 & 0xf) < 10)))) {
            *(uint *)(pbRam200b6750 + 0x14) = uVar4;
            goto LAB_0c05df98;
          }
          FUN_0c06b0e8(3,0x2c5e07fd,0x2c5e2d87,uVar4,*(undefined4 *)(pbRam200b6750 + 0x10));
          uVar2 = 2000;
        }
        else {
LAB_0c05dee6:
          uVar2 = 1000;
        }
        wzpgUPdkovAeDCtl(uVar2);
      }
      (**(code **)(pbRam200b6750 + 0x98))(0);
      wzpgUPdkovAeDCtl(2000);
      (**(code **)(pbRam200b6750 + 0x98))(1);
      wzpgUPdkovAeDCtl(2000);
      (**(code **)(pbRam200b6750 + 0x9c))();
      wzpgUPdkovAeDCtl(40000);
      pbVar1 = pbRam200b6750;
      pbVar1[0x14] = 0;
      pbVar1[0x15] = 0;
      pbVar1[0x16] = 0;
      pbVar1[0x17] = 0;
      pbVar1[0x18] = 0;
      pbVar1[0x19] = 0;
      pbVar1[0x1a] = 0;
      pbVar1[0x1b] = 0;
      if (cRam200b6756 != '\0') {
        FUN_0c05caa4(1);
      }
      FUN_0c06b0e8(7,0x2c5e0826,0x2c5e2d87);
LAB_0c05df98:
      if (((((uint)*pbRam200b6750 << 0x1a) >> 0x1e == 3) && (*(int *)(pbRam200b6750 + 0x14) != 0xa0)
          ) && (iVar3 = (**(code **)(pbRam200b6750 + 0x90))(3), iVar3 != 0)) {
        FUN_0c06b0e8(3,0x2c5e0247,0x2c5e2d87);
      }
      *(undefined4 *)(pbRam200b6750 + 0x18) = *(undefined4 *)(pbRam200b6750 + 0x14);
    }
    else {
      FUN_0c06b0e8(7,0x2c5e07d9,0x2c5e2d87);
    }
  }
  else {
    FUN_0c06b0e8(3,0x2c5e07aa,0x2c5e2d87);
  }
  return;
}


