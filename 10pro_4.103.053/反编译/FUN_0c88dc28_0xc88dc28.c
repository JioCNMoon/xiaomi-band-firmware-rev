// FUN_0c88dc28 @ 0xc88dc28  (thumb)

uint FUN_0c88dc28(undefined4 param_1,int param_2,uint param_3)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  
  if (param_2 == 0) {
    uVar5 = func_0x0c5967f0(param_1,0x20000);
    uVar2 = (ushort)uVar5;
    bVar3 = (byte)(uVar5 >> 8);
    bVar4 = (byte)(uVar5 >> 0x10);
  }
  else {
    uVar5 = func_0x0c597480(param_1,0x20000,*(undefined4 *)(param_2 + 0x5d));
    uVar2 = (ushort)uVar5;
    bVar3 = (byte)(uVar5 >> 8);
    bVar4 = (byte)(uVar5 >> 0x10);
  }
  uVar1 = (ushort)(byte)(uVar5 >> 0x18);
  iVar6 = 0xff - (uVar5 >> 0x18);
  return (iVar6 * (param_3 & 0xff) + (int)(short)uVar1 * (int)(short)(uVar2 & 0xff) + 0x80) *
         0x10102 >> 0x18 |
         ((iVar6 * (param_3 >> 8 & 0xff) + (int)(short)uVar1 * (int)(short)(ushort)bVar3 + 0x80) *
          0x10102 >> 0x18) << 8 |
         ((iVar6 * (param_3 >> 0x10 & 0xff) + (int)(short)(ushort)bVar4 * (int)(short)uVar1 + 0x80)
          * 0x10102 >> 0x18) << 0x10;
}


