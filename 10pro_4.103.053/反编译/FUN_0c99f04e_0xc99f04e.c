// FUN_0c99f04e @ 0xc99f04e  (thumb)

void FUN_0c99f04e(undefined2 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  char unaff_r6;
  ushort uVar2;
  int unaff_r7;
  
  uVar2 = (ushort)(byte)(unaff_r6 + 1U);
  *(undefined2 *)(param_4 + -0xcc) = param_1;
  if (param_3 != 0) {
    uVar2 = uVar2 + 1 & 0xff;
    *(undefined2 *)(unaff_r7 + (short)(ushort)(byte)(unaff_r6 + 1U) * 2 + 4) = 0x181;
  }
  if (param_2 != 0) {
    iVar1 = (int)(short)uVar2;
    uVar2 = uVar2 + 1 & 0xff;
    *(undefined2 *)(unaff_r7 + iVar1 * 2 + 4) = 0x182;
  }
  iVar1 = (**(code **)(iRam2011f360 + 0x34))();
  if (iVar1 != 1) {
    *(undefined2 *)(unaff_r7 + 0x26) = *(undefined2 *)(unaff_r4 + 0x48);
    *(undefined2 *)(unaff_r7 + 0x24) = 0x200;
    FUN_0c9a909c(4,unaff_r7 + 0x24);
  }
  *(undefined4 *)(unaff_r4 + 0x124) = unaff_r5;
  FUN_0c9a94bc(uVar2,unaff_r7 + 4,0xc99ed75);
  *(ushort *)(unaff_r4 + 0x4a) = *(ushort *)(unaff_r4 + 0x4a) | 0x20;
  FUN_0c9a95cc(0xc99ee31);
  *(undefined1 *)(unaff_r4 + 0x50) = 0xff;
  *(undefined2 *)(unaff_r4 + 0x52) = 0xffff;
  return;
}


