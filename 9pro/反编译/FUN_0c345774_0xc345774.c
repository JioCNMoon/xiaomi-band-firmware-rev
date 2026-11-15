//  @ 0xc345774  (thumb)

void FUN_0c345774(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined1 auStack_41c [1024];
  
  iVar1 = FUN_0c3413d0(7);
  if (iVar1 != 0) {
    uVar2 = FUN_0c3451e0(param_1);
    func_0x0c06b0e8(7,0x2c700dfd,0x2c704fdb,uVar2,param_2,param_3);
  }
  if (param_3 != 0) {
    if (param_3 < 0x401) {
      iVar1 = 0;
      uStack_420 = 0;
      func_0x0c4349c0(auStack_41c,0,0x3fc);
      uStack_428 = 0;
      uStack_424 = 0;
      do {
        func_0x0c068300(&uStack_428,0x2c700e65,*(undefined1 *)(param_4 + iVar1));
        func_0x0c0665b6(&uStack_420,&uStack_428);
        iVar3 = func_0x0c06f4ac();
        iVar1 = iVar1 + 1;
        func_0x0c06a2d0(iVar3 + 0x138);
      } while (iVar1 < (int)param_3);
      func_0x0c06b0e8(6,0x2c700e6d,&uStack_420);
    }
    else {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        func_0x0c06b0e8(3,0x2c700e36,param_3,0x400);
      }
    }
  }
  iVar1 = param_1;
  if (param_1 != 0) {
    iVar1 = func_0x0c071170(6);
    func_0x0c4349f0(iVar1,param_1,6);
  }
  func_0x0c323e48(0,&UNK_0c3a5949,iVar1);
  return;
}


