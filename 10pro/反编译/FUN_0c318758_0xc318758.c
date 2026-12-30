// FUN_0c318758 @ 0xc318758  (thumb)

int FUN_0c318758(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  uVar4 = *(uint *)(param_2 + 0x10);
  if (*(char *)(param_1 + 0xe38) != '\0') {
    return 0;
  }
  uVar5 = uVar4 / 1000000;
  if (uVar5 - 0x3c0 < 2) {
    if (((int)(uint)*(byte *)(param_1 + 0xe39) >> (uVar5 - 0x3c0 & 0xff) & 1U) != 0) {
      return 0;
    }
    uVar2 = (uVar4 / 10000) % 100;
    uVar3 = 0;
    if ((uVar2 < 0x40) &&
       (uVar3 = *(uint *)(param_1 + 0xe10 + (uVar5 - 0x3ba) * 8 + 4),
       uVar3 = (*(uint *)(param_1 + 0xe10 + (uVar5 - 0x3ba) * 8) >> uVar2 |
                uVar3 << (0x20 - uVar2 & 0xff) | uVar3 >> (uVar2 - 0x20 & 0xff)) & 1, uVar3 != 0)) {
      return 0;
    }
    if (iRam200ca864 != 0) {
      if (uVar5 == 0x3c0) {
        uVar5 = 0x39;
        uVar6 = 0x3c0;
      }
      else {
        if (iRam200ca864 == 1) goto LAB_0c318778;
        uVar3 = 0x3a;
        uVar6 = 0x3c1;
        uVar5 = 0x67;
      }
      do {
        iVar1 = uVar3 * 0x8c;
        uVar3 = uVar3 + 1;
        if (*(uint *)(iVar1 + 0x2cd01518) == uVar4) {
          return iVar1 + 0x2cd01518;
        }
      } while (uVar3 <= uVar5);
      FUN_0c130d20(4,0x2cb5e408,0x2cd01388,0x84,uVar6,uVar4);
      return 0;
    }
  }
LAB_0c318778:
  FUN_0c130d20(4,0x2cb5e3dc,0x2cd01388,0x7a,uVar4);
  return 0;
}


