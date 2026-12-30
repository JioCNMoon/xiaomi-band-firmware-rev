// FUN_0c73e06c @ 0xc73e06c  (thumb)

int FUN_0c73e06c(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar6 = *param_1;
  uVar1 = func_0x0c4c85b0(uVar6);
  iVar2 = func_0x0c4c8538(uVar6,0x5b,uVar1);
  uVar8 = iVar2 + 1;
  uVar1 = func_0x0c4c85b0(uVar8);
  uVar3 = func_0x0c4c8538(uVar8,0x2c,uVar1);
  if (uVar3 == 0) {
    if ((*(byte *)(iVar2 + 1) & 0xdf) == 0x58) {
      return -1;
    }
    uVar4 = func_0x0c4c8538(uVar8,0x5d,uVar1);
    uVar7 = uVar8;
  }
  else {
    uVar7 = uVar3 + 1;
    uVar1 = func_0x0c4c85b0(uVar7);
    uVar4 = func_0x0c4c8538(uVar7,0x2c,uVar1);
    if (uVar4 == 0) {
      uVar4 = uVar3;
      uVar7 = uVar8;
    }
  }
  iVar2 = 0;
  if (((uVar4 - uVar7) - 1 < 4) && (uVar7 < uVar4)) {
    pbVar5 = (byte *)(uVar7 - 1);
    do {
      while( true ) {
        pbVar5 = pbVar5 + 1;
        uVar3 = (uint)*pbVar5;
        uVar8 = uVar3 - 0x30 & 0xff;
        if (9 < uVar8) break;
LAB_0c73e0d2:
        iVar2 = uVar8 + iVar2 * 10;
        if ((byte *)(uVar4 - 1) == pbVar5) {
          return iVar2;
        }
      }
      uVar8 = uVar3 - 0x57;
      if (uVar3 - 0x61 < 6) {
        uVar8 = uVar8 & 0xff;
        goto LAB_0c73e0d2;
      }
      if (5 < uVar3 - 0x41) {
        uVar8 = 0;
      }
      if (uVar3 - 0x41 < 6) {
        uVar8 = uVar3 - 0x37 & 0xff;
      }
      iVar2 = uVar8 + iVar2 * 10;
    } while ((byte *)(uVar4 - 1) != pbVar5);
  }
  return iVar2;
}


