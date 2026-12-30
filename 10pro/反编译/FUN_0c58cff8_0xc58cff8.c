// FUN_0c58cff8 @ 0xc58cff8  (thumb)

void FUN_0c58cff8(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *unaff_r4;
  undefined4 uVar4;
  int unaff_r7;
  
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x14);
  uVar1 = FUN_0c125c38(0x2cbdbf10);
  func_0x0c4c9490(uVar4,uVar1);
  func_0x0c4c8090(*(undefined4 *)(*unaff_r4 + 0x18));
  func_0x0c4c8090(*(undefined4 *)(*unaff_r4 + 0x14));
  iVar2 = func_0x0c4c79b0(*(undefined4 *)(*unaff_r4 + 0x18));
  iVar3 = func_0x0c4c79b0(*(undefined4 *)(*unaff_r4 + 0x14));
  if (iVar2 == 0x80) {
    if (iVar3 == 0x6f) {
      func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x20),2,0);
      func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x18),*(undefined4 *)(*unaff_r4 + 0x20),0xe,0);
      func_0x0c4c7c08(*(undefined4 *)(*unaff_r4 + 0x1c),0,0x158);
    }
    else {
      func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x20),2,0,0x1a);
      func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x18),*(undefined4 *)(*unaff_r4 + 0x20),0xe,0);
      func_0x0c4c7c08(*(undefined4 *)(*unaff_r4 + 0x1c),0,0x16a);
    }
  }
  else if (iVar2 == 0x40) {
    if (iVar3 == 0x6f) {
      func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x20),2,0,0x1c);
      func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x18),*(undefined4 *)(*unaff_r4 + 0x20),0xe,0);
      func_0x0c4c7c08(*(undefined4 *)(*unaff_r4 + 0x1c),0,0x140);
    }
    else if (0x6f < iVar3) {
      func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x20),2,0,0x15);
      func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x18),*(undefined4 *)(*unaff_r4 + 0x20),0xe,0);
      func_0x0c4c7c08(*(undefined4 *)(*unaff_r4 + 0x1c),0,0x125);
    }
  }
  FUN_0c58c574(uRam2011e701);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x14),*(undefined4 *)(*unaff_r4 + 0x1c),0xe,0);
  func_0x0c4c8930(unaff_r7 + 0x40);
  iVar2 = *unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x70) = 30000;
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(iVar2 + 0x1c);
  *(undefined **)(unaff_r7 + 0x44) = &UNK_0c64c06d;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c64d181;
  func_0x0c4c7ce0(unaff_r7 + 0x40);
  return;
}


