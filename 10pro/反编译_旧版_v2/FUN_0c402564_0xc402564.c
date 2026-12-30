// FUN_0c402564 @ 0xc402564  (FUN_0c3a2658)

int FUN_0c402564(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = func_0x0c4c91f8(0x2cd198dc,param_1);
  func_0x0c4c7d40(iVar2,0);
  *(byte *)(iVar2 + 0x65) = *(byte *)(iVar2 + 0x65) | 8;
  func_0x0c4c7ab8(iVar2);
  *(undefined4 *)(iVar2 + 0x34) = 0x2cb886f0;
  *(undefined4 *)(iVar2 + 0x38) = 0x2cb8871c;
  *(undefined4 *)(iVar2 + 0x3c) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x40) = 0xffffffff;
  *(byte *)(iVar2 + 0x65) = *(byte *)(iVar2 + 0x65) & 0xfb;
  func_0x0c4c7ab8(iVar2);
  uVar3 = sensor_tvoc();
  func_0x0c130d20(6,0x2cb88744,0x2cb88500,0x2cd198a8,uVar3);
  *(byte *)(iVar2 + 0x65) = *(byte *)(iVar2 + 0x65) & 0xfe | (byte)uVar3 & 1;
  func_0x0c4c7ab8(iVar2);
  bVar1 = func_0x0c9ae6a8();
  if (99 < bVar1) {
    bVar1 = 100;
  }
  *(byte *)(iVar2 + 0x50) = bVar1;
  func_0x0c4c7ab8(iVar2);
  *(byte *)(iVar2 + 0x65) = *(byte *)(iVar2 + 0x65) | 2;
  func_0x0c4c7ab8(iVar2);
  uVar3 = func_0x0c981450(10,&UNK_0c4c2195,iVar2,0);
  *(undefined4 *)(iVar2 + 0x48) = uVar3;
  uVar3 = func_0x0c9e5048(0x2ccdb920,&UNK_0c4c2315,iVar2);
  *(undefined4 *)(iVar2 + 0x4c) = uVar3;
  return iVar2;
}


