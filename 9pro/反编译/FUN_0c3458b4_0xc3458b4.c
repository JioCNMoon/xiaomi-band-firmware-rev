// FUN_0c3458b4 @ 0xc3458b4  (thumb)

undefined4 FUN_0c3458b4(undefined1 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c3413d0(7);
  if ((int)uVar4 != 0) {
    uVar2 = FUN_0c3451e0((int)((ulonglong)uVar4 >> 0x20));
    FUN_0c06b0e8(7,0x2c700ece,uVar2);
  }
  iVar3 = FUN_0c3411c4(param_1);
  if (iVar3 == 0) {
    iVar3 = FUN_0c3413d0(3);
    if (iVar3 != 0) {
      FUN_0c06b0e8(3,0x2c700f21);
    }
  }
  else {
    func_0x0c4349f0(iVar3 + 0xd,param_2,6);
    cVar1 = FUN_0c323e18(&UNK_0c3a5a39,iVar3 + 0xd,6);
    if (cVar1 == '\0') {
      return 0;
    }
    iVar3 = FUN_0c3413d0(3);
    if (iVar3 != 0) {
      FUN_0c06b0e8(3,0x2c700f3f);
    }
  }
  return 0xffffffff;
}


