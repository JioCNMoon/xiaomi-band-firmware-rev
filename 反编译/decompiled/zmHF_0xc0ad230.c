/* zmHF @ 0xc0ad230 */

void zmHF(uint param_1,uint *param_2,byte *param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int unaff_r4;
  int unaff_r7;
  int iVar4;
  
  iVar4 = unaff_r7 * 2;
  do {
    param_3[-1] = (byte)param_1;
    pbVar3 = param_3;
    do {
      while( true ) {
        while( true ) {
          while( true ) {
            param_4 = param_4 + 1;
            *(int *)(iVar4 + 0x2c) = param_4;
            if (unaff_r4 == param_4) {
              *(byte **)(iVar4 + 0xc) = pbVar3;
              uVar2 = *(undefined4 *)(iVar4 + 0x24);
              **(undefined1 **)(iVar4 + 0xc) = 0;
              func_0x0c0adb38(uVar2);
              return;
            }
            param_2 = param_2 + 1;
            uVar1 = *param_2;
            if (0x7f < uVar1) break;
            *pbVar3 = (byte)uVar1;
            pbVar3 = pbVar3 + 1;
          }
          if (0x7ff < uVar1) break;
          *pbVar3 = (byte)(uVar1 >> 6) | 0xc0;
          pbVar3[1] = (byte)*param_2 & 0x3f | 0x80;
          pbVar3 = pbVar3 + 2;
        }
        if (0xffff < uVar1) break;
        *pbVar3 = (byte)(uVar1 >> 0xc) | 0xe0;
        pbVar3[1] = (byte)((*param_2 << 0x14) >> 0x1a) | 0x80;
        pbVar3[2] = (byte)*param_2 & 0x3f | 0x80;
        pbVar3 = pbVar3 + 3;
      }
    } while (0x10ffff < uVar1);
    *pbVar3 = (byte)(uVar1 >> 0x12) | 0xf0;
    param_3 = pbVar3 + 4;
    pbVar3[1] = (byte)((*param_2 << 0xe) >> 0x1a) | 0x80;
    pbVar3[2] = (byte)((*param_2 << 0x14) >> 0x1a) | 0x80;
    param_1 = *param_2 & 0x3f | 0xffffff80;
  } while( true );
}

