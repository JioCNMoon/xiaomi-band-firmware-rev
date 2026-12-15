// FUN_0cb43972 @ 0xcb43972  (thumb)

void FUN_0cb43972(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  undefined *puVar4;
  uint *puVar5;
  uint unaff_r4;
  uint unaff_r6;
  undefined1 *puVar6;
  undefined4 auStack_24 [2];
  undefined1 auStack_1c [12];
  
  *param_3 = (uint)*(byte *)(unaff_r4 + 0xe);
  param_3[1] = (uint)&UNK_0cb43dcc;
  param_3[2] = unaff_r4;
  param_3[3] = (uint)&DAT_0cb43d5c;
  param_3[4] = unaff_r6;
  param_3[5] = 0x3c;
  param_3 = param_3 + 6;
  puVar4 = &UNK_0cb43dcc;
  puVar6 = auStack_1c;
  do {
    while( true ) {
      while( true ) {
        while (puVar4 == (undefined *)0xb0738a46) {
          puVar5 = (uint *)0x2014c2d8;
          *(uint **)(puVar6 + -8) = param_3;
          puVar3 = param_3;
          do {
            uVar1 = *puVar5;
            uVar2 = puVar5[1];
            puVar5 = puVar5 + 2;
            *puVar3 = uVar1;
            puVar3[1] = uVar2;
            puVar3 = puVar3 + 2;
          } while (puVar5 != (uint *)0x2014c2e8);
          *puVar3 = uRam2014c2e8;
          puVar6 = puVar6 + -8;
          puVar4 = (undefined *)0xdd23e1c5;
        }
        if (puVar4 < (undefined *)0xb0738a47) break;
        if (puVar4 == (undefined *)0xdd23e1c5) {
          puVar5 = (uint *)0x2014c2d8;
          *(uint **)(puVar6 + -8) = param_3;
          puVar3 = param_3;
          do {
            uVar1 = *puVar5;
            uVar2 = puVar5[1];
            puVar5 = puVar5 + 2;
            *puVar3 = uVar1;
            puVar3[1] = uVar2;
            puVar3 = puVar3 + 2;
          } while (puVar5 != (uint *)0x2014c2e8);
          *puVar3 = uRam2014c2e8;
          puVar4 = (undefined *)0x3760186e;
          puVar6 = puVar6 + -8;
        }
      }
      if (puVar4 != &UNK_0cb43dcc) break;
      if (((bRam00000043 | bRam00000042) & 1) == 0) {
        puVar4 = (undefined *)0xb0738a46;
      }
      else {
        puVar4 = (undefined *)0xdd23e1c5;
      }
    }
  } while (puVar4 != (undefined *)0x3760186e);
  return;
}


