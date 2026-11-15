//  @ 0xc433358  (thumb)

void FUN_0c433358(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puStack_2c;
  undefined4 auStack_28 [4];
  
  iVar1 = func_0x0c2407dc(1);
  func_0x0c4349c0(auStack_28,0,0x10);
  puStack_2c = &UNK_0c2bfd11;
  auStack_28[0] = func_0x0c0645e0(0x2c69c89f);
  uVar2 = func_0x0c0645e0(0x2c76ddcc);
  func_0x0c1f4f60(iVar1,0,0x2c76dd6a,uVar2,0,&puStack_2c,1);
  uVar3 = *(undefined4 *)(iVar1 + 0x38);
  uVar2 = *(undefined4 *)(iVar1 + 0x54);
  func_0x0c1bafe2(uVar3,2,0,0x10);
  func_0x0c1bc8b8(uVar2,uVar3,0xe,0,0x1f);
  uRam200cbf07 = 2;
  return;
}


