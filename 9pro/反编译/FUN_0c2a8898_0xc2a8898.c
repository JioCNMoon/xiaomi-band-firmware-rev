//  @ 0xc2a8898  (thumb)

void FUN_0c2a8898(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  
  uVar2 = func_0x0c0645e0(0x2c6d0d74);
  iVar1 = iRam200cf230;
  uVar2 = func_0x0c1f5500(param_1,uVar2,1,0,0);
  *(undefined4 *)(iVar1 + 4) = uVar2;
  iVar1 = iRam200cf230;
  uVar2 = func_0x0c1f02b4(param_1);
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  iVar1 = iRam200cf230;
  uVar2 = func_0x0c1f02b4(param_1);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  func_0x0c1bafe2(*(undefined4 *)(iRam200cf230 + 0xc),2,0,0x3c);
  func_0x0c06b0e8(6,0x2c6d0d8b,0x2c6d2b51,0x2c6d1d1f,cRam200c930e);
  uVar2 = *(undefined4 *)(iRam200cf230 + 0xc);
  if (cRam200c930e == '\x01') {
    uVar3 = func_0x0c0645e0(0x2c6d0db1);
    func_0x0c1f5ad4(uVar2,0,uVar3,0,0,1,1);
    func_0x0c1bbaba(*(undefined4 *)(iRam200cf230 + 0x10),1);
  }
  else {
    uVar3 = func_0x0c0645e0(0x2c6d0db1);
    func_0x0c1f5ad4(uVar2,0,uVar3,0,0,0,1);
    func_0x0c1bba44(*(undefined4 *)(iRam200cf230 + 0x10),1);
  }
  func_0x0c1f67f8(*(undefined4 *)(iRam200cf230 + 0xc),2);
  uVar2 = *(undefined4 *)(*(int *)(iRam200cf230 + 0xc) + 0x60);
  func_0x0c1bbaba(*(int *)(iRam200cf230 + 0xc),2);
  func_0x0c1c1158(uVar2,&UNK_0c324a55,7,0);
  uVar3 = *(undefined4 *)(iRam200cf230 + 0x10);
  uVar2 = func_0x0c0645e0(0x2c6d0dc2);
  func_0x0c1f5ad4(uVar3,0,uVar2,0,0,0,1);
  func_0x0c1f67f8(*(undefined4 *)(iRam200cf230 + 0x10),2);
  func_0x0c1bc8b8(*(undefined4 *)(iRam200cf230 + 0x10),*(undefined4 *)(iRam200cf230 + 0xc),0xe,0,8);
  func_0x0c06b0e8(6,0x2c6d0dd8,0x2c6d2b51,0x2c6d1d1f,cRam200c930f);
  cVar4 = cRam200c930f;
  if (cRam200c930f != '\x01') {
    cVar4 = '\0';
  }
  func_0x0c1f02ec(*(undefined4 *)(iRam200cf230 + 0x10),cVar4);
  uVar2 = *(undefined4 *)(*(int *)(iRam200cf230 + 0x10) + 0x60);
  func_0x0c1bbaba(*(int *)(iRam200cf230 + 0x10),2);
  func_0x0c1c1158(uVar2,&UNK_0c3249e1,7,0);
  return;
}


