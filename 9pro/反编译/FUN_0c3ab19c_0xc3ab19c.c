//  @ 0xc3ab19c  (thumb)

void FUN_0c3ab19c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 uStack_54;
  int iStack_4c;
  undefined1 auStack_48 [56];
  
  func_0x0c45d574(auStack_48);
  func_0x0c34f61c(auStack_48,param_2);
  func_0x0c34f82c(&uStack_54,auStack_48,0x2c73e7e3);
  iVar3 = uStack_54;
  func_0x0c34f414(&uStack_54,auStack_48);
  if (uStack_54 != iVar3) {
    uVar1 = func_0x0c34f4d0(iVar3 + 0x10);
    *(undefined4 *)(param_1 + 0x254) = uVar1;
  }
  func_0x0c34f82c(&uStack_54,auStack_48,0x2c73e7ea);
  iVar3 = uStack_54;
  func_0x0c34f414(&uStack_54,auStack_48);
  if (uStack_54 != iVar3) {
    uVar1 = func_0x0c34f4d0(iVar3 + 0x10);
    *(undefined4 *)(param_1 + 600) = uVar1;
  }
  func_0x0c34f82c(&uStack_54,auStack_48,0x2c7595b7);
  iVar3 = uStack_54;
  func_0x0c34f414(&uStack_54,auStack_48);
  if (uStack_54 != iVar3) {
    uVar1 = func_0x0c34f43c(iVar3 + 0x10);
    uVar2 = func_0x0c434888();
    func_0x0c0781a8(&uStack_54,uVar1,uVar2);
    if (-1 < uStack_54 << 0x1f) {
      iStack_4c = (int)&uStack_54 + 1;
    }
    iVar3 = func_0x0c065b16(iStack_4c);
    if (iVar3 == 0x5a) {
      uVar4 = 0xc;
    }
    else if (iVar3 == 0x10e) {
      uVar4 = 0xc;
    }
    else {
      uVar4 = 3;
    }
    *(undefined1 *)(param_1 + 0x264) = uVar4;
    func_0x0c0761d8(&uStack_54);
  }
  func_0x0c469c70(auStack_48);
  return;
}


