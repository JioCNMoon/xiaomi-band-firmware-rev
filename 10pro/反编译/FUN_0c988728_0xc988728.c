// FUN_0c988728 @ 0xc988728  (thumb)

void FUN_0c988728(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar2 = func_0x0ca00e38(param_2);
  func_0x0ca00a58(uVar2,300);
  uVar3 = FUN_0c988474(param_2);
  func_0x0ca003b0(uVar3,0x5a);
  FUN_0c988510(uVar3,0x333333);
  func_0x0ca002d0(uVar3,&UNK_0ca48a9d,0);
  uVar4 = FUN_0c988474(param_2);
  func_0x0ca003b0(uVar4,0x5a);
  FUN_0c988510(uVar4,0x333333);
  func_0x0ca002d0(uVar4,&UNK_0ca48a9d,0);
  FUN_0c9884ec(uVar3,*(undefined4 *)(param_2 + 0x40));
  FUN_0c9884ec(uVar4,*(undefined4 *)(param_2 + 0x44));
  cVar1 = func_0x0ca00e08(param_2,0,0x27);
  if (cVar1 == '\x01') {
    func_0x0ca000e8(uVar3,7,0);
    func_0x0ca000e8(uVar4,8,0);
  }
  else {
    func_0x0ca000e8(uVar3,8,0);
    func_0x0ca000e8(uVar4,7,0);
  }
  func_0x0ca000e8(uVar2,9,0);
  *(undefined4 *)(param_2 + 0x34) = uVar3;
  *(undefined4 *)(param_2 + 0x38) = uVar4;
  *(undefined4 *)(param_2 + 0x58) = 1;
  *(undefined1 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(param_2 + 0x5c) = 1;
  return;
}


