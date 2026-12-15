// FUN_0cab2d00 @ 0xcab2d00  (thumb)

uint FUN_0cab2d00(uint param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (param_1 == 0x40) {
    sVar1 = *param_2;
    sVar2 = param_2[4];
    sVar3 = param_2[8];
    uVar7 = *(undefined4 *)(param_2 + 6);
    uVar4 = uRam200ef150;
    if (uRam200ef150 != 0x200ef14c) {
      do {
        if (*(short *)(uVar4 + 0xe) == sVar1) {
          uVar4 = FUN_0caaf2b4(0x2cbe524c);
          if (4 < uVar4) {
            FUN_0c1e805c(0x2cd088cc,sVar2,sVar3);
          }
          uVar4 = FUN_0caaf2b4(0x2cbe524c);
          if (4 < uVar4) {
            uVar4 = FUN_0c1e8080(0x2cd08420,uVar7,sVar3);
          }
          if (sRam2013b048 == sVar2) {
            uVar8 = 0;
          }
          else if (sRam2013b04a == sVar2) {
            uVar8 = 1;
          }
          else if (sRam2013b04c == sVar2) {
            uVar8 = 2;
          }
          else if (sRam2013b04e == sVar2) {
            uVar8 = 3;
          }
          else if (sRam2013b050 == sVar2) {
            uVar8 = 4;
          }
          else if (sRam2013b052 == sVar2) {
            uVar8 = 5;
          }
          else if (sRam2013b054 == sVar2) {
            uVar8 = 6;
          }
          else if (sRam2013b056 == sVar2) {
            uVar8 = 7;
          }
          else if (sRam2013b058 == sVar2) {
            uVar8 = 8;
          }
          else if (sRam2013b05a == sVar2) {
            uVar8 = 9;
          }
          else if (sRam2013b05c == sVar2) {
            uVar8 = 10;
          }
          else if (sRam2013b05e == sVar2) {
            uVar8 = 0xb;
          }
          else {
            if (sRam2013b060 != sVar2) {
              if (sRam2013b062 == sVar2) {
                uVar8 = 0xd;
              }
              else if (sRam2013b064 == sVar2) {
                uVar8 = 0xe;
              }
              else if (sRam2013b066 == sVar2) {
                uVar8 = 0xf;
              }
              else {
                if (sRam2013b068 != sVar2) {
                  return uVar4;
                }
                uVar8 = 0x10;
              }
              uVar4 = FUN_0cabbe80(sVar1,param_2 + 1,uVar8,uVar7,sVar3);
              return uVar4;
            }
            uVar8 = 0xc;
          }
          uVar4 = FUN_0cab2024(sVar1,param_2 + 1,uVar8,uVar7,sVar3);
          return uVar4;
        }
        uVar4 = *(uint *)(uVar4 + 4);
      } while (uVar4 != 0x200ef14c);
    }
    param_1 = FUN_0caaf2b4(0x2cbe524c);
    if (param_1 != 0) {
      uVar7 = 0x2cd08428;
      goto code_r0x0c1e805c;
    }
  }
  else if (param_1 == 0x44) {
    sVar1 = *param_2;
    uVar4 = uRam200ef150;
    if (uRam200ef150 != 0x200ef14c) {
      do {
        if (*(short *)(uVar4 + 0xe) == sVar1) {
          uVar5 = FUN_0caaf2b4(0x2cbe524c);
          if (2 < uVar5) {
            FUN_0c1e805c(0x2cd0886c,0x2ce469f0,sVar1);
          }
          FUN_0cab9f68(uVar4);
          FUN_0caaddec(uVar4);
          iVar6 = FUN_0caab758(uVar4 + 0x3c);
          if (iVar6 == 0) {
            return 0;
          }
          uVar5 = FUN_0caaf2b4(0x2cbe524c);
          if (2 < uVar5) {
            uVar7 = FUN_0caab758(uVar4 + 0x3c);
            FUN_0c1e805c(0x2cd08890,0x2ce469f0,uVar7);
          }
          if (*(char *)(uVar4 + 0x10c) == '\0') {
            return uVar4;
          }
          *(byte *)(uVar4 + 0xf8) = *(byte *)(uVar4 + 0xf8) & 0xfe;
          if (*(int *)(uVar4 + 0x104) != 0) {
            FUN_0c1e8120();
            *(undefined4 *)(uVar4 + 0x104) = 0;
          }
          return 0;
        }
        uVar4 = *(uint *)(uVar4 + 4);
      } while (uVar4 != 0x200ef14c);
    }
    iVar6 = FUN_0caaf2b4(0x2cbe524c);
    if (iVar6 == 0) {
      return 0;
    }
    uVar7 = 0x2cd08844;
code_r0x0c1e805c:
    uVar4 = FUN_0ca4ef74(6,uVar7);
    return uVar4;
  }
  return param_1;
}


