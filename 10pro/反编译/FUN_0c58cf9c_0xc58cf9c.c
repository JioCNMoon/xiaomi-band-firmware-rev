// FUN_0c58cf9c @ 0xc58cf9c  (thumb)

void FUN_0c58cf9c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *unaff_r4;
  int unaff_r5;
  undefined4 uVar4;
  undefined4 *unaff_r7;
  
  iVar3 = *unaff_r4;
  *(undefined2 *)unaff_r7 = 0x9999;
  *(undefined4 *)(unaff_r5 + 0x14) = param_1;
  *(undefined1 *)((int)unaff_r7 + 2) = 0x99;
  func_0x0c4c8a70(*(undefined4 *)(iVar3 + 0x14),*unaff_r7,0);
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x14);
  uVar1 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar4,uVar1,0);
  func_0x0c4c8420(*(undefined4 *)(*unaff_r4 + 0x14),0x130);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x14),*(undefined4 *)(*unaff_r4 + 0x1c),0xe,0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + 0x14),2,0);
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x14);
  uVar1 = FUN_0c125c38(0x2cbdbf10);
  func_0x0c4c9490(uVar4,uVar1);
  func_0x0c4c8090(*(undefined4 *)(*unaff_r4 + 0x18));
  func_0x0c4c8090(*(undefined4 *)(*unaff_r4 + 0x14));
  iVar3 = func_0x0c4c79b0(*(undefined4 *)(*unaff_r4 + 0x18));
  iVar2 = func_0x0c4c79b0(*(undefined4 *)(*unaff_r4 + 0x14));
  if (iVar3 == 0x80) {
    if (iVar2 == 0x6f) {
      func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x20),2,0,8);
      func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x18),*(undefined4 *)(*unaff_r4 + 0x20),0xe,0);
      func_0x0c4c7c08(*(undefined4 *)(*unaff_r4 + 0x1c),0,0x158);
    }
    else {
      func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x20),2,0,0x1a);
      func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x18),*(undefined4 *)(*unaff_r4 + 0x20),0xe,0);
      func_0x0c4c7c08(*(undefined4 *)(*unaff_r4 + 0x1c),0,0x16a);
    }
  }
  else if (iVar3 == 0x40) {
    if (iVar2 == 0x6f) {
      func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x20),2,0,0x1c);
      func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x18),*(undefined4 *)(*unaff_r4 + 0x20),0xe,0);
      func_0x0c4c7c08(*(undefined4 *)(*unaff_r4 + 0x1c),0,0x140);
    }
    else if (0x6f < iVar2) {
      func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x20),2,0,0x15);
      func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x18),*(undefined4 *)(*unaff_r4 + 0x20),0xe,0);
      func_0x0c4c7c08(*(undefined4 *)(*unaff_r4 + 0x1c),0,0x125);
    }
  }
  FUN_0c58c574(uRam2011e701);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x14),*(undefined4 *)(*unaff_r4 + 0x1c),0xe,0);
  func_0x0c4c8930(unaff_r7 + 0x10);
  iVar3 = *unaff_r4;
  unaff_r7[0x1c] = 30000;
  unaff_r7[0x10] = *(undefined4 *)(iVar3 + 0x1c);
  unaff_r7[0x11] = &UNK_0c64c06d;
  unaff_r7[0x14] = &UNK_0c64d181;
  func_0x0c4c7ce0(unaff_r7 + 0x10);
  return;
}


