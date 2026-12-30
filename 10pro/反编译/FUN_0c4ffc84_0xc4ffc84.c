// FUN_0c4ffc84 @ 0xc4ffc84  (thumb)

void FUN_0c4ffc84(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined1 *puStack_40;
  
  func_0x0c4c8ce8();
  uVar1 = func_0x0c4c9578();
  func_0x0c4c86d8(uVar1,0x2cd1ac18);
  func_0x0c4c79e0(param_1);
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  iVar2 = func_0x0c4c8ce8(param_1);
  iVar3 = func_0x0c4c9578();
  iVar4 = func_0x0c4c86d8(iVar3,0x2cd1ac18);
  if (iVar4 != 0) {
    iVar2 = iVar3;
  }
  func_0x0c4c79e0(param_1);
  puVar5 = *(undefined4 **)(iVar2 + 0x18);
  if (puVar5 != (undefined4 *)0x0) {
    uStack_58 = *puVar5;
    uStack_54 = puVar5[1];
    uStack_50 = puVar5[2];
    uStack_58 = func_0x0c4c8310(param_1);
    func_0x0c4c8980(auStack_4c,0,0x2c);
    uStack_48 = 0x160043;
    puStack_40 = (undefined1 *)&uStack_58;
    (*pcRam200eb6e4)(auStack_4c);
  }
  return;
}


