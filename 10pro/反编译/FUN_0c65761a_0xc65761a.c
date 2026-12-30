// FUN_0c65761a @ 0xc65761a  (thumb)

undefined4 FUN_0c65761a(uint *param_1,ushort param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_20 [2];
  ushort uStack_1e;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined1 *puStack_18;
  undefined1 uStack_14;
  
  puStack_18 = auStack_20 + param_4;
  uStack_1a = (undefined1)param_4;
  uStack_1e = param_2;
  uStack_1c = param_3;
  uStack_14 = uStack_1a;
  iVar1 = FUN_0c658e58(&uStack_1c);
  if (iVar1 != 0) {
    return 0xff;
  }
  uVar2 = (uint)uStack_1e;
  *param_1 = uVar2 & 7 | ((uVar2 << 0x1c) >> 0x1f) << 8 | (uint)(uStack_1e >> 8) << 0x10 |
             ((uVar2 << 0x1b) >> 0x1f) << 0x18;
  return 0;
}


