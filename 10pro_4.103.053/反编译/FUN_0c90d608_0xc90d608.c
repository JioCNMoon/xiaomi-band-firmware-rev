// FUN_0c90d608 @ 0xc90d608  (thumb)

int FUN_0c90d608(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_1c [4];
  ushort uStack_18;
  ushort uStack_16;
  
  if (param_2 == 1) {
    uVar2 = 0x2ce06304;
  }
  else {
    uVar2 = 0x2ce06328;
  }
  iVar3 = func_0x0c595fc8(uVar2,param_1);
  func_0x0c596460();
  *(byte *)(iVar3 + 0x6e) = *(byte *)(iVar3 + 0x6e) | 8;
  func_0x0c596820(iVar3);
  *(undefined4 *)(iVar3 + 0x3c) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x40) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x38) = 0x2ccd93f4;
  *(byte *)(iVar3 + 0x6e) = *(byte *)(iVar3 + 0x6e) & 0xfb;
  iVar4 = func_0x0c596000(0x2ccd93f4,auStack_1c);
  if (iVar4 == 1) {
    *(uint *)(iVar3 + 0x3c) = (uint)uStack_18;
    *(uint *)(iVar3 + 0x40) = (uint)uStack_16;
  }
  func_0x0c596820(iVar3);
  bVar1 = FUN_0c8a60b8();
  *(byte *)(iVar3 + 0x6e) = *(byte *)(iVar3 + 0x6e) & 0xfe | bVar1 & 1;
  func_0x0c596820(iVar3);
  func_0x0c596a48(iVar3,0x21,0);
  bVar1 = FUN_0c8a60d0();
  if (99 < bVar1) {
    bVar1 = 100;
  }
  *(byte *)(iVar3 + 0x4c) = bVar1;
  func_0x0c596820(iVar3);
  func_0x0c596a48(iVar3,0x21,0);
  *(byte *)(iVar3 + 0x6e) = *(byte *)(iVar3 + 0x6e) | 2;
  func_0x0c596820(iVar3);
  uVar2 = FUN_0c8f7330(10,0xc90d3e5,iVar3,0);
  *(undefined4 *)(iVar3 + 0x48) = uVar2;
  return iVar3;
}


