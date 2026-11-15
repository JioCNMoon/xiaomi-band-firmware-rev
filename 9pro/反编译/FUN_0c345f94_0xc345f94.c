//  @ 0xc345f94  (thumb)

void FUN_0c345f94(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 ushort param_5,undefined1 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined1 auStack_41c [1024];
  
  uVar4 = (uint)param_5;
  uVar5 = FUN_0c3413d0(7);
  if ((int)uVar5 != 0) {
    uVar1 = FUN_0c3451e0((int)((ulonglong)uVar5 >> 0x20));
    func_0x0c06b0e8(7,0x2c7014e6,0x2c704eaa,param_6,uVar1,uVar4);
  }
  if (uVar4 != 0) {
    if (uVar4 < 0x401) {
      iVar2 = 0;
      uStack_420 = 0;
      func_0x0c4349c0(auStack_41c,0,0x3fc);
      uStack_428 = 0;
      uStack_424 = 0;
      do {
        func_0x0c068300(&uStack_428,0x2c700e65,*(undefined1 *)(param_4 + iVar2));
        func_0x0c0665b6(&uStack_420,&uStack_428);
        iVar3 = func_0x0c06f4ac();
        iVar2 = iVar2 + 1;
        func_0x0c06a2d0(iVar3 + 0x138);
      } while (iVar2 < (int)uVar4);
      func_0x0c06b0e8(6,0x2c701556,&uStack_420);
    }
    else {
      iVar2 = FUN_0c3413d0(3);
      if (iVar2 != 0) {
        func_0x0c06b0e8(3,0x2c701523,uVar4,0x400);
      }
    }
  }
  exitFullscreen(param_3,1);
  return;
}


