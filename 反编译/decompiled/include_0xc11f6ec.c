/* include @ 0xc11f6ec */

bool include(int param_1,int param_2,undefined4 param_3,int param_4)

{
  ushort *puVar1;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r8;
  uint uVar2;
  bool in_ZR;
  bool in_CY;
  
  puVar1 = *(ushort **)(param_1 + 0x13c);
  uVar2 = param_4 + 1;
  if (!in_CY || in_ZR) {
    do {
      if ((((puVar1[1] & 0xf0) == 0x50) &&
          ((uint)(((*(int *)puVar1 << 0xc) >> 0x16) - ((int)((uint)*puVar1 << 0x16) >> 0x16)) <
           *(uint *)(param_1 + 0xc))) && (*(uint *)(puVar1 + 2) < uVar2)) {
        unaff_r5 = unaff_r4;
        uVar2 = *(uint *)(puVar1 + 2);
      }
      unaff_r4 = unaff_r4 + 1;
      puVar1 = puVar1 + 4;
    } while (unaff_r4 <= unaff_r8);
    if (unaff_r5 != 0) {
      *(uint *)(param_1 + 0xe24) = unaff_r5;
      *(uint *)(param_1 + 0xe20) = uVar2;
      unaff_r5 = uVar2;
    }
  }
  return *(uint *)(param_2 + 4) <= unaff_r5;
}

