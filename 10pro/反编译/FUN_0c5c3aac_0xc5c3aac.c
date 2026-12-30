// FUN_0c5c3aac @ 0xc5c3aac  (thumb)

int FUN_0c5c3aac(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  func_0x0c4c8090();
  iVar1 = func_0x0c4c91f8(0x2cd4082c,param_1);
  func_0x0c4c7d40(iVar1,0);
  FUN_0c5c3484(iVar1);
  uVar2 = func_0x0c4c8ba0(iVar1,0);
  *(undefined4 *)(iVar1 + 0x40) = uVar2;
  func_0x0c4c8628(uVar2,0x30);
  func_0x0c4c83f8(*(undefined4 *)(iVar1 + 0x40),0);
  if (*(char *)(*(int *)(iRam20120364 + 0x2c) + param_2 * 0xc + 1) == '\x01') {
    uVar2 = 0x2cbf0cdc;
  }
  else {
    uVar2 = 0x2cbf0d00;
  }
  FUN_0c9884ec(*(undefined4 *)(iVar1 + 0x40),uVar2);
  iVar3 = FUN_0c3fb834();
  if (iVar3 == 0) {
    func_0x0c4c9188(*(undefined4 *)(iVar1 + 0x40),7,0xc,0);
  }
  else {
    func_0x0c4c9188(*(undefined4 *)(iVar1 + 0x40),8,0xfffffff4,0);
  }
  func_0x0c4c83f0(*(undefined4 *)(iVar1 + 0x40),&UNK_0c683261,7,param_2);
  cRam2012035d = *(char *)(iRam20120364 + 0xc) != '\x0f' && param_2 == 0;
  uVar2 = func_0x0c4c8f30(iVar1);
  *(undefined4 *)(iVar1 + 0x34) = uVar2;
  uVar4 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar2,uVar4,0);
  func_0x0c4c8a70(*(undefined4 *)(iVar1 + 0x34),0xffffff,0);
  FUN_0c5c3028(iVar1,param_2);
  if (cRam2012035d != '\0') {
    FUN_0c5c3a28(iVar1);
  }
  if (*(int *)(iVar1 + 0x34) != 0) {
    func_0x0c4c8090();
  }
  func_0x0c4c91b0(iVar1,0x10);
  func_0x0c4c8960(iVar1,2);
  FUN_0c5c3484(iVar1);
  func_0x0c4c83f0(iVar1,&UNK_0c683261,7,param_2);
  return iVar1;
}


