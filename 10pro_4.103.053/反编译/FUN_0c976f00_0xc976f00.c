// FUN_0c976f00 @ 0xc976f00  (thumb)

undefined4 FUN_0c976f00(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  ushort auStack_1a [3];
  
  uVar1 = (uint)uRam2011c50c;
  iVar2 = (param_1 + 0x1c5) * 2;
  auStack_1a[0] = 0;
  FUN_0c973ce8(iVar2,auStack_1a);
  auStack_1a[0] =
       auStack_1a[0] & 0xe00f |
       (ushort)(((int)((32000 / (ulonglong)(uVar1 + 1)) / (ulonglong)param_2) - 1U & 0x1ff) << 4);
  FUN_0c975814(iVar2);
  return 0;
}


