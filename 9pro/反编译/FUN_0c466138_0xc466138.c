// FUN_0c466138 @ 0xc466138  (thumb)

void FUN_0c466138(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *puVar2;
  
  *unaff_r4 = param_1;
  unaff_r4[1] = param_2;
  unaff_r4[2] = param_3;
  unaff_r4[3] = param_4;
  uVar3 = unaff_r5[1];
  uVar4 = unaff_r5[2];
  uVar6 = unaff_r5[3];
  unaff_r4[4] = *unaff_r5;
  unaff_r4[5] = uVar3;
  unaff_r4[6] = uVar4;
  unaff_r4[7] = uVar6;
  uVar3 = unaff_r5[5];
  uVar4 = unaff_r5[6];
  uVar6 = unaff_r5[7];
  unaff_r4[8] = unaff_r5[4];
  unaff_r4[9] = uVar3;
  unaff_r4[10] = uVar4;
  unaff_r4[0xb] = uVar6;
  puVar5 = (undefined1 *)((int)unaff_r6 + 0x6f);
  unaff_r4[0xc] = unaff_r5[8];
  puVar7 = (undefined1 *)((int)unaff_r7 + 0x6f);
  puVar1 = unaff_r6;
  do {
    puVar2 = puVar1 + 1;
    *unaff_r7 = *puVar1;
    unaff_r7[7] = puVar1[7];
    unaff_r7[0xe] = puVar1[0xe];
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
    *puVar7 = *puVar5;
    unaff_r7[0x1e] = puVar1[0x1e];
    unaff_r7[0x25] = puVar1[0x25];
    unaff_r7[0x2c] = puVar1[0x2c];
    unaff_r7[0x15] = puVar1[0x15];
    puVar1 = puVar2;
    unaff_r7 = unaff_r7 + 1;
  } while (puVar2 != unaff_r6 + 7);
  return;
}


