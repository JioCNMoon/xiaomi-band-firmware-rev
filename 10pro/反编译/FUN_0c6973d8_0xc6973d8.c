// FUN_0c6973d8 @ 0xc6973d8  (thumb)

undefined4 FUN_0c6973d8(undefined2 param_1,short param_2,undefined2 param_3,int param_4)

{
  ushort uVar1;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  
  *(undefined2 *)(unaff_r5 + param_4 * 8 + 4) = param_3;
  *(undefined2 *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 8 + 2) = param_1;
  uVar1 = *(ushort *)(unaff_r4 + 0x12);
  *(ushort *)(unaff_r4 + 0x12) = uVar1 + 1;
  iVar2 = unaff_r5 + (uint)uVar1 * 8;
  *(short *)(iVar2 + 6) = *(short *)(iVar2 + 6) + param_2;
  return 0;
}


