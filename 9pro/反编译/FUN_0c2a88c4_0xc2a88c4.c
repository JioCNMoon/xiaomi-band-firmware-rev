//  @ 0xc2a88c4  (thumb)

void FUN_0c2a88c4(void)

{
  undefined4 uVar1;
  char cVar2;
  int *unaff_r4;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = *unaff_r4;
  uVar1 = func_0x0c1f02b4();
  *(undefined4 *)(iVar3 + 0xc) = uVar1;
  iVar3 = *unaff_r4;
  uVar1 = func_0x0c1f02b4();
  *(undefined4 *)(iVar3 + 0x10) = uVar1;
  func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + 0xc),2);
  func_0x0c06b0e8(6,0x2c6d0d8b,0x2c6d2b51,0x2c6d1d1f);
  uVar1 = *(undefined4 *)(*unaff_r4 + 0xc);
  if (cRam200c930e == '\x01') {
    func_0x0c0645e0(0x2c6d0db1);
    func_0x0c1f5ad4(uVar1);
    func_0x0c1bbaba(*(undefined4 *)(*unaff_r4 + 0x10),1);
  }
  else {
    func_0x0c0645e0(0x2c6d0db1);
    func_0x0c1f5ad4(uVar1);
    func_0x0c1bba44(*(undefined4 *)(*unaff_r4 + 0x10),1);
  }
  func_0x0c1f67f8(*(undefined4 *)(*unaff_r4 + 0xc),2);
  uVar1 = *(undefined4 *)(*(int *)(*unaff_r4 + 0xc) + 0x60);
  func_0x0c1bbaba(*(int *)(*unaff_r4 + 0xc),2);
  func_0x0c1c1158(uVar1,&UNK_0c324a55,7,0);
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x10);
  uVar1 = func_0x0c0645e0(0x2c6d0dc2);
  func_0x0c1f5ad4(uVar4,0,uVar1,0);
  func_0x0c1f67f8(*(undefined4 *)(*unaff_r4 + 0x10),2);
  func_0x0c1bc8b8(*(undefined4 *)(*unaff_r4 + 0x10),*(undefined4 *)(*unaff_r4 + 0xc),0xe,0);
  func_0x0c06b0e8(6,0x2c6d0dd8,0x2c6d2b51,0x2c6d1d1f);
  cVar2 = cRam200c930f;
  if (cRam200c930f != '\x01') {
    cVar2 = '\0';
  }
  func_0x0c1f02ec(*(undefined4 *)(*unaff_r4 + 0x10),cVar2);
  uVar1 = *(undefined4 *)(*(int *)(*unaff_r4 + 0x10) + 0x60);
  func_0x0c1bbaba(*(int *)(*unaff_r4 + 0x10),2);
  func_0x0c1c1158(uVar1,&UNK_0c3249e1,7,0);
  return;
}


