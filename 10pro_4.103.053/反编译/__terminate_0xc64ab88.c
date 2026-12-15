// __terminate @ 0xc64ab88  (thumb)

void __terminate(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  int iStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c597408();
  uVar2 = func_0x0c597770();
  func_0x0c5968d0(uVar2,&iStack_20);
  iVar3 = func_0x0c596998(param_1);
  if (iVar3 == 1) {
    *(int *)(iVar1 + 0x58) = iStack_20;
    *(undefined4 *)(iVar1 + 0x5c) = uStack_1c;
    return;
  }
  if (iVar3 == 2) {
    if (iStack_20 - *(int *)(iVar1 + 0x58) < 1) {
      if (iStack_20 == *(int *)(iVar1 + 0x58)) {
        return;
      }
      uVar4 = FUN_0ca9d338();
      uVar4 = FUN_0ca9d40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x47ae147b,0x3f847ae1);
      iVar3 = FUN_0ca9d8f0((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x33333333,0xbfe33333);
      if (iVar3 != 0) {
        uVar4 = 0xbfe3333333333333;
      }
    }
    else {
      uVar4 = FUN_0ca9d338();
      uVar4 = FUN_0ca9d40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x47ae147b,0x3f847ae1);
      iVar3 = FUN_0ca9d92c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x33333333,0x3fe33333);
      if (iVar3 != 0) {
        uVar4 = 0x3fe3333333333333;
      }
    }
    *(undefined8 *)(iVar1 + 0x68) = uVar4;
    return;
  }
  return;
}


