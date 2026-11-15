//  @ 0xc2a88f0  (thumb)

void FUN_0c2a88f0(void)

{
  char cVar1;
  int *unaff_r4;
  char *unaff_r6;
  undefined4 uVar2;
  undefined4 uVar3;
  
  func_0x0c06b0e8(6,0x2c6d0d8b,0x2c6d2b51,0x2c6d1d1f);
  uVar3 = *(undefined4 *)(*unaff_r4 + 0xc);
  if (*unaff_r6 == '\x01') {
    func_0x0c0645e0(0x2c6d0db1);
    func_0x0c1f5ad4(uVar3);
    func_0x0c1bbaba(*(undefined4 *)(*unaff_r4 + 0x10),1);
  }
  else {
    func_0x0c0645e0(0x2c6d0db1);
    func_0x0c1f5ad4(uVar3);
    func_0x0c1bba44(*(undefined4 *)(*unaff_r4 + 0x10),1);
  }
  func_0x0c1f67f8(*(undefined4 *)(*unaff_r4 + 0xc),2);
  uVar3 = *(undefined4 *)(*(int *)(*unaff_r4 + 0xc) + 0x60);
  func_0x0c1bbaba(*(int *)(*unaff_r4 + 0xc),2);
  func_0x0c1c1158(uVar3,&UNK_0c324a55,7,0);
  uVar2 = *(undefined4 *)(*unaff_r4 + 0x10);
  uVar3 = func_0x0c0645e0(0x2c6d0dc2);
  func_0x0c1f5ad4(uVar2,0,uVar3,0);
  func_0x0c1f67f8(*(undefined4 *)(*unaff_r4 + 0x10),2);
  func_0x0c1bc8b8(*(undefined4 *)(*unaff_r4 + 0x10),*(undefined4 *)(*unaff_r4 + 0xc),0xe,0);
  func_0x0c06b0e8(6,0x2c6d0dd8,0x2c6d2b51,0x2c6d1d1f);
  cVar1 = unaff_r6[1];
  if (cVar1 != '\x01') {
    cVar1 = '\0';
  }
  func_0x0c1f02ec(*(undefined4 *)(*unaff_r4 + 0x10),cVar1);
  uVar3 = *(undefined4 *)(*(int *)(*unaff_r4 + 0x10) + 0x60);
  func_0x0c1bbaba(*(int *)(*unaff_r4 + 0x10),2);
  func_0x0c1c1158(uVar3,&UNK_0c3249e1,7,0);
  return;
}


