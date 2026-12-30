// FUN_0c008bd0 @ 0xc008bd0  (thumb)

undefined4 FUN_0c008bd0(ushort *param_1)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ushort uVar11;
  ushort auStack_2a [3];
  
  uVar4 = LD2OS_writeFile();
  FUN_0c0089f4(param_1);
  uVar8 = (uint)*param_1;
  uVar9 = (*(byte *)((int)param_1 + 5) / 10) % 10;
  uVar5 = (uint)*(byte *)((int)param_1 + 5) % 10;
  uVar11 = (ushort)uVar5;
  bVar1 = *(byte *)((int)param_1 + 3);
  uVar10 = ((byte)param_1[3] / 10) % 10;
  uVar6 = (uint)(byte)param_1[3] % 10;
  bVar2 = *(byte *)((int)param_1 + 7);
  uVar3 = param_1[1];
  uVar7 = (uint)(byte)param_1[2];
  FUN_0c006454(0x3112,auStack_2a,uVar7,uVar6,uVar9,uVar5,uVar10,uVar6,uVar7,uVar8);
  auStack_2a[0] = auStack_2a[0] & 0xff00 | (ushort)((uVar8 / 10) % 10 << 4) | (ushort)(uVar8 % 10);
  FUN_0c006504(0x3112);
  FUN_0c006454(0x3111,auStack_2a);
  if (((byte)uVar3 / 10) % 10 == 0) {
    auStack_2a[0] = auStack_2a[0] & 0xefff;
  }
  else {
    auStack_2a[0] = auStack_2a[0] | 0x1000;
  }
  auStack_2a[0] =
       auStack_2a[0] & 0x10c0 | (ushort)((uint)(byte)uVar3 % 10 << 8) |
       (ushort)(((bVar1 / 10) % 10 & 3) << 4) | (ushort)bVar1 % 10 | (ushort)(uVar7 << 0xd);
  FUN_0c006504(0x3111);
  FUN_0c006454(0x3110,auStack_2a);
  auStack_2a[0] = auStack_2a[0] & 0xffc0 | (ushort)((uVar9 & 3) << 4) | uVar11;
  FUN_0c006504(0x3110);
  FUN_0c006454(0x310f,auStack_2a);
  auStack_2a[0] =
       auStack_2a[0] & 0x8080 | (ushort)((uVar10 & 7) << 0xc) | (ushort)(uVar6 << 8) |
       (ushort)(((bVar2 / 10) % 10 & 7) << 4) | (ushort)bVar2 % 10;
  FUN_0c006504(0x310f);
  FUN_0c006454(0x310e,auStack_2a);
  auStack_2a[0] = auStack_2a[0] | 1;
  FUN_0c006504(0x310e);
  BreamHelper_EnableBlindGalSearch(uVar4);
  return 0;
}


