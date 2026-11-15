/* advertises @ 0xc08e55e */

void advertises(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar5;
  
  *(undefined4 *)(unaff_r7 + 0x3c) = param_3;
  *(undefined4 *)(unaff_r7 + 0x40) = param_4;
  iVar3 = unaff_r4[4];
  *(undefined1 *)(unaff_r7 + 0x5c) = *(undefined1 *)((int)unaff_r4 + 0x17);
  uVar5 = unaff_r4[7];
  *(undefined4 *)(unaff_r7 + 0x2c) = *unaff_r4;
  uVar4 = unaff_r4[5];
  *(short *)(unaff_r7 + 0x58) = (short)uVar4;
  *(char *)(unaff_r7 + 0x5a) = (char)((uint)uVar4 >> 0x10);
  uVar1 = *(ushort *)(iVar3 + 8);
  sVar2 = *(short *)(iVar3 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x50) = uVar5;
  *(uint *)(unaff_r7 + 0x54) = (uint)uVar1 + (int)sVar2;
  func_0x0c08e458();
  if ((unaff_r5 != 0) && (unaff_r6 != 0)) {
    func_0x0c08d27c();
  }
  return;
}

