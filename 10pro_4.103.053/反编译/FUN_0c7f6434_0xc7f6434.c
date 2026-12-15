// FUN_0c7f6434 @ 0xc7f6434  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8fcf1c) */
/* WARNING: Removing unreachable block (ram,0x0c8fcfbe) */

undefined4 FUN_0c7f6434(undefined4 param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  byte abStack_5c [72];
  
  if (param_2 == 0) {
    return 1;
  }
  if (0x1f < param_3) {
    func_0x0c596e18(abStack_5c,0,0x42);
    iVar2 = FUN_0c54c588(0x2ccd5df8,abStack_5c,0);
    if (0 < iVar2) {
      uVar3 = func_0x0c5975d8(abStack_5c);
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        pbVar7 = abStack_5c;
        uVar8 = 0;
        do {
          uVar6 = (uint)*pbVar7;
          uVar4 = uVar6 - 0x30 & 0xff;
          if (9 < uVar4) {
            if (uVar6 - 0x61 < 6) {
              uVar4 = uVar6 - 0x57 & 0xff;
            }
            else {
              if (5 < uVar6 - 0x41) {
                return 0;
              }
              uVar4 = uVar6 - 0x37 & 0xff;
            }
          }
          bVar1 = pbVar7[1];
          uVar6 = (uint)bVar1;
          bVar5 = (byte)(uVar6 - 0x30);
          if (9 < (uVar6 - 0x30 & 0xff)) {
            if (uVar6 - 0x61 < 6) {
              bVar5 = bVar1 + 0xa9;
            }
            else {
              if (5 < uVar6 - 0x41) {
                return 0;
              }
              bVar5 = bVar1 - 0x37;
            }
          }
          uVar6 = uVar8 >> 1;
          uVar8 = uVar8 + 2;
          *(byte *)(param_2 + uVar6) = bVar5 | (byte)(uVar4 << 4);
          pbVar7 = pbVar7 + 2;
        } while (uVar8 < uVar3);
      }
      return 0;
    }
  }
  return 1;
}


