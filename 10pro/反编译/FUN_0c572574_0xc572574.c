// FUN_0c572574 @ 0xc572574  (thumb)

void FUN_0c572574(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *unaff_r4;
  int unaff_r5;
  undefined4 uVar4;
  int unaff_r7;
  
  uVar1 = func_0x0c4c8f30();
  *(undefined4 *)(unaff_r5 + 0x28) = uVar1;
  FUN_0c3ff898(*(undefined4 *)(*unaff_r4 + 0x28),0x2010ce5c,0x99,0);
  func_0x0c4c8420(*(undefined4 *)(*unaff_r4 + 0x28),0x130);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + 0x28),2,0);
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x28);
  uVar1 = FUN_0c125c38(0x2cbdbf10);
  func_0x0c4c9490(uVar4,uVar1);
  func_0x0c4c8090(*(undefined4 *)(*unaff_r4 + 0x24));
  func_0x0c4c8090(*(undefined4 *)(*unaff_r4 + 0x28));
  iVar2 = func_0x0c4c79b0(*(undefined4 *)(*unaff_r4 + 0x24));
  iVar3 = func_0x0c4c79b0(*(undefined4 *)(*unaff_r4 + 0x28));
  if (iVar2 == 0x80) {
    uVar1 = *(undefined4 *)(*unaff_r4 + 0x2c);
    if (iVar3 == 0x6f) {
      func_0x0c4c9188(uVar1,2,0,8);
      func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x24),*(undefined4 *)(*unaff_r4 + 0x2c),0xe);
      func_0x0c4c7c08(*(undefined4 *)(*unaff_r4 + 0x20),0x5e,0x158);
    }
    else if (iVar3 == 0x94) {
      func_0x0c4c9188(uVar1,2,0,0xffffffef);
      func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x24),*(undefined4 *)(*unaff_r4 + 0x2c),0xe,0);
      func_0x0c4c7c08(*(undefined4 *)(*unaff_r4 + 0x20),0x5e,0x126);
    }
    else {
      func_0x0c4c9188(uVar1,2,0,0x1a);
      func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x24),*(undefined4 *)(*unaff_r4 + 0x2c),0xe);
      func_0x0c4c7c08(*(undefined4 *)(*unaff_r4 + 0x20),0x5e,0x16a);
    }
  }
  else if (iVar2 == 0x40) {
    if (iVar3 == 0x6f) {
      func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x2c),2,0,0x1c);
      func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x24),*(undefined4 *)(*unaff_r4 + 0x2c),0xe,0);
      func_0x0c4c7c08(*(undefined4 *)(*unaff_r4 + 0x20),0x5e,0x140);
    }
    else if (iVar3 == 0x94) {
      func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x2c),2,0,3);
      func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x24),*(undefined4 *)(*unaff_r4 + 0x2c),0xe,0);
      func_0x0c4c7c08(*(undefined4 *)(*unaff_r4 + 0x20),0x5e,0x10e);
    }
  }
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x28);
  uVar1 = FUN_0c125c38(0x2cbdbf24);
  func_0x0c4c9490(uVar4,uVar1);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x28),*(undefined4 *)(*unaff_r4 + 0x20),0xe,0);
  func_0x0c4c8930(unaff_r7 + 0x40);
  iVar2 = *unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x70) = 60000;
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(iVar2 + 0x20);
  *(undefined **)(unaff_r7 + 0x44) = &UNK_0c631dad;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c632225;
  func_0x0c4c7ce0(unaff_r7 + 0x40);
  return;
}


