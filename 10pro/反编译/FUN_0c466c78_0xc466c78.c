// FUN_0c466c78 @ 0xc466c78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c466c78(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r4;
  uint uVar7;
  undefined4 unaff_r5;
  undefined8 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  uint *puVar8;
  char in_OV;
  bool bVar9;
  undefined8 uVar10;
  undefined1 auStack_c8 [16];
  undefined8 auStack_b8 [18];
  uint uStack_24;
  
  if (in_OV != '\0') {
    if (unaff_r4 < 0xba) {
      uVar1 = 0x11;
      uVar7 = (int)unaff_r7 + param_4;
      puVar8 = (uint *)register0x00000054;
      if ((int)uVar7 < 0xd3) {
        bVar9 = SBORROW4(uVar7,0xb9);
        uVar7 = param_3 >> 0x1b;
        uVar2 = 0x11;
        uVar1 = unaff_r8;
        if (bVar9) {
          puVar8 = (uint *)auStack_c8;
          unaff_r7 = auStack_b8;
          uStack_24 = uVar7;
          uVar1 = func_0x0c4c8f30();
          unaff_r9 = 0x2cc124d0;
          unaff_r10 = 0x2cb8bb7c;
          func_0x0c4c9490(uVar1,0x2cc124d0);
          func_0x0c4c91b0(uVar1,0x10);
          uVar2 = FUN_0c9a5590(uVar1,0);
          FUN_0c9a55ac(uVar2,0x2cb8bb7c);
          FUN_0c9a563c(uVar2,0);
          func_0x0c4c8770(uVar2,0);
          func_0x0c4c89c0(uVar2,0);
          func_0x0c4c7c60(uVar2,0);
          func_0x0c4c80a0(uVar2,0);
          unaff_r11 = 0x2010d0d8;
          func_0x0c4c93c0(uVar2,0);
          uVar3 = Keyboard(0x2010d0d8);
          uVar7 = 0;
          FUN_0c9a5730(uVar2,uVar3);
          param_2 = 0;
          param_3 = 0x5b;
          unaff_r5 = uVar2;
        }
        *(uint *)(unaff_r7 + 1) = uVar7;
        *(uint *)((int)unaff_r7 + 0xc) = uVar7;
        uVar2 = func_0x0c4c9448(uVar2,param_2,param_3);
        *(undefined4 *)(unaff_r7 + 10) = uVar2;
        uVar3 = Keyboard(unaff_r11);
        puVar8[1] = 0x1fffffff;
        puVar8[2] = uVar7;
        *puVar8 = uVar7;
        func_0x0c4c8030(unaff_r7 + 1,unaff_r10,uVar3,uVar2);
        func_0x0c4c8628(unaff_r5,*(int *)(unaff_r7 + 1) + -0x32,*(int *)((int)unaff_r7 + 0xc) + 5);
        uVar2 = func_0x0c4c86e0(unaff_r5,uVar7);
        func_0x0c4c7980(uVar2,8);
        unaff_r8 = uVar1;
      }
      uVar1 = func_0x0c4c8f30(uVar1);
      func_0x0c4c8628(uVar1,0x50,0x40);
      func_0x0c4c9490(uVar1,unaff_r9);
      uVar10 = FUN_0c131664(uVar7);
      *unaff_r7 = uVar10;
      iVar4 = FUN_0c134990(unaff_r7);
      uVar2 = func_0x0c4c8f30(uVar1);
      func_0x0c4c8420(uVar2,0x50);
      func_0x0c4c8bf8(uVar2,1);
      uVar3 = Keyboard(0x2010d024);
      func_0x0c4c8e78(uVar2,uVar3,uVar7);
      func_0x0c4c8830(uVar2,1,uVar7);
      func_0x0c4c9188(uVar2,2,uVar7,uVar7);
      func_0x0c4c8980(unaff_r7 + 2,uVar7,0x40);
      iVar6 = *(int *)(iVar4 + 0x10);
      *puVar8 = *(undefined4 *)(iVar4 + 0xc);
      FUN_0c12a8bc(unaff_r7 + 2,0x40,0x2cbe8724,iVar6 + 1);
      func_0x0c4c9490(uVar2,unaff_r7 + 2);
      func_0x0c4c8e30(uVar2,0xb2,uVar7);
      uVar3 = func_0x0c4c8f30(uVar1);
      func_0x0c4c8420(uVar3,0x50);
      func_0x0c4c8bf8(uVar3,1);
      uVar5 = Keyboard(0x2010d024);
      func_0x0c4c8e78(uVar3,uVar5,uVar7);
      func_0x0c4c8830(uVar3,1,uVar7);
      *puVar8 = 0xfffffffc;
      func_0x0c4c8ef0(uVar3,uVar2,0xd,uVar7);
      func_0x0c4c8980(unaff_r7 + 10,uVar7,0x40);
      uVar2 = FUN_0c125c38(*(undefined4 *)(*(int *)(iVar4 + 0x18) * 4 + 0x2cd1a8d4));
      FUN_0c12a8bc(unaff_r7 + 10,0x40,0x2cb417c4,uVar2);
      func_0x0c4c9490(uVar3,unaff_r7 + 10);
      func_0x0c4c8e30(uVar3,0xb2,uVar7);
      func_0x0c4c9188(unaff_r5,7,uVar7,uVar7);
      *puVar8 = uVar7;
      func_0x0c4c8ef0(uVar1,unaff_r5,0x14,10);
      func_0x0c4c8090(unaff_r8);
      func_0x0c4c8628(unaff_r8,*(int *)(unaff_r7 + 1) + 0x28,0x55);
      func_0x0c4c9188(unaff_r8,2,uVar7,10);
      return;
    }
    FUN_0c130d20(6,uRam0c466c7c,_FUN_0c466c78,0x2cd21910);
    uRam20110ef4 = 0;
    uRam20110ee8 = 0;
    if (iRam20110eec == 0) {
      FUN_0c130d20(6,0x2cb9dc44,_FUN_0c466c78,0x2cd218fc);
      param_3 = _FUN_0c466c78;
    }
    else {
      iRam20110eec = 0;
      uRam20110ef0 = 0;
      FUN_0c130d20(6,0x2cb9dc6c,_FUN_0c466c78,0x2cd218fc);
      param_3 = _FUN_0c466c78;
    }
    _FUN_0c466c78 = param_3;
    if (iRam20110ed8 == 0) {
      FUN_0c130d20(6,0x2cb9dc44,param_3,0x2cd218fc);
      uRam20110ed4 = 0;
      return;
    }
    param_4 = 0x2cd218fc;
    param_1 = 6;
    param_2 = 0x2cb9dc6c;
    iRam20110ed8 = 0;
    uRam20110edc = 0;
  }
  FUN_0c130d20(param_1,param_2,param_3,param_4);
  uRam20110ed4 = 0;
  return;
}


