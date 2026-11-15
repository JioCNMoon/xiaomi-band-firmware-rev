//  @ 0xc2cca40  (thumb)

int FUN_0c2cca40(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_38 [32];
  
  func_0x0c1bc880();
  iVar2 = func_0x0c1f02b4(param_1);
  if (param_2 == 0) {
    uVar1 = func_0x0c1d7f7a(0x200a28ac);
    uVar4 = (uint)uVar1;
  }
  else {
    uVar4 = FUN_0c2cca2c();
  }
  uVar3 = func_0x0c0645fa(0x2c6dd050,0x2c6dd044,uVar4);
  func_0x0c068350(auStack_38,0x20,uVar3,uVar4);
  func_0x0c1f5ad4(iVar2,0,*(undefined4 *)(param_2 * 4 + 0x200d0228),auStack_38,0,1,3);
  func_0x0c1baf58(iVar2,0x148,0x70);
  if (*(int *)(iVar2 + 0x50) != 0) {
    func_0x0c1c308a(*(int *)(iVar2 + 0x50),1,0);
  }
  func_0x0c1c1158(iVar2,&UNK_0c34c68d,7,param_2);
  return iVar2;
}


