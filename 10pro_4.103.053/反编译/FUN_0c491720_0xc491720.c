// FUN_0c491720 @ 0xc491720  (thumb)

void FUN_0c491720(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined1 auStack_20 [4];
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined4 *puVar4;
  
  FUN_0c4313d0();
  iVar2 = *(int *)(param_1 + 0xb4);
  iVar1 = FUN_0c43edc8(*(undefined4 *)(iVar2 + 0x1c),0x25,&uStack_1c,param_4);
  if (iVar1 == 0) {
    auStack_20[2] = uStack_1a;
    auStack_20._0_2_ = uStack_1c;
    func_0x0c596fc0(iVar2 + 0x24,auStack_20._0_3_);
    puVar5 = *(undefined4 **)(iVar2 + 0x40);
    puVar3 = *(undefined4 **)(iVar2 + 0x3c);
    if (puVar5 != *(undefined4 **)(iVar2 + 0x3c)) {
      do {
        puVar4 = puVar3 + 1;
        func_0x0c5974f8(*puVar3,iVar2 + 0x24);
        puVar3 = puVar4;
      } while (puVar5 != puVar4);
      return;
    }
  }
  return;
}


