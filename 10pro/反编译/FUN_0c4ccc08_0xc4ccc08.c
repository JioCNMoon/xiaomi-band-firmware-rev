// FUN_0c4ccc08 @ 0xc4ccc08  (thumb)

void FUN_0c4ccc08(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined4 uStack_90;
  undefined1 uStack_88;
  
  iVar2 = func_0x0c4c8ce8();
  uVar3 = func_0x0c4c8928(param_1);
  uStack_1c0 = 0;
  uStack_1bc = 0;
  func_0x0c4c7b50(uVar3,&uStack_1c0);
  iVar5 = *(int *)(iVar2 + 0x18);
  if (iVar5 == 0) {
    FUN_0c130d20(3,0x2cbb5308,0x2cb7aa24,0x2cd281a4);
    return;
  }
  iVar2 = FUN_0c4cb0f4(0,iVar2,&uStack_1c0);
  if (iVar2 == 0) {
    uVar1 = *(undefined1 *)(iVar5 + 1);
    lVar6 = FUN_0c4ba58c(2);
    iVar2 = FUN_0c4ba2a4();
    if ((iVar2 == 0) ||
       (uVar4 = (uint)((ulonglong)(lVar6 + -1) >> 0x20),
       uVar4 == 0 && (9 < (uint)(lVar6 + -1)) <= uVar4)) {
      uStack_1b0 = 0;
      iStack_1ac = 0;
      uStack_1b8 = CONCAT31(uStack_1b8._1_3_,uVar1);
      FUN_0c4b9f3c(1,0,uStack_1b8,uStack_1b4,0,0,0);
      return;
    }
    func_0x0c4c8980(&uStack_1b8,0,0x1a0);
    uStack_90 = 1;
    uStack_88 = uVar1;
    FUN_0c4ee2c0(0x2f,0,0,1,&uStack_1b8);
  }
  else {
    func_0x0c4c8980(&uStack_1b8,0,0x2c);
    uStack_1b4 = 0x2f0002;
    iStack_1ac = iVar5;
    (*pcRam200eb6e4)(&uStack_1b8);
  }
  return;
}


