// __terminate @ 0xc64ab89  (thumb)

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
  if (iVar3 != 2) {
    return;
  }
  if (iStack_20 - *(int *)(iVar1 + 0x58) < 1) {
    if (iStack_20 == *(int *)(iVar1 + 0x58)) {
      return;
    }
    uVar4 = func_0x0ca9d338();
    uVar4 = func_0x0ca9d40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uRam0c64ac28,uRam0c64ac2c);
    iVar3 = func_0x0ca9d8f0((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uRam0c64ac38,uRam0c64ac3c);
    if (iVar3 != 0) {
      uVar4 = CONCAT44(uRam0c64ac3c,uRam0c64ac38);
    }
  }
  else {
    uVar4 = func_0x0ca9d338();
    uVar4 = func_0x0ca9d40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uRam0c64ac28,uRam0c64ac2c);
    iVar3 = func_0x0ca9d92c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uRam0c64ac30,uRam0c64ac34);
    if (iVar3 != 0) {
      uVar4 = CONCAT44(uRam0c64ac34,uRam0c64ac30);
    }
  }
  *(undefined8 *)(iVar1 + 0x68) = uVar4;
  return;
}


