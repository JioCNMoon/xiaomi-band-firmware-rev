// FUN_0c46f874 @ 0xc46f874  (thumb)

void FUN_0c46f874(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined1 auStack_134 [28];
  undefined4 uStack_118;
  undefined1 auStack_114 [252];
  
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
    uVar4 = 0x2c79a387;
  }
  else {
    iVar7 = 0;
    piVar6 = (int *)0x200d1840;
    do {
      if ((int)(uint)bRam200d19d0 <= iVar7) {
        return;
      }
      iVar3 = *piVar6;
      iVar7 = iVar7 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar2 != iVar3);
    uStack_138 = 0;
    func_0x0c4349c0(auStack_134,0,0x1c);
    FUN_0c068350(&uStack_138,0x20,0x2c69c717,iVar2);
    weatherCurrentDressIndex(0x2c6eb262,&uStack_138);
    puVar5 = (undefined4 *)(iVar7 * 4 + 0x200d1840);
    while ((iVar7 <= (int)(uint)bRam200d19d0 && (bRam200d19d0 != 100))) {
      iVar7 = iVar7 + 1;
      puVar5[-1] = *puVar5;
      puVar5 = puVar5 + 1;
    }
    bRam200d19d0 = bRam200d19d0 - 1;
    iVar2 = weatherCurrentWindSpeed(0x2c6eb262,0x2c6eb250,0x200d1840,400);
    if (iVar2 != 0) {
      return;
    }
    uVar4 = 0x2c6be550;
  }
  FUN_0c06b0e8(3,uVar4,0x2c6923b3,0x2c79b2bb);
  return;
}


