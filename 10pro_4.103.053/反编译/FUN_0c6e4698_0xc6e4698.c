// FUN_0c6e4698 @ 0xc6e4698  (thumb)

int FUN_0c6e4698(int param_1,int param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_1 == 0) {
    return -1;
  }
  if (((param_2 != 0) && (uVar3 = func_0x0c5975d8(), uVar3 != 0)) && ((uVar3 & 1) == 0)) {
    iVar1 = (int)uVar3 / 2;
    if (iVar1 <= param_3) {
      if (1 < (int)uVar3) {
        pbVar6 = (byte *)(param_2 + -1);
        iVar4 = 0;
        do {
          while( true ) {
            uVar7 = (uint)*(byte *)(param_1 + iVar4 * 2);
            bVar2 = *(byte *)(param_1 + 1 + iVar4 * 2);
            uVar8 = (uint)bVar2;
            uVar3 = uVar7 - 0x30;
            bVar5 = (byte)(uVar8 - 0x30);
            if (9 < (uVar3 & 0xff)) {
              if (uVar7 - 0x41 < 6) {
                uVar3 = uVar7 - 0x37;
              }
              else {
                if (5 < uVar7 - 0x61) {
                  return -1;
                }
                uVar3 = uVar7 - 0x57;
              }
            }
            if (9 < (uVar8 - 0x30 & 0xff)) break;
LAB_0c6e46fc:
            iVar4 = iVar4 + 1;
            pbVar6 = pbVar6 + 1;
            *pbVar6 = bVar5 | (byte)(uVar3 << 4);
            if (iVar1 <= iVar4) {
              return iVar1;
            }
          }
          if (5 < uVar8 - 0x41) {
            if (5 < uVar8 - 0x61) {
              return -1;
            }
            bVar5 = bVar2 + 0xa9;
            goto LAB_0c6e46fc;
          }
          iVar4 = iVar4 + 1;
          pbVar6 = pbVar6 + 1;
          *pbVar6 = bVar2 - 0x37 | (byte)(uVar3 << 4);
        } while (iVar4 < iVar1);
      }
      return iVar1;
    }
  }
  return -1;
}


