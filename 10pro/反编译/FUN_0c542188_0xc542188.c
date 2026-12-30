// FUN_0c542188 @ 0xc542188  (thumb)

void FUN_0c542188(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0c130d20(6,0x2cb8e960,0x2cbcdfbc,0x2cd35178,param_4);
  func_0x0c4c8a30(param_2);
  func_0x0c4c9570(param_2,&UNK_0c601abd);
  func_0x0c4c9570(param_2,&UNK_0c601a1d);
  uVar1 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c7fa0(uVar1,0x2cbcdfd8);
  func_0x0c4c9188(uVar1,9,0);
  iVar2 = FUN_0c53eb70();
  iVar3 = FUN_0c53f500();
  if (iVar3 != 0) {
    func_0x0c4c83f0(param_2,&UNK_0c601a1d,4,0);
    iVar2 = *(int *)(iVar2 + 0x30);
    uVar1 = func_0x0c4c8f30(param_2);
    func_0x0c4c9188(uVar1,1,0x14,0x12);
    uVar4 = FUN_0c125c38(iVar2 + 10);
    func_0x0c4c9490(uVar1,uVar4);
    FUN_0c3ff898(uVar1,0x2010d00c,0xb2,0);
    FUN_0c541fa8(param_2,iVar2,1);
    FUN_0c541b18(param_2,iVar2,1);
    return;
  }
  func_0x0c4c83f0(param_2,&UNK_0c601abd,4,0);
  uVar1 = func_0x0c4c8f30(param_2);
  func_0x0c4c9188(uVar1,1,0x14,0x12);
  uVar4 = FUN_0c125c38(0x2cbcdc20);
  func_0x0c4c9490(uVar1,uVar4);
  FUN_0c3ff898(uVar1,0x2010d00c,0xb2,0);
  FUN_0c541e08(param_2,1);
  return;
}


