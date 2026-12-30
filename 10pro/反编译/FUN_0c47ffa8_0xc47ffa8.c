// FUN_0c47ffa8 @ 0xc47ffa8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c47ffa8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *unaff_r4;
  int unaff_r7;
  int unaff_r8;
  char *unaff_r9;
  int iVar4;
  undefined4 *puVar5;
  
  FUN_0c9a7cb8(*(undefined4 *)(*unaff_r4 + 0xc));
  func_0x0c4c9570(*(undefined4 *)(*unaff_r4 + 0xc),&UNK_0c53f5a1);
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r4 + 0xc),&UNK_0c53f5a1,0);
  if (*unaff_r9 == '\0') {
    iVar1 = FUN_0c3fb858();
    if ((iVar1 == 0xe) || (iVar1 = FUN_0c3fb858(), iVar1 == 0xf)) {
      func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0xc),7,0xd7,0xffffffff);
    }
    else {
      func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0xc),7,0xe2,0xffffffff);
      iVar1 = FUN_0c3fb858();
      if ((iVar1 == 0x20) || (iVar1 = FUN_0c3fb858(), iVar1 == 0x1f)) {
        FUN_0c3ff898(*(undefined4 *)(*unaff_r4 + 0xc),0x2010cfdc,0xff,0);
      }
      else {
        FUN_0c3ff898(*(undefined4 *)(*unaff_r4 + 0xc),0x2010d0a8,0xff,0);
      }
    }
  }
  else {
    func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0xc),7,8,0xffffffff);
  }
  if (*unaff_r9 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x6d;
  }
  *(undefined4 *)(unaff_r7 + 4) = uVar2;
  uVar2 = Keyboard(0x2010d0fc);
  if (*unaff_r9 == '\0') {
    uVar3 = 0x6f;
  }
  else {
    uVar3 = 0xda;
  }
  *(undefined4 *)(unaff_r7 + 8) = uVar3;
  Keyboard(0x2010d0fc);
  puVar5 = (undefined4 *)*unaff_r4;
  uVar3 = FUN_0c9a7834();
  *puVar5 = uVar3;
  func_0x0c4c8420(*(undefined4 *)*unaff_r4,0x78);
  func_0x0c4c8e78(*(undefined4 *)*unaff_r4,uVar2,0);
  FUN_0c9a7ca8(*(undefined4 *)*unaff_r4,0);
  uVar3 = *(undefined4 *)*unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x10) = 0xc;
  FUN_0c9a7d70(uVar3,6);
  FUN_0c9a7a08(*(undefined4 *)*unaff_r4,3);
  FUN_0c9a7a80(*(undefined4 *)*unaff_r4,1,*(undefined4 *)(unaff_r7 + 0x10),1);
  func_0x0c4c9188(*(undefined4 *)*unaff_r4,1,*(undefined4 *)(unaff_r7 + 4),0x7c);
  FUN_0c9a7cb8(*(undefined4 *)*unaff_r4);
  func_0x0c4c9570(*(undefined4 *)*unaff_r4,&UNK_0c53f5a1);
  func_0x0c4c83f0(*(undefined4 *)*unaff_r4,&UNK_0c53f5a1,0);
  iVar4 = *unaff_r4;
  uRam2011159d = 0;
  uVar3 = FUN_0c9a7834();
  iVar1 = *unaff_r4;
  *(undefined4 *)(iVar4 + 4) = uVar3;
  func_0x0c4c8420(*(undefined4 *)(iVar1 + 4),0x78);
  func_0x0c4c8e78(*(undefined4 *)(*unaff_r4 + 4),uVar2,0);
  FUN_0c9a7d70(*(undefined4 *)(*unaff_r4 + 4),6);
  FUN_0c9a7a08(*(undefined4 *)(*unaff_r4 + 4),3);
  FUN_0c9a7a80(*(undefined4 *)(*unaff_r4 + 4),0,0x3b,1);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 4));
  FUN_0c9a7cb8(*(undefined4 *)(*unaff_r4 + 4),*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c4c9570(*(undefined4 *)(*unaff_r4 + 4),&UNK_0c53f5a1);
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r4 + 4),&UNK_0c53f5a1,0,0);
  uRam2011159e = 0;
  uVar2 = func_0x0c4c8d58();
  func_0x0c4c7fa0(uVar2,0x2cba4f98);
  func_0x0c4c7c08(uVar2,10,0x79);
  uVar2 = func_0x0c4c8d58();
  func_0x0c4c7fa0(uVar2,0x2cba4fbc);
  func_0x0c4c7c08(uVar2,10,0x144);
  uVar2 = func_0x0c4c8d58();
  func_0x0c4c7fa0(uVar2,0x2cba4f98);
  func_0x0c4c7c08(uVar2,0xaa,0x79);
  uVar2 = func_0x0c4c8d58();
  func_0x0c4c7fa0(uVar2,0x2cba4fbc);
  func_0x0c4c7c08(uVar2,0xaa,0x144);
  uVar2 = func_0x0c4c8f30();
  func_0x0c4c9490(uVar2,0x2cb343d8);
  if (unaff_r8 == 1) {
    if (*unaff_r9 == '\0') {
      func_0x0c4c9188(uVar2,7,0x66);
    }
    else {
      func_0x0c4c9188(uVar2,7,0xd3,0);
    }
  }
  else {
    func_0x0c4c9188(uVar2,7,0x9f,0xffffffff);
  }
  uVar3 = Keyboard(0x2010d2e8);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c8da0(uVar2,0xff,0);
  iVar1 = *unaff_r4;
  uVar2 = func_0x0c4c8f30();
  *(undefined4 *)(iVar1 + 0x14) = uVar2;
  uVar3 = *(undefined4 *)(*unaff_r4 + 0x14);
  uVar2 = FUN_0c125c38(uRam2cd1a730);
  func_0x0c4c9490(uVar3,uVar2);
  uVar3 = *(undefined4 *)(*unaff_r4 + 0x14);
  uVar2 = Keyboard(0x2010cee0);
  func_0x0c4c8e78(uVar3,uVar2,0);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x14),2,0,0x52);
  iVar1 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 0x1c) = 0x88ff;
  *(undefined1 *)(unaff_r7 + 0x1e) = 0x47;
  func_0x0c4c8a70(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(unaff_r7 + 0x1c),0);
  func_0x0c4c8960(*(undefined4 *)(*unaff_r4 + 0x14),1);
  iVar4 = *unaff_r4;
  uVar2 = FUN_0c47e644();
  iVar1 = *unaff_r4;
  *(undefined4 *)(iVar4 + 8) = uVar2;
  func_0x0c4c9188(*(undefined4 *)(iVar1 + 8),5,0,0xfffffffc);
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r4 + 8),&UNK_0c53f751,7);
  *(int *)(*(int *)(unaff_r7 + 0x14) + 0x3c) = *unaff_r4;
  uRam201115a0 = FUN_0c981450(_FUN_0c47ffb4,&UNK_0c53f531,0,0);
  return;
}


