// FUN_0c4ccec8 @ 0xc4ccec8  (thumb)

void FUN_0c4ccec8(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = func_0x0c4c86e0(param_1,0);
  uVar1 = FUN_0c4caffc(param_1,uVar1);
  iVar2 = func_0x0c4c86e0(uVar1,0);
  if (iVar2 != 0) {
    iVar3 = func_0x0c4c8468(iVar2,0x2cdba28c);
    if (iVar3 != 0) {
      if (cRam20114916 == '\0') {
        FUN_0c99d07c(iVar2);
      }
      else {
        cRam20114916 = '\0';
        FUN_0c99bcc8(iVar2);
      }
      goto LAB_0c4ccefe;
    }
    func_0x0c4c8de8(iVar2);
  }
  cRam20114916 = '\0';
  iVar2 = FUN_0c4caef8(uVar1,0x200d4ca0);
  func_0x0c4c8628(iVar2,0x150,0x1a8);
  func_0x0c4c9188(iVar2,2,0,0x38);
  func_0x0c4c80a0(iVar2,0,0);
  func_0x0c4c93c0(iVar2,0x1b,0);
  FUN_0c99bcc8(iVar2);
  if (iVar2 == 0) {
    return;
  }
LAB_0c4ccefe:
  FUN_0c99b564(iVar2);
  uVar1 = FUN_0c4cb0c4(param_1);
  uVar4 = FUN_0c125c38(0x2cbb0104);
  uVar1 = FUN_0c4cb028(param_1,uVar1,uVar4);
  func_0x0c4c9188(uVar1,2,0);
  return;
}


