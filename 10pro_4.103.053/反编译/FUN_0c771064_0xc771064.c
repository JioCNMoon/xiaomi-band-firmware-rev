// FUN_0c771064 @ 0xc771064  (thumb)

void FUN_0c771064(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 auStack_280 [4];
  undefined1 auStack_278 [256];
  undefined4 auStack_178 [2];
  undefined1 auStack_170 [348];
  
  func_0x0c596e18(auStack_280,0,0x108);
  func_0x0c596958(auStack_278,param_1,0xc);
  auStack_280[0] = 0x57;
  func_0x0c596e18(auStack_178,0,0x160);
  func_0x0c595e00(auStack_178,0,0x160);
  auStack_178[0] = 0xa6f08;
  func_0x0c595e30(auStack_170,auStack_280,0x108);
  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar3 = (uint)*(ushort *)(param_1 + 2);
  uVar4 = (uint)*param_1;
  FUN_0ca4ef40(6,0,0x2cc8d12c,0x2cca1904,0x2cddc6ec,uVar4,uVar3,uVar2);
  iVar1 = FUN_0c8ee6ac(auStack_178,0);
  if (-1 < iVar1) {
    FUN_0c7b3904('\x02' - *param_1);
    FUN_0ca4ef40(6,0,0x2cc8d0d4,0x2cca1904,0x2cddc6ec,uVar4,uVar3,uVar2);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc8d0b0,0x2cca1904,0x2cddc6ec,uVar4,uVar3,uVar2);
  return;
}


