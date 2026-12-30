// FUN_0c3bc454 @ 0xc3bc454  (thumb)

void FUN_0c3bc454(undefined2 *param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined2 *unaff_r4;
  uint unaff_r5;
  int *unaff_r6;
  int unaff_r9;
  undefined2 *unaff_r10;
  
  while( true ) {
    param_4 = param_4 + 1;
    *unaff_r4 = *(undefined2 *)(param_2 + param_3 * 2);
    puVar2 = unaff_r10;
    if (unaff_r5 <= param_4) break;
    uVar1 = *(ushort *)(unaff_r9 + 0x18) + param_4;
    param_3 = uVar1 - unaff_r5 * (uVar1 / unaff_r5);
    param_2 = *unaff_r6;
    unaff_r4 = unaff_r4 + 1;
  }
  for (; param_1 != puVar2; puVar2 = puVar2 + 1) {
    *puVar2 = 0x7fff;
  }
  FUN_0c1d8498(*unaff_r6);
  *unaff_r6 = (int)unaff_r10;
  return;
}


