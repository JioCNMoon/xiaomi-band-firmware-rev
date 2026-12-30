// FUN_0c4ae6b8 @ 0xc4ae6b8  (thumb)

void FUN_0c4ae6b8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  
  uRam200d3c48 = *unaff_r4;
  uRam200d3c64 = param_1;
  unaff_r4[1] = param_1;
  uRam201133f0 = FUN_0c125c38(0x2cbae9e0);
  uRam201133f4 = FUN_0c125c38(0x2cbaea00);
  uRam201133f8 = FUN_0c125c38(0x2cbaea20);
  iVar1 = iRam20113410;
  if (iRam20113410 != 0) {
    uVar2 = FUN_0c125c38(0x2cb8a5e4);
    FUN_0c40a950(iVar1,uVar2);
    iVar1 = iRam20113400;
    if (iRam20113400 != 0) {
      uVar2 = FUN_0c125c38(0x2cbaea44);
      func_0x0c4c9490(iVar1,uVar2);
      func_0x0c4c8ef0(iRam20113400,iRam20113410,0xe,0);
    }
    if (iRam20113404 != 0) {
      func_0x0c4c9490(iRam20113404,uRam201133f8);
      func_0x0c4c8ef0(iRam20113404,iRam20113400,0xe,0);
    }
    iVar1 = iRam201133e0;
    if (iRam201133e0 != 0) {
      uVar2 = FUN_0c125c38(0x2cb8a5e4);
      FUN_0c988688(iVar1,uVar2);
      func_0x0c4c8ef0(iRam201133e0,iRam20113404,0xe,0);
    }
    FUN_0c130d20(6,0x2cbaea64,0x2cbae958,0x2cd25d08);
  }
  FUN_0c130d20(4,0x2cbad41c,0x2cbae958,0x2cd25d1c);
  return;
}


