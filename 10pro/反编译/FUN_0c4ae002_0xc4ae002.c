// FUN_0c4ae002 @ 0xc4ae002  (thumb)

void FUN_0c4ae002(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0c130d20(4,0x2cbad41c,0x2cbae7d4,0x2cd25cb0);
  if (iRam201133b0 != 0) {
    if (iRam201133b4 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = func_0x0c4c7f80();
    }
    func_0x0c4c8a30(iRam201133b0);
    iVar3 = iRam201133b0;
    uVar2 = FUN_0c125c38(0x2cbae8c4);
    iRam201133b8 = FUN_0c40a6c4(iVar3,uVar2,1,0,0);
    FUN_0c40a9a4(iRam201133b8,0xffffff);
    func_0x0c4c9188(iRam201133b8,1,0,0);
    iVar3 = FUN_0c3fb834();
    if (iVar3 != 0) {
      func_0x0c4c8628(*(undefined4 *)(iRam201133b8 + 0x38),0x200007d1,0x3c);
    }
    iVar3 = FUN_0c9a7244(iRam201133b0);
    func_0x0c4c89c0(iVar3,0);
    func_0x0c4c7c60(iVar3,0);
    func_0x0c4c80a0(iVar3,0);
    func_0x0c4c93c0(iVar3,0);
    func_0x0c4c83f8(iVar3,0);
    func_0x0c4c8770(iVar3,0);
    func_0x0c4c8628(iVar3,0x150,0x1a8);
    func_0x0c4c93c0(iVar3,0x20,0);
    func_0x0c4c9188(iVar3,2,0,0x38);
    iRam201133b4 = iVar3;
    FUN_0c4addbc(iVar3);
    func_0x0c4c9420(iRam201133b4,uVar1,0);
  }
  return;
}


