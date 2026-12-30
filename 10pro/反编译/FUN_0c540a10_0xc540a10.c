// FUN_0c540a10 @ 0xc540a10  (thumb)

void FUN_0c540a10(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined4 uStack_30;
  
  iVar1 = func_0x0c4c8210();
  uVar2 = FUN_0c54197c();
  if (uVar2 < 0x14) {
    if (iVar1 != 7) {
      return;
    }
    uVar3 = func_0x0c4c8310(param_1);
    FUN_0c53eca4();
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_36 = 0x3b;
    uStack_30 = uVar3;
    (*pcRam200eb6e4)(auStack_3c);
    iVar1 = FUN_0c54197c();
    if (iVar1 != 0x14) {
      return;
    }
  }
  else {
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_36 = 0x3b;
    (*pcRam200eb6e4)(auStack_3c);
    iVar1 = FUN_0c54197c();
    if (iVar1 != 0x14) {
      return;
    }
  }
  uVar3 = FUN_0c125c38(0x2cbcdde4);
  FUN_0c403b88(&UNK_0c6006a1,2000,0,uVar3);
  return;
}


