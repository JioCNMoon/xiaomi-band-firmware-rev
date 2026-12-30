// FUN_0c47ffb4 @ 0xc47ffb4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c47ffb4(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  char *unaff_r9;
  undefined4 in_stack_000003e0;
  
  *(int *)(param_1 + 0x34) = unaff_r4;
  *(int *)(unaff_r7 + 0x30) = unaff_r4;
  if (unaff_r4 == 0xb8) {
    iVar4 = FUN_0c3fb858(0x11,param_1,in_stack_000003e0);
    if (iVar4 == 0xf) {
      func_0x0c4c9188(puRam000000b8[3],7,0xd7,0xffffffff);
    }
    else {
      func_0x0c4c9188(puRam000000b8[3],7,0xe2,0xffffffff);
      iVar4 = FUN_0c3fb858();
      if ((iVar4 == 0x20) || (iVar4 = FUN_0c3fb858(), iVar4 == 0x1f)) {
        FUN_0c3ff898(puRam000000b8[3],0x2010cfdc,0xff,0);
      }
      else {
        FUN_0c3ff898(puRam000000b8[3],0x2010d0a8,0xff);
      }
    }
    if (*unaff_r9 == '\0') {
      uVar5 = 0;
    }
    else {
      uVar5 = 0x6d;
    }
    *(undefined4 *)(unaff_r7 + 4) = uVar5;
    uVar5 = Keyboard(0x2010d0fc);
    if (*unaff_r9 == '\0') {
      uVar6 = 0x6f;
    }
    else {
      uVar6 = 0xda;
    }
    *(undefined4 *)(unaff_r7 + 8) = uVar6;
    Keyboard(0x2010d0fc);
    puVar1 = puRam000000b8;
    uVar6 = FUN_0c9a7834();
    *puVar1 = uVar6;
    func_0x0c4c8420(*puRam000000b8,0x78);
    func_0x0c4c8e78(*puRam000000b8,uVar5,0);
    FUN_0c9a7ca8(*puRam000000b8,0);
    uVar6 = *puRam000000b8;
    *(undefined4 *)(unaff_r7 + 0x10) = 0xc;
    FUN_0c9a7d70(uVar6,6);
    FUN_0c9a7a08(*puRam000000b8,3);
    FUN_0c9a7a80(*puRam000000b8,1,*(undefined4 *)(unaff_r7 + 0x10),1);
    func_0x0c4c9188(*puRam000000b8,1,*(undefined4 *)(unaff_r7 + 4),0x7c);
    FUN_0c9a7cb8(*puRam000000b8);
    func_0x0c4c9570(*puRam000000b8,&UNK_0c53f5a1);
    func_0x0c4c83f0(*puRam000000b8,&UNK_0c53f5a1,0);
    puVar1 = puRam000000b8;
    uRam2011159d = 0;
    uVar6 = FUN_0c9a7834();
    puVar2 = puRam000000b8;
    puVar1[1] = uVar6;
    func_0x0c4c8420(puVar2[1],0x78);
    func_0x0c4c8e78(puRam000000b8[1],uVar5,0);
    FUN_0c9a7d70(puRam000000b8[1],6);
    FUN_0c9a7a08(puRam000000b8[1],3);
    FUN_0c9a7a80(puRam000000b8[1],0,0x3b,1);
    func_0x0c4c8ef0(puRam000000b8[1]);
    FUN_0c9a7cb8(puRam000000b8[1],*(undefined4 *)(unaff_r7 + 0xc));
    func_0x0c4c9570(puRam000000b8[1],&UNK_0c53f5a1);
    func_0x0c4c83f0(puRam000000b8[1],&UNK_0c53f5a1,0,0);
    uRam2011159e = 0;
    uVar5 = func_0x0c4c8d58();
    func_0x0c4c7fa0(uVar5,0x2cba4f98);
    func_0x0c4c7c08(uVar5,10,0x79);
    uVar5 = func_0x0c4c8d58();
    func_0x0c4c7fa0(uVar5,0x2cba4fbc);
    func_0x0c4c7c08(uVar5,10,0x144);
    uVar5 = func_0x0c4c8d58();
    func_0x0c4c7fa0(uVar5,0x2cba4f98);
    func_0x0c4c7c08(uVar5,0xaa,0x79);
    uVar5 = func_0x0c4c8d58();
    func_0x0c4c7fa0(uVar5,0x2cba4fbc);
    func_0x0c4c7c08(uVar5,0xaa,0x144);
    uVar5 = func_0x0c4c8f30();
    func_0x0c4c9490(uVar5,0x2cb343d8);
    if (unaff_r8 == 1) {
      if (*unaff_r9 == '\0') {
        func_0x0c4c9188(uVar5,7,0x66);
      }
      else {
        func_0x0c4c9188(uVar5,7,0xd3,0);
      }
    }
    else {
      func_0x0c4c9188(uVar5,7,0x9f,0xffffffff);
    }
    uVar6 = Keyboard(0x2010d2e8);
    func_0x0c4c8e78(uVar5,uVar6,0);
    func_0x0c4c8da0(uVar5,0xff,0);
    puVar1 = puRam000000b8;
    uVar5 = func_0x0c4c8f30();
    puVar1[5] = uVar5;
    uVar6 = puRam000000b8[5];
    uVar5 = FUN_0c125c38(uRam2cd1a730);
    func_0x0c4c9490(uVar6,uVar5);
    uVar6 = puRam000000b8[5];
    uVar5 = Keyboard(0x2010cee0);
    func_0x0c4c8e78(uVar6,uVar5,0);
    func_0x0c4c9188(puRam000000b8[5],2,0,0x52);
    puVar1 = puRam000000b8;
    *(undefined2 *)(unaff_r7 + 0x1c) = 0x88ff;
    *(undefined1 *)(unaff_r7 + 0x1e) = 0x47;
    func_0x0c4c8a70(puVar1[5],*(undefined4 *)(unaff_r7 + 0x1c),0);
    func_0x0c4c8960(puRam000000b8[5],1);
    puVar1 = puRam000000b8;
    uVar5 = FUN_0c47e644();
    puVar2 = puRam000000b8;
    puVar1[2] = uVar5;
    func_0x0c4c9188(puVar2[2],5,0,0xfffffffc);
    func_0x0c4c83f0(puRam000000b8[2],&UNK_0c53f751,7);
    *(undefined4 **)(*(int *)(unaff_r7 + 0x14) + 0x3c) = puRam000000b8;
    uVar3 = FUN_0c981450(_FUN_0c47ffb4,&UNK_0c53f531,0,0);
    *puRam0c47ffb8 = uVar3;
    return uVar3;
  }
  *(int *)(*(int *)(unaff_r7 + 4) + 0x28) = *(int *)(unaff_r7 + 8) + 0x54;
  return (uint)bRam201115bb;
}


