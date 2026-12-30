// FUN_0c57f484 @ 0xc57f484  (thumb)

void FUN_0c57f484(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x0c4c81d8();
  if (iVar1 == 0) {
    uVar2 = FUN_0c125c38(0x2cbdec90);
    FUN_0c566ddc(param_1,0x2cbdecd8,uVar2);
    uVar2 = FUN_0c57e634();
    func_0x0c4c8420(uVar2,0x128);
    func_0x0c4c9188(uVar2,2,0,0x62);
  }
  uVar2 = func_0x0c4c86e0(param_1,0);
  uVar3 = func_0x0c4c86e0(uVar2,0xffffffff);
  uVar2 = func_0x0c4c86e0(uVar2,1);
  uVar4 = FUN_0c125c38(0x2cbdec90);
  func_0x0c4c9490(uVar2,uVar4);
  if (param_2 != 0) {
    func_0x0c4c8a30(uVar3);
    func_0x0c4c8248(uVar3,0x18,0);
    func_0x0c4c7b20(uVar3,1);
    func_0x0c4c93b0(uVar3,0,0);
    FUN_0c57f368(uVar3,0,*(undefined1 *)(param_2 + 0x15));
    FUN_0c57f368(uVar3,1,*(undefined2 *)(param_2 + 0x16));
    FUN_0c57f368(uVar3,2,*(uint *)(param_2 + 4) / 0x3c,*(uint *)(param_2 + 4) * -0x77777777);
    return;
  }
  FUN_0c130d20(3,0x2cbded08,0x2cbde740,0x2cd3af78);
  return;
}


