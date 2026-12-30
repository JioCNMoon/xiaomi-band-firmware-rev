// FUN_0c987d84 @ 0xc987d84  (thumb)

void FUN_0c987d84(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 in_r3;
  int unaff_r4;
  int iVar3;
  int unaff_r5;
  int iVar4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar5;
  int unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  int iVar6;
  int iVar7;
  float in_s14;
  float in_s15;
  
  *(undefined4 *)(unaff_r7 + 0xc) = in_r3;
  *(uint *)(unaff_r7 + 0x10) = (uint)(0.0 < in_s15 + in_s14) * (int)(in_s15 + in_s14) & 0xffff;
  func_0x0ca00420();
  iVar4 = unaff_r6 + unaff_r5;
  iVar3 = *(int *)(unaff_r7 + 0x10) * 10;
  uVar1 = *(ushort *)(unaff_r7 + 0x26);
  iVar5 = (unaff_r9 - (*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r4 + 0x20))) - (uint)(uVar1 >> 1);
  iVar2 = *(int *)(unaff_r4 + 0x20) + iVar5;
  iVar6 = *(int *)(unaff_r4 + 0x1c);
  iVar7 = iVar6 + iVar4;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  *(int *)(unaff_r7 + 0x18) = (unaff_r11 - (unaff_r8 + iVar6)) - iVar4;
  *(int *)(unaff_r7 + 0x3c) = iVar7;
  *(int *)(unaff_r7 + 0x40) = iVar2;
  *(uint *)(unaff_r7 + 0x44) = iVar7 + (uint)*(ushort *)(unaff_r7 + 0x24) + -1;
  *(uint *)(unaff_r7 + 0x48) = iVar2 + (uint)uVar1 + -1;
  *(uint *)(unaff_r7 + 0x1c) = (uint)(uVar1 >> 1);
  func_0x0ca00478(unaff_r7 + 0x2c,(uint)*(ushort *)(unaff_r7 + 0x24),(uint)uVar1,iVar3);
  iVar4 = iVar4 + *(int *)(unaff_r4 + 0x1c);
  iVar5 = iVar5 + *(int *)(unaff_r4 + 0x20);
  *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + iVar4;
  *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x34) + iVar4;
  *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + iVar5;
  *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x38) + iVar5;
  func_0x0ca00df8(unaff_r7 + 0xe0);
  func_0x0ca00fe8();
  *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x30);
  iVar2 = *(int *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r7 + 0x124) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x120) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x38);
  *(int *)(unaff_r7 + 0x10c) = iVar3;
  *(undefined4 *)(unaff_r7 + 0xfc) = unaff_r10;
  func_0x0ca00eb0((undefined4 *)(unaff_r7 + 0x4c),iVar2 + 0x18);
  func_0x0ca00eb8(iVar2,unaff_r7 + 0xe0,unaff_r7 + 0x3c);
  return;
}


