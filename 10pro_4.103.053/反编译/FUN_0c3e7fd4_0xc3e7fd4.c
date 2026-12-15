// FUN_0c3e7fd4 @ 0xc3e7fd4  (thumb)

void FUN_0c3e7fd4(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined1 auStack_20 [4];
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined4 *puVar3;
  
  iVar1 = FUN_0c43edc8(*(undefined4 *)(param_1 + 0x1c),0x25,&uStack_1c);
  if (iVar1 == 0) {
    auStack_20[2] = uStack_1a;
    auStack_20._0_2_ = uStack_1c;
    func_0x0c596fc0(param_1 + 0x24,auStack_20._0_3_);
    puVar4 = *(undefined4 **)(param_1 + 0x40);
    puVar2 = *(undefined4 **)(param_1 + 0x3c);
    if (puVar4 != *(undefined4 **)(param_1 + 0x3c)) {
      do {
        puVar3 = puVar2 + 1;
        func_0x0c5974f8(*puVar2,param_1 + 0x24);
        puVar2 = puVar3;
      } while (puVar4 != puVar3);
      return;
    }
  }
  return;
}


