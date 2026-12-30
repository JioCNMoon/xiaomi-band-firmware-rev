// FUN_0c7179e8 @ 0xc7179e8  (thumb)

uint FUN_0c7179e8(uint param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (param_1 == 0x40) {
    sVar1 = *param_2;
    sVar2 = param_2[4];
    sVar3 = param_2[8];
    uVar6 = *(undefined4 *)(param_2 + 6);
    uVar4 = uRam200e16e0;
    if (uRam200e16e0 != 0x200e16dc) {
      do {
        if (*(short *)(uVar4 + 0xe) == sVar1) {
          uVar4 = FUN_0c714708(0x2cb3df38);
          if (4 < uVar4) {
            FUN_0c6427d0(0x2cc23454,sVar2,sVar3);
          }
          uVar4 = FUN_0c714708(0x2cb3df38);
          if (4 < uVar4) {
            uVar4 = FUN_0c6427f4(0x2cba5d60,uVar6,sVar3);
          }
          if (sRam201390b4 == sVar2) {
            uVar7 = 0;
          }
          else if (sRam201390b6 == sVar2) {
            uVar7 = 1;
          }
          else if (sRam201390b8 == sVar2) {
            uVar7 = 2;
          }
          else if (sRam201390ba == sVar2) {
            uVar7 = 3;
          }
          else if (sRam201390bc == sVar2) {
            uVar7 = 4;
          }
          else if (sRam201390be == sVar2) {
            uVar7 = 5;
          }
          else if (sRam201390c0 == sVar2) {
            uVar7 = 6;
          }
          else if (sRam201390c2 == sVar2) {
            uVar7 = 7;
          }
          else if (sRam201390c4 == sVar2) {
            uVar7 = 8;
          }
          else if (sRam201390c6 == sVar2) {
            uVar7 = 9;
          }
          else if (sRam201390c8 == sVar2) {
            uVar7 = 10;
          }
          else if (sRam201390ca == sVar2) {
            uVar7 = 0xb;
          }
          else {
            if (sRam201390cc != sVar2) {
              if (sRam201390ce == sVar2) {
                uVar7 = 0xd;
              }
              else if (sRam201390d0 == sVar2) {
                uVar7 = 0xe;
              }
              else if (sRam201390d2 == sVar2) {
                uVar7 = 0xf;
              }
              else {
                if (sRam201390d4 != sVar2) {
                  return uVar4;
                }
                uVar7 = 0x10;
              }
              uVar4 = FUN_0c720ed4(sVar1,param_2 + 1,uVar7,uVar6,sVar3);
              return uVar4;
            }
            uVar7 = 0xc;
          }
          uVar4 = FUN_0c717144(sVar1,param_2 + 1,uVar7,uVar6,sVar3);
          return uVar4;
        }
        uVar4 = *(uint *)(uVar4 + 4);
      } while (uVar4 != 0x200e16dc);
    }
    param_1 = FUN_0c714708(0x2cb3df38);
    if (param_1 != 0) {
      uVar6 = 0x2cc23134;
code_r0x0c6427d0:
      uVar4 = FUN_0c130cf8(6,uVar6);
      return uVar4;
    }
  }
  else if (param_1 == 0x44) {
    sVar1 = *param_2;
    uVar4 = uRam200e16e0;
    if (uRam200e16e0 != 0x200e16dc) {
      do {
        if (*(short *)(uVar4 + 0xe) == sVar1) {
          uVar5 = FUN_0c714708(0x2cb3df38);
          if (2 < uVar5) {
            FUN_0c6427d0(0x2cc234a8,0x2cd9e4e4,sVar1);
          }
          FUN_0c71ef80(uVar4);
          FUN_0c713214(uVar4);
          if (*(char *)(uVar4 + 0x10c) == '\0') {
            return uVar4;
          }
          *(byte *)(uVar4 + 0xf8) = *(byte *)(uVar4 + 0xf8) & 0xfe;
          if (*(int *)(uVar4 + 0x104) != 0) {
            FUN_0c642878();
            *(undefined4 *)(uVar4 + 0x104) = 0;
          }
          return 0;
        }
        uVar4 = *(uint *)(uVar4 + 4);
      } while (uVar4 != 0x200e16dc);
    }
    param_1 = FUN_0c714708(0x2cb3df38);
    if (param_1 != 0) {
      uVar6 = 0x2cc23480;
      goto code_r0x0c6427d0;
    }
  }
  return param_1;
}


