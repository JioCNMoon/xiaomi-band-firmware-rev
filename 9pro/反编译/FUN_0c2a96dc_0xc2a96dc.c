//  @ 0xc2a96dc  (thumb)

void FUN_0c2a96dc(int param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char acStack_44 [8];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  
  uRam200cf248 = func_0x0c06b470(0);
  func_0x0c03b094(1,0x200cf238);
  func_0x0c2ea340(acStack_44,7);
  iVar4 = *(int *)(param_1 + 0xc);
  if (acStack_44[0] == '\x01') {
    func_0x0c4349c0(&uStack_3c,0,0x2c);
    uStack_38 = 0x30001;
    uStack_28 = 0xc436481;
    uStack_1c = 0xc4364bd;
    func_0x0c3ca7b4(&uStack_3c);
    uVar1 = uRam200cf248;
  }
  else {
    if (iVar4 != 0) {
      iVar4 = *(int *)(iVar4 + 4);
    }
    func_0x0c1bbaba(iVar4,0x10);
    iVar2 = iRam200cf190;
    uVar3 = FUN_0c2a5898(iVar4,uRam200cf18c,&UNK_0c32384d,&UNK_0c323189,iVar4,3);
    *(undefined4 *)(iVar2 + 0x30) = uVar3;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_3c = 4;
    func_0x0c3ddc68(&uStack_3c);
    func_0x0c2af71c(2,0);
    uVar1 = uRam200cf248;
  }
  uRam200cf248._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200cf248._0_4_ = (undefined4)uVar1;
  return;
}


