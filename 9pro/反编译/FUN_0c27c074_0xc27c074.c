//  @ 0xc27c074  (thumb)

void FUN_0c27c074(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  undefined4 uStack_24;
  
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x10);
  if (iVar4 == 0) {
    func_0x0c06b0e8(3,0x2c6b506c,0x2c6bf31a,0x2c6c02f4);
  }
  else {
    uVar1 = *(undefined1 *)(iVar4 + 1);
    lVar5 = func_0x0c2606ac(2);
    iVar2 = func_0x0c2606c8();
    if ((iVar2 != 0) &&
       (uVar3 = (uint)((ulonglong)(lVar5 + -1) >> 0x20),
       uVar3 != 0 || uVar3 < (9 < (uint)(lVar5 + -1)))) {
      func_0x0c06b0e8(3,0x2c6bd905,0x2c6bf31a,0x2c6c02f4);
    }
    func_0x0c06b0e8(6,0x2c6bd92f,0x2c6bf31a,0x2c6c02f4,*(undefined1 *)(iVar4 + 1));
    func_0x0c260b3c(1,0,uVar1,uStack_24,0,0,0);
  }
  return;
}


