//  @ 0xc0ec288  (thumb)

void FUN_0c0ec288(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char cStack_98;
  undefined1 auStack_97 [135];
  
  func_0x0c06b0e8(6,0x2c642f30,0x2c7439c5,0x2c646581,*(undefined1 *)(param_2 + 0xc),
                  *(undefined4 *)(param_2 + 0x10));
  func_0x0c4349c0(&cStack_98,0,0x88);
  uVar1 = FUN_0c0e9008(param_2,1);
  iVar2 = func_0x0c4cc9b4(uVar1,&cStack_98);
  if (iVar2 == 0) {
    func_0x0c06b0e8(6,0x2c642f68,0x2c7439c5,0x2c646581,(int)cStack_98,auStack_97);
  }
  else {
    func_0x0c0669b4(auStack_97,0x2c62996e);
  }
  iVar3 = *(int *)(param_2 + 0x10);
  iVar2 = 0;
  if (iVar3 != -1) {
    iVar2 = iVar3;
  }
  func_0x0c0efb9c(param_2,auStack_97,iVar3 != -1,iVar2,0,0,1);
  return;
}


