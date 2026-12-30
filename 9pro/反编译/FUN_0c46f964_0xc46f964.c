// FUN_0c46f964 @ 0xc46f964  (thumb)

void FUN_0c46f964(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined1 auStack_134 [28];
  undefined4 uStack_118;
  undefined1 auStack_114 [256];
  
  uVar1 = func_0x0c434888();
  if (0x80 < uVar1) {
    *(undefined1 *)(param_1 + 0x7f) = 0;
  }
  uStack_118 = 0;
  func_0x0c4349c0(auStack_114,0,0xfc);
  uStack_13c = 0;
  FUN_0c45fe88(param_1,&uStack_118);
  iVar2 = FUN_0c27abf8(&uStack_118,&uStack_13c);
  if (iVar2 == 0) {
    uVar3 = 0x2c79a387;
  }
  else {
    piVar4 = (int *)0x200d1840;
    for (uVar1 = 0; uVar1 < bRam200d19d0; uVar1 = uVar1 + 1) {
      if (iVar2 == *piVar4) {
        return;
      }
      piVar4 = piVar4 + 1;
    }
    *(int *)((uint)bRam200d19d0 * 4 + 0x200d1840) = iVar2;
    bRam200d19d0 = bRam200d19d0 + 1;
    uStack_138 = 0;
    func_0x0c4349c0(auStack_134,0,0x1c);
    FUN_0c068350(&uStack_138,0x20,0x2c69c717,iVar2);
    iVar2 = func_0x0c434888(&uStack_118);
    iVar2 = weatherCurrentWindSpeed(0x2c6eb262,&uStack_138,&uStack_118,iVar2 + 1);
    if ((iVar2 != 0) &&
       (iVar2 = weatherCurrentWindSpeed(0x2c6eb262,0x2c6eb250,0x200d1840,400), iVar2 != 0)) {
      return;
    }
    uVar3 = 0x2c6be550;
  }
  FUN_0c06b0e8(3,uVar3,0x2c6923b3,0x2c79b61a);
  return;
}


