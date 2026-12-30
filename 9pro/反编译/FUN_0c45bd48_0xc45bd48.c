// FUN_0c45bd48 @ 0xc45bd48  (thumb)

void FUN_0c45bd48(int param_1,short param_2,undefined1 param_3,undefined2 *param_4)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined2 *unaff_r5;
  ushort *unaff_r6;
  int unaff_r7;
  
  uVar2 = param_2 + 1;
  *unaff_r6 = uVar2;
  *(ushort *)(param_1 + 4) = (ushort)((uVar2 & 0xff) << 8) | uVar2 >> 8;
  *(undefined2 *)(param_1 + 6) = 0x40;
  uVar1 = *(undefined1 *)(unaff_r7 + 0x1c);
  *(undefined1 *)(param_1 + 9) = param_3;
  *(undefined1 *)(param_1 + 8) = uVar1;
  *(undefined2 *)(param_1 + 0x10) = *unaff_r5;
  *(undefined2 *)(param_1 + 0x12) = unaff_r5[1];
  *(undefined2 *)(param_1 + 0xc) = *param_4;
  *(undefined2 *)(param_1 + 0xe) = param_4[1];
  *(undefined2 *)(param_1 + 10) = 0;
  uVar2 = FUN_0c2f76c0();
  *(ushort *)(param_1 + 10) = ~uVar2;
  return;
}


