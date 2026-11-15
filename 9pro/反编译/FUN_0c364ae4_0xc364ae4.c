//  @ 0xc364ae4  (thumb)

void FUN_0c364ae4(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_2c [8];
  undefined4 *puStack_24;
  
  func_0x0c094f54(param_1 + 0x194);
  puVar1 = *(undefined4 **)(param_1 + 0x1b0);
  if (puVar1 == *(undefined4 **)(param_1 + 0x1b4)) {
    uVar2 = (int)puVar1 - *(int *)(param_1 + 0x1ac);
    iVar3 = (int)uVar2 >> 2;
    uVar4 = iVar3 + 1;
    if (0x3fffffff < uVar4) {
      uVar2 = func_0x0c064b80();
    }
    if (uVar2 < 0x7ffffff9) {
      uVar2 = iVar3 << 1;
      if ((uint)(iVar3 << 1) < uVar4) {
        uVar2 = uVar4;
      }
    }
    else {
      uVar2 = 0x3fffffff;
    }
    func_0x0c187df8(auStack_2c,uVar2);
    if (puStack_24 != (undefined4 *)0x0) {
      *puStack_24 = param_2;
    }
    puStack_24 = puStack_24 + 1;
    func_0x0c187582(param_1 + 0x1ac,auStack_2c);
    func_0x0c18755e(auStack_2c);
  }
  else {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_2;
    }
    *(undefined4 **)(param_1 + 0x1b0) = puVar1 + 1;
  }
  func_0x0c094f70(param_1 + 0x194);
  func_0x0c09ba60(param_1 + 0x154);
  return;
}


