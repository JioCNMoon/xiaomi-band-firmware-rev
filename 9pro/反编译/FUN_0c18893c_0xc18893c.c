// FUN_0c18893c @ 0xc18893c  (thumb)

void FUN_0c18893c(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  short sVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  short sVar5;
  undefined1 uVar6;
  int iVar7;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar8;
  float unaff_s16;
  
  *(int *)(unaff_r7 + 0x10) = unaff_r8;
  iVar8 = *param_4;
  sVar5 = *(short *)((int)param_4 + 0x19);
  sVar1 = *(short *)(unaff_r4 + 0x14);
  bVar2 = *(byte *)(unaff_r6 + 0x189);
  bVar3 = *(byte *)(unaff_r4 + 10);
  uVar4 = *(undefined1 *)(unaff_r4 + 0x20);
  func_0x0c4349c0(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x18) = 0xa2f08;
  *(undefined2 *)(unaff_r7 + 0x20) = 0x27;
  iVar7 = 0x27;
  if (unaff_s16 == 0.0) {
    iVar7 = unaff_r8;
  }
  uVar6 = (undefined1)iVar7;
  if (unaff_s16 != 0.0) {
    uVar6 = 1;
  }
  *(undefined1 *)(unaff_r7 + 10) = uVar6;
  iVar7 = (uint)bVar2 - unaff_r8;
  if (iVar7 != 0) {
    iVar7 = 1;
  }
  *(char *)(unaff_r7 + 0x10) = (char)iVar7;
  *(uint *)(unaff_r7 + 0xc) = (uint)(0.0 < unaff_s16) * (int)unaff_s16;
  *(int *)(unaff_r7 + 4) = iVar8 + param_3;
  *(short *)(unaff_r7 + 8) = sVar5 + sVar1;
  *(byte *)(unaff_r7 + 0x11) = bVar2;
  *(undefined1 *)(unaff_r7 + 0x16) = 1;
  *(undefined1 *)(unaff_r7 + 0x17) = uVar4;
  *(undefined1 *)(unaff_r7 + 0x12) = 1;
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 8);
  *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x10);
  *(ushort *)(unaff_r7 + 0x14) = (ushort)bVar3;
  *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x14);
  FUN_0c188090();
  return;
}


