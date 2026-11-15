/* rCF @ 0xc150214 */

undefined4 rCF(uint *param_1,uint param_2,uint param_3,uint *param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar4;
  uint in_lr;
  
  do {
    *(byte *)((int)unaff_r4 + 1) = (byte)param_3;
    *(byte *)((int)unaff_r4 + 2) = (byte)param_2;
    puVar1 = param_1;
    unaff_r4 = (uint *)((int)unaff_r4 + 3);
    while( true ) {
      while( true ) {
        while( true ) {
          if (param_4 <= puVar1) {
            uVar2 = 0;
            goto code_r0x0c150250;
          }
          param_1 = puVar1 + 1;
          uVar3 = *puVar1;
          if (((uVar3 & unaff_r5) == 0xd800) || (0x10ffff < uVar3)) {
            uVar2 = 2;
            goto code_r0x0c150250;
          }
          iVar4 = unaff_r6 - (int)unaff_r4;
          if (0x7f < uVar3) break;
          if (iVar4 < 1) goto code_r0x0c15025a;
          *(byte *)unaff_r4 = (byte)uVar3;
          puVar1 = param_1;
          unaff_r4 = (uint *)((int)unaff_r4 + 1);
        }
        if (0x7ff < uVar3) break;
        if (iVar4 < 2) goto code_r0x0c15025a;
        *(byte *)unaff_r4 = (byte)(uVar3 >> 6) | 0xc0;
        *(byte *)((int)unaff_r4 + 1) = (byte)uVar3 & 0x3f | 0x80;
        puVar1 = param_1;
        unaff_r4 = (uint *)((int)unaff_r4 + 2);
      }
      if (uVar3 < 0x10000) break;
      if (iVar4 < 4) goto code_r0x0c15025a;
      *unaff_r4 = uVar3 >> 0x12 & 0xff | ((uVar3 << 0xe) >> 0x1a) << 8 |
                  ((uVar3 << 0x14) >> 0x1a) << 0x10 | (uVar3 & 0x3f) << 0x18 | in_lr;
      puVar1 = param_1;
      unaff_r4 = unaff_r4 + 1;
    }
    if (iVar4 < 3) {
code_r0x0c15025a:
      uVar2 = 1;
code_r0x0c150250:
      **(uint **)(unaff_r7 + 0x14) = (uint)puVar1;
      **(undefined4 **)(unaff_r7 + 0x20) = unaff_r4;
      return uVar2;
    }
    *(byte *)unaff_r4 = (byte)(uVar3 >> 0xc) | 0xe0;
    param_3 = (uVar3 << 0x14) >> 0x1a | 0xffffff80;
    param_2 = uVar3 & 0x3f | 0xffffff80;
  } while( true );
}

