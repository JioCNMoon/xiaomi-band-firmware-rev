// FUN_0c0c77f8 @ 0xc0c77f8  (thumb)

undefined4 FUN_0c0c77f8(int param_1,uint param_2,uint *param_3,uint *param_4)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  int unaff_r4;
  uint unaff_r5;
  
  if (unaff_r5 < param_2) {
    puVar2 = *(ushort **)(unaff_r4 + 8);
    *(ushort **)(unaff_r4 + 8) = puVar2 + 1;
    uVar1 = *puVar2;
    *param_3 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
    puVar2 = *(ushort **)(unaff_r4 + 8);
    *(ushort **)(unaff_r4 + 8) = puVar2 + 1;
    uVar1 = *puVar2;
    uVar3 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
    *param_4 = uVar3;
    if ((*param_3 < *(uint *)(param_1 + 0x10)) &&
       ((uVar3 == 0xffff || (uVar3 < *(ushort *)(param_1 + 0x294))))) {
      *(int *)(unaff_r4 + 4) = *(int *)(unaff_r4 + 4) + 1;
      return 1;
    }
  }
  return 0;
}


