// FUN_0c490758 @ 0xc490758  (thumb)

void FUN_0c490758(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r6;
  
  FUN_0c125c38(0x2cba9e58);
  uVar1 = FUN_0c4901e0();
  iVar2 = func_0x0c4c86e0(uVar1,0);
  if (iVar2 != 0) {
    isArray();
    if (cRam20111e28 == '\x01') {
      FUN_0c130d20(6,0x2cba9e8c,0x2cba94b4,0x2cd246a4);
      FUN_0c125c38(0x2cba9ea4);
      FUN_0c125c38(0x2cba9d30);
      FUN_0c125c38(0x2cba9eb8);
      uVar1 = FUN_0c4901e0();
      iVar2 = func_0x0c4c86e0(uVar1,0);
      if (iVar2 == 0) goto LAB_0c4908a4;
      isArray(iVar2,1);
    }
    if (cRam20111e15 == '\x01') {
      FUN_0c130d20(6,0x2cba9ee0,0x2cba94b4,0x2cd246a4);
      FUN_0c125c38(0x2cba9efc);
      FUN_0c125c38(0x2cba9d30);
      FUN_0c125c38(0x2cba9f14);
      uVar1 = FUN_0c4901e0();
      iVar2 = func_0x0c4c86e0(uVar1,0);
      if (iVar2 == 0) goto LAB_0c4908a4;
      isArray(iVar2,1);
    }
    if (cRam20111e08 != '\x01') goto LAB_0c490600;
    FUN_0c130d20(6,0x2cba9f40,0x2cba94b4,0x2cd246a4);
    FUN_0c125c38(0x2cba9f5c);
    FUN_0c125c38(0x2cba9d30);
    FUN_0c125c38(0x2cba9f74);
    uVar1 = FUN_0c4901e0();
    iVar2 = func_0x0c4c86e0(uVar1,0);
    if (iVar2 != 0) {
      isArray(iVar2,1);
      goto LAB_0c490600;
    }
  }
LAB_0c4908a4:
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd246a4);
LAB_0c490600:
  uRam20111de4 = func_0x0c4c8d58(*unaff_r6,0);
  func_0x0c4c8960(uRam20111de4,1);
  func_0x0c4c8960(uRam20111de4,0x4000);
  return;
}


