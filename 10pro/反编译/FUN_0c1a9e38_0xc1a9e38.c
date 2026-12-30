// FUN_0c1a9e38 @ 0xc1a9e38  (thumb)

void FUN_0c1a9e38(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int *unaff_r4;
  int unaff_r7;
  int iStack00000000;
  int iStack00000004;
  
  unaff_r4[0x37] = 0x16;
  *(undefined1 *)unaff_r4[0x36] = 4;
  iStack00000004 = unaff_r7 + 0x30;
  iStack00000000 = unaff_r7 + 0x2c;
  iVar2 = (**(code **)(*unaff_r4 + 0x58))
                    (*(undefined4 *)(*unaff_r4 + 0x60),unaff_r4[0xf],unaff_r4[0x36] + 10,
                     unaff_r4[0x36] + 0x4000);
  if (iVar2 == 0) {
    uVar3 = *(uint *)(unaff_r7 + 0x2c);
    uVar1 = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
    iVar2 = uVar3 + 10;
  }
  else {
    iVar2 = 10;
    uVar1 = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  }
  uVar3 = *(uint *)(unaff_r7 + 0x30);
  *(uint *)(unaff_r4[0x36] + 4) =
       uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  *(ushort *)(unaff_r4[0x36] + 8) = uVar1;
  unaff_r4[0x38] = iVar2;
  *(undefined1 *)(unaff_r4[0x10] + 4) = 0;
  FUN_0c1a32f8();
  return;
}


