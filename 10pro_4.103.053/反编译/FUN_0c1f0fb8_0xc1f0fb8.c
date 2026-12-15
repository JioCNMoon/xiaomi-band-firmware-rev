// FUN_0c1f0fb8 @ 0xc1f0fb8  (thumb)

undefined4 FUN_0c1f0fb8(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  
  uVar1 = func_0x0c5975d8();
  uVar4 = *param_3 * 2;
  if ((uVar1 != uVar4 && (int)(uVar1 + *param_3 * -2) < 0 == SBORROW4(uVar1,uVar4)) ||
     ((uVar1 & 1) != 0)) {
    return 0xffffffff;
  }
  iVar5 = 0;
  if (0 < (int)uVar1) {
    pbVar6 = (byte *)(param_1 + -1);
    pbVar2 = pbVar6 + uVar1;
    do {
      while( true ) {
        pbVar3 = pbVar6 + (1 - param_1);
        pbVar6 = pbVar6 + 1;
        uVar1 = (uint)*pbVar6;
        uVar4 = uVar1 - 0x30 & 0xff;
        if (9 < uVar4) {
          if (uVar1 - 0x61 < 6) {
            uVar4 = uVar1 - 0x57 & 0xff;
          }
          else {
            if (5 < uVar1 - 0x41) {
              return 0xffffffff;
            }
            uVar4 = uVar1 - 0x37 & 0xff;
          }
        }
        if ((int)pbVar3 * -0x80000000 < 0) break;
        *(char *)(param_2 + iVar5) = (char)(uVar4 << 4);
        if (pbVar2 == pbVar6) goto LAB_0c1f1020;
      }
      *(byte *)(param_2 + iVar5) = (byte)uVar4 | *(byte *)(param_2 + iVar5);
      iVar5 = iVar5 + 1;
    } while (pbVar2 != pbVar6);
  }
LAB_0c1f1020:
  *param_3 = iVar5;
  return 0;
}


