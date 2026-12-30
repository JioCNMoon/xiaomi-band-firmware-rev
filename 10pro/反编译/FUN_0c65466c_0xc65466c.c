// FUN_0c65466c @ 0xc65466c  (thumb)

undefined4 FUN_0c65466c(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_r4;
  uint unaff_r6;
  uint uVar3;
  char in_CY;
  
  if (in_CY != '\0') {
    param_4 = param_2;
  }
  *(undefined4 *)(unaff_r4 + 0x34) = *(undefined4 *)(unaff_r4 + 0x24c);
  *(undefined2 *)(unaff_r4 + 0x25c) = param_4;
  *(undefined2 *)(unaff_r4 + 0x32) = param_4;
  *(undefined2 *)(unaff_r4 + 0x2c) = param_3;
  *(ushort *)(unaff_r4 + 0x2e) = (ushort)((unaff_r6 & 0xff) << 8) | (ushort)(unaff_r6 >> 8) & 0xff;
  *(undefined1 *)(unaff_r4 + 0x30) = *(undefined1 *)(unaff_r4 + 0x232);
  uVar3 = unaff_r6 + 2 & 0xffff;
  if (uVar3 < 0xff) {
    uVar1 = FUN_0c65546c();
    iVar2 = unaff_r4 + uVar3;
    *(char *)(iVar2 + 0x2e) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar2 + 0x2f) = (char)uVar1;
    *(short *)(unaff_r4 + 0x2c) = (short)(unaff_r6 + 2) + 2;
    return 0;
  }
  return 0xff;
}


