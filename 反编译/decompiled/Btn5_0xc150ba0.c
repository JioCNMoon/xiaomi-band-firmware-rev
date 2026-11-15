/* Btn5 @ 0xc150ba0 */

undefined4 Btn5(uint *param_1,uint param_2,ushort *param_3,ushort *param_4)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  ushort *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int iVar7;
  uint in_lr;
  
  do {
    *param_1 = unaff_r6 & 0xffff | ((param_2 | unaff_r4 | 0xffffff80) & 0xff) << 0x10 |
               (in_lr & 0x3f | 0xffffff80) << 0x18;
    param_1 = param_1 + 1;
    puVar4 = param_3 + 1;
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            param_3 = puVar4 + 1;
            if (param_4 <= param_3) {
              uVar5 = 0;
              goto code_r0x0c150afc;
            }
            uVar1 = *param_3;
            uVar6 = (uint)uVar1;
            bVar2 = (byte)uVar1;
            if (0x7f < uVar6) break;
            if (unaff_r5 - (int)param_1 < 1) goto code_r0x0c150bec;
            *(byte *)param_1 = bVar2;
            param_1 = (uint *)((int)param_1 + 1);
            puVar4 = param_3;
          }
          if (0x7ff < uVar6) break;
          if (unaff_r5 - (int)param_1 < 2) goto code_r0x0c150bec;
          *(byte *)param_1 = (byte)(uVar1 >> 6) | 0xc0;
          *(byte *)((int)param_1 + 1) = bVar2 & 0x3f | 0x80;
          param_1 = (uint *)((int)param_1 + 2);
          puVar4 = param_3;
        }
        bVar3 = (byte)(uVar1 >> 8);
        if (0xd7ff < uVar6) break;
        if (unaff_r5 - (int)param_1 < 3) goto code_r0x0c150bec;
        *(byte *)param_1 = bVar3 >> 4 | 0xe0;
        *(byte *)((int)param_1 + 1) = (byte)((uVar6 << 0x14) >> 0x1a) | 0x80;
        *(byte *)((int)param_1 + 2) = bVar2 & 0x3f | 0x80;
        param_1 = (uint *)((int)param_1 + 3);
        puVar4 = param_3;
      }
      if (uVar6 < 0xdc00) break;
      if (uVar6 < 0xe000) goto code_r0x0c150bf0;
      if (unaff_r5 - (int)param_1 < 3) goto code_r0x0c150bec;
      *(byte *)param_1 = bVar3 >> 4 | 0xe0;
      *(byte *)((int)param_1 + 1) = (byte)((uVar6 << 0x14) >> 0x1a) | 0x80;
      *(byte *)((int)param_1 + 2) = bVar2 & 0x3f | 0x80;
      param_1 = (uint *)((int)param_1 + 3);
      puVar4 = param_3;
    }
    if ((int)param_4 - (int)param_3 < 3) {
code_r0x0c150bec:
      uVar5 = 1;
      goto code_r0x0c150afc;
    }
    in_lr = (uint)puVar4[2];
    if ((in_lr & 0xfc00) != 0xdc00) {
code_r0x0c150bf0:
      uVar5 = 2;
code_r0x0c150afc:
      **(undefined4 **)(unaff_r7 + 0x14) = param_3;
      **(undefined4 **)(unaff_r7 + 0x20) = param_1;
      return uVar5;
    }
    if (unaff_r5 - (int)param_1 < 4) goto code_r0x0c150bec;
    iVar7 = ((uVar6 << 0x16) >> 0x1c) + 1;
    if (0x10ffff < (uVar6 & 0x3f) * 0x400 + (in_lr & 0x3ff) + iVar7 * 0x10000)
    goto code_r0x0c150bf0;
    unaff_r6 = (uint)(iVar7 * 0x1000000) >> 0x1a | 0xf0 |
               (iVar7 * 0x10 & 0x30U | (uVar6 << 0x1a) >> 0x1c | 0x80) << 8;
    param_2 = (uVar6 & 3) << 4;
    unaff_r4 = (in_lr << 0x16) >> 0x1c;
  } while( true );
}

