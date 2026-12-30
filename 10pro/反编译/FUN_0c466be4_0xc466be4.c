// FUN_0c466be4 @ 0xc466be4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c466be4(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  undefined8 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  uint *puVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined1 auStack_c8 [16];
  undefined8 auStack_b8 [18];
  uint uStack_24;
  
  uVar2 = uRam0c466be8;
  uVar1 = _FUN_0c466be4;
  puVar7 = (undefined4 *)((int)unaff_r7 + param_4);
  if (!SBORROW4((int)puVar7,0xd2)) {
    *puVar7 = unaff_r6;
    *(char *)(puVar7 + 1) = (char)unaff_r6;
    FUN_0c130d20(param_1,0x2cb9dc6c,uVar2,uVar1);
    *unaff_r5 = 0;
    if (iRam20110ef4 != 0) {
      func_0x0c4c91b0(iRam20110ef4,1);
    }
    return;
  }
  puVar9 = (uint *)register0x00000054;
  if ((int)puVar7 < 0xba) {
    if (SBORROW4((int)puVar7,0xb9)) {
      FUN_0c130d20(6,0x2cb9dcbc,_FUN_0c466c78,0x2cd21910);
      iRam20110ef4 = 0;
      uRam20110ee8 = 0;
      if (iRam20110eec == 0) {
        FUN_0c130d20(6,0x2cb9dc44,_FUN_0c466c78,0x2cd218fc);
      }
      else {
        iRam20110eec = 0;
        uRam20110ef0 = 0;
        FUN_0c130d20(6,0x2cb9dc6c,_FUN_0c466c78,0x2cd218fc);
      }
      if (iRam20110ed8 != 0) {
        iRam20110ed8 = 0;
        uRam20110edc = 0;
        FUN_0c130d20(6,0x2cb9dc6c,_FUN_0c466c78,0x2cd218fc);
        uRam20110ed4 = 0;
        return;
      }
      FUN_0c130d20(6,0x2cb9dc44,_FUN_0c466c78,0x2cd218fc);
      uRam20110ed4 = 0;
      return;
    }
    uVar1 = 0x11;
    uVar8 = (int)unaff_r7 + param_4;
    if (0xd2 < (int)uVar8) goto LAB_0c466d6c;
    bVar10 = SBORROW4(uVar8,0xb9);
    uVar8 = param_3 >> 0x1b;
    param_1 = (undefined4 *)0x11;
    uVar1 = unaff_r8;
    if (bVar10) {
      puVar9 = (uint *)auStack_c8;
      unaff_r7 = auStack_b8;
      uStack_24 = uVar8;
      unaff_r8 = func_0x0c4c8f30();
      unaff_r9 = 0x2cc124d0;
      unaff_r10 = 0x2cb8bb7c;
      func_0x0c4c9490(unaff_r8,0x2cc124d0);
      func_0x0c4c91b0(unaff_r8,0x10);
      param_1 = (undefined4 *)FUN_0c9a5590(unaff_r8,0);
      goto LAB_0c466cc8;
    }
  }
  else {
LAB_0c466cc8:
    FUN_0c9a55ac(param_1,unaff_r10);
    FUN_0c9a563c(param_1,0);
    func_0x0c4c8770(param_1,0);
    func_0x0c4c89c0(param_1,0);
    func_0x0c4c7c60(param_1,0);
    func_0x0c4c80a0(param_1,0);
    unaff_r11 = 0x2010d0d8;
    func_0x0c4c93c0(param_1,0);
    uVar1 = Keyboard(0x2010d0d8);
    uVar8 = 0;
    FUN_0c9a5730(param_1,uVar1);
    param_2 = 0;
    param_3 = 0x5b;
    unaff_r5 = param_1;
    uVar1 = unaff_r8;
  }
  *(uint *)(unaff_r7 + 1) = uVar8;
  *(uint *)((int)unaff_r7 + 0xc) = uVar8;
  uVar2 = func_0x0c4c9448(param_1,param_2,param_3);
  *(undefined4 *)(unaff_r7 + 10) = uVar2;
  uVar3 = Keyboard(unaff_r11);
  puVar9[1] = 0x1fffffff;
  puVar9[2] = uVar8;
  *puVar9 = uVar8;
  func_0x0c4c8030(unaff_r7 + 1,unaff_r10,uVar3,uVar2);
  func_0x0c4c8628(unaff_r5,*(int *)(unaff_r7 + 1) + -0x32,*(int *)((int)unaff_r7 + 0xc) + 5);
  uVar2 = func_0x0c4c86e0(unaff_r5,uVar8);
  func_0x0c4c7980(uVar2,8);
  unaff_r8 = uVar1;
LAB_0c466d6c:
  uVar1 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8628(uVar1,0x50,0x40);
  func_0x0c4c9490(uVar1,unaff_r9);
  uVar11 = FUN_0c131664(uVar8);
  *unaff_r7 = uVar11;
  iVar4 = FUN_0c134990(unaff_r7);
  uVar2 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8420(uVar2,0x50);
  func_0x0c4c8bf8(uVar2,1);
  uVar3 = Keyboard(0x2010d024);
  func_0x0c4c8e78(uVar2,uVar3,uVar8);
  func_0x0c4c8830(uVar2,1,uVar8);
  func_0x0c4c9188(uVar2,2,uVar8,uVar8);
  func_0x0c4c8980(unaff_r7 + 2,uVar8,0x40);
  iVar6 = *(int *)(iVar4 + 0x10);
  *puVar9 = *(undefined4 *)(iVar4 + 0xc);
  FUN_0c12a8bc(unaff_r7 + 2,0x40,0x2cbe8724,iVar6 + 1);
  func_0x0c4c9490(uVar2,unaff_r7 + 2);
  func_0x0c4c8e30(uVar2,0xb2,uVar8);
  uVar3 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8420(uVar3,0x50);
  func_0x0c4c8bf8(uVar3,1);
  uVar5 = Keyboard(0x2010d024);
  func_0x0c4c8e78(uVar3,uVar5,uVar8);
  func_0x0c4c8830(uVar3,1,uVar8);
  *puVar9 = 0xfffffffc;
  func_0x0c4c8ef0(uVar3,uVar2,0xd,uVar8);
  func_0x0c4c8980(unaff_r7 + 10,uVar8,0x40);
  uVar2 = FUN_0c125c38(*(undefined4 *)(*(int *)(iVar4 + 0x18) * 4 + 0x2cd1a8d4));
  FUN_0c12a8bc(unaff_r7 + 10,0x40,0x2cb417c4,uVar2);
  func_0x0c4c9490(uVar3,unaff_r7 + 10);
  func_0x0c4c8e30(uVar3,0xb2,uVar8);
  func_0x0c4c9188(unaff_r5,7,uVar8,uVar8);
  *puVar9 = uVar8;
  func_0x0c4c8ef0(uVar1,unaff_r5,0x14,10);
  func_0x0c4c8090(unaff_r8);
  func_0x0c4c8628(unaff_r8,*(int *)(unaff_r7 + 1) + 0x28,0x55);
  func_0x0c4c9188(unaff_r8,2,uVar8,10);
  return;
}


