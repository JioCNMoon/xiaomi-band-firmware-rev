/* Ogravesmall @ 0xc40faf4 */

void Ogravesmall(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4)

{
  undefined1 uVar1;
  int unaff_r4;
  undefined1 *unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 0x40) = param_4;
  *(ushort *)(unaff_r7 + 0x42) =
       (ushort)*(byte *)(unaff_r4 + 0x1b) + (ushort)*(byte *)(unaff_r4 + 0x1a) * 0x3c;
  unaff_r7[0x3e] = *(undefined1 *)(unaff_r4 + 0x10);
  uVar1 = *(undefined1 *)(unaff_r4 + 0x22);
  *unaff_r7 = param_2;
  unaff_r7[8] = param_3;
  unaff_r7[0x44] = uVar1;
  func_0x0c403eb4();
  return;
}

