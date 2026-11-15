//  @ 0xc2ccd9c  (thumb)

int FUN_0c2ccd9c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  func_0x0c1bc880();
  iVar1 = func_0x0c1bef90(0x2c6e190c,param_1);
  func_0x0c1be908();
  FUN_0c2cccec(iVar1);
  uVar2 = func_0x0c1d8e0c(iVar1);
  *(undefined4 *)(iVar1 + 0x30) = uVar2;
  func_0x0c1baf58(uVar2,0x30);
  func_0x0c1c2f4a(*(undefined4 *)(iVar1 + 0x30),0);
  if (*(char *)(*(int *)(iRam200d02b0 + 0x2c) + param_2 * 0xc + 1) == '\x01') {
    uVar2 = 0x2c6dd05b;
  }
  else {
    uVar2 = 0x2c6dd07e;
  }
  func_0x0c3bda96(*(undefined4 *)(iVar1 + 0x30),uVar2);
  func_0x0c1bafe2(*(undefined4 *)(iVar1 + 0x30),7,0xc,0);
  func_0x0c1c1158(*(undefined4 *)(iVar1 + 0x30),&UNK_0c3547ed,7,param_2);
  uVar2 = func_0x0c1debbc(iVar1);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar3 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(uVar2,uVar3,0);
  func_0x0c1c303a(*(undefined4 *)(iVar1 + 0x24),0xffffffff,0);
  FUN_0c2ccc50(iVar1,param_2);
  if (*(int *)(iVar1 + 0x24) != 0) {
    func_0x0c1bc880();
  }
  func_0x0c1bbaba(iVar1,0x10);
  func_0x0c1bba44(iVar1,2);
  FUN_0c2cccec(iVar1);
  func_0x0c1c1158(iVar1,&UNK_0c34ece5,7,param_2);
  return iVar1;
}


