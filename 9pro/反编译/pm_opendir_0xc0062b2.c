// pm_opendir @ 0xc0062b2  (thumb)

void pm_opendir(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  
  *(undefined4 *)(param_3 + 8) = param_4;
  uVar4 = 0;
  *(undefined4 *)(param_3 + 0xc4) = 0;
  do {
    iVar6 = (uVar4 & 7) << 2;
    if (uVar4 < 0x20) {
      puVar1 = (uint *)0x40086030;
      puVar5 = (uint *)0x4008602c;
      puVar2 = (uint *)((uVar4 >> 3) * 4 + 0x40086004);
      uVar3 = uVar4;
      uVar7 = uVar4;
    }
    else {
      uVar3 = uVar4 - 0x20;
      puVar2 = (uint *)((uVar3 >> 3) * 4 + 0x4008607c);
      if (uVar4 < 0x40) {
        puVar5 = (uint *)0x40086094;
        puVar1 = (uint *)0x40086098;
        uVar7 = uVar3;
      }
      else {
        puVar5 = (uint *)0x4008609c;
        puVar1 = (uint *)0x4008609c;
        uVar3 = uVar4 - 0x40;
        uVar7 = uVar4 - 0x30;
      }
    }
    if ((0xf << iVar6 & *puVar2) >> iVar6 == 0xf) {
      *puVar5 = *puVar5 & ~(1 << (uVar3 & 0xff));
      *puVar1 = 1 << (uVar7 & 0xff) | *puVar1;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 0x50);
  uRam4008607c = uRam4008607c & 0xff000000 | 0x777777;
  uRam40086094 = uRam40086094 & 0xffffffc0;
  uRam40086098 = uRam40086098 & 0xffffffc0;
  uRam400860ac = uRam400860ac | 0x3c00;
  return;
}


