// FUN_0c0c8a88 @ 0xc0c8a88  (thumb)

undefined4 FUN_0c0c8a88(uint param_1,byte *param_2,uint *param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  int unaff_r5;
  int unaff_r6;
  uint *puVar3;
  bool bVar4;
  
  while( true ) {
    param_4 = param_4 | param_1;
    bVar1 = param_2[-1];
    uVar2 = (uint)bVar1;
    puVar3 = param_3;
    do {
      bVar4 = uVar2 != 0;
      uVar2 = uVar2 - 1;
      *puVar3 = param_4;
      param_4 = param_4 + 1;
      puVar3 = puVar3 + 1;
    } while (bVar4);
    param_3 = param_3 + bVar1 + 1;
    unaff_r5 = unaff_r5 + -1;
    if (unaff_r5 == 0) break;
    param_4 = (uint)param_2[1] << 8 | (uint)*param_2 << 0x10;
    param_1 = (uint)param_2[2];
    param_2 = param_2 + 4;
  }
  *param_3 = 0;
  return *(undefined4 *)(unaff_r6 + 0x20);
}


