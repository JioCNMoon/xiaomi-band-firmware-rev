// FUN_0c572434 @ 0xc572434  (thumb)

void FUN_0c572434(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r4;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r7;
  
  *(undefined4 *)(param_4 + 0x18) = param_3;
  *(undefined4 *)(param_4 + 0x1c) = param_3;
  *(undefined4 *)(param_4 + 0x20) = param_3;
  *(undefined4 *)(param_4 + 0x24) = param_3;
  *(undefined4 *)(param_4 + 0x28) = param_3;
  *(undefined4 *)(param_4 + 0x2c) = param_3;
  *(undefined4 *)(param_4 + 0x30) = param_3;
  *(undefined4 *)(param_4 + 0x34) = param_3;
  *(undefined4 *)(param_4 + 0x38) = param_3;
  FUN_0c130d20(6,0x2cbdbec4,0x2cbdac74,0x2cd38108);
  FUN_0c56d198(2);
  FUN_0c56d574();
  puVar3 = (undefined4 *)*unaff_r4;
  uVar1 = FUN_0c9904d4(*puVar3);
  iVar5 = *unaff_r4;
  puVar3[0xb] = uVar1;
  func_0x0c4c9188(*(undefined4 *)(iVar5 + 0x2c),2,4,0x43);
  func_0x0c4c8980(unaff_r7 + 0x22,0,0x1e);
  *(undefined4 *)(unaff_r7 + 0x14) = 0x2cbdbedc;
  uVar1 = *(undefined4 *)(*unaff_r4 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x24) = 0xffffffff;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0x1e0001;
  *(undefined4 *)(unaff_r7 + 0x18) = 0x2cbc8160;
  *(undefined2 *)(unaff_r7 + 0x20) = 0x50;
  FUN_0c99050c(uVar1,unaff_r7 + 0x14,1);
  FUN_0c9907e4(*(undefined4 *)(*unaff_r4 + 0x2c));
  puVar3 = (undefined4 *)*unaff_r4;
  uVar1 = func_0x0c4c8f30(*puVar3);
  iVar5 = *unaff_r4;
  puVar3[9] = uVar1;
  uVar4 = *(undefined4 *)(iVar5 + 0x24);
  uVar1 = Keyboard(0x2010cf58);
  func_0x0c4c8e78(uVar4,uVar1,0);
  func_0x0c4c8420(*(undefined4 *)(*unaff_r4 + 0x24),0x130);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x24),*(undefined4 *)(*unaff_r4 + 0x2c),0xe,0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + 0x24),2,0);
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x24);
  uVar1 = FUN_0c125c38(0x2cbdbefc);
  func_0x0c4c9490(uVar4,uVar1);
  puVar3 = (undefined4 *)*unaff_r4;
  uVar1 = func_0x0c4c80d0(*puVar3);
  iVar5 = *unaff_r4;
  puVar3[8] = uVar1;
  func_0x0c4c8628(*(undefined4 *)(iVar5 + 0x20),0x92,10);
  func_0x0c4c7c08(*(undefined4 *)(*unaff_r4 + 0x20),0x5e,0x167);
  func_0x0c4c83d8(*(undefined4 *)(*unaff_r4 + 0x20),0,100);
  func_0x0c4c90a8(*(undefined4 *)(*unaff_r4 + 0x20),0);
  iVar5 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 8) = 0x6760;
  *(undefined1 *)(unaff_r7 + 10) = 0x14;
  func_0x0c4c8cb8(*(undefined4 *)(iVar5 + 0x20),*(undefined4 *)(unaff_r7 + 8),0);
  iVar5 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 4) = 0xdbca;
  *(undefined1 *)(unaff_r7 + 6) = 0xd;
  func_0x0c4c8cb8(*(undefined4 *)(iVar5 + 0x20),*(undefined4 *)(unaff_r7 + 4),0x20000);
  puVar3 = (undefined4 *)*unaff_r4;
  uVar1 = func_0x0c4c8f30(*puVar3);
  puVar3[10] = uVar1;
  FUN_0c3ff898(*(undefined4 *)(*unaff_r4 + 0x28),0x2010ce5c,0x99,0);
  func_0x0c4c8420(*(undefined4 *)(*unaff_r4 + 0x28),0x130);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + 0x28),2,0);
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x28);
  uVar1 = FUN_0c125c38(0x2cbdbf10);
  func_0x0c4c9490(uVar4,uVar1);
  func_0x0c4c8090(*(undefined4 *)(*unaff_r4 + 0x24));
  func_0x0c4c8090(*(undefined4 *)(*unaff_r4 + 0x28));
  iVar5 = func_0x0c4c79b0(*(undefined4 *)(*unaff_r4 + 0x24));
  iVar2 = func_0x0c4c79b0(*(undefined4 *)(*unaff_r4 + 0x28));
  if (iVar5 == 0x80) {
    uVar1 = *(undefined4 *)(*unaff_r4 + 0x2c);
    if (iVar2 == 0x6f) {
      func_0x0c4c9188(uVar1,2,0,8);
      func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x24),*(undefined4 *)(*unaff_r4 + 0x2c),0xe);
      func_0x0c4c7c08(*(undefined4 *)(*unaff_r4 + 0x20),0x5e,0x158);
    }
    else if (iVar2 == 0x94) {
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
  else if (iVar5 == 0x40) {
    if (iVar2 == 0x6f) {
      func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x2c),2,0,0x1c);
      func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x24),*(undefined4 *)(*unaff_r4 + 0x2c),0xe,0);
      func_0x0c4c7c08(*(undefined4 *)(*unaff_r4 + 0x20),0x5e,0x140);
    }
    else if (iVar2 == 0x94) {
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
  iVar5 = *unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x70) = 60000;
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(iVar5 + 0x20);
  *(undefined **)(unaff_r7 + 0x44) = &UNK_0c631dad;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c632225;
  func_0x0c4c7ce0(unaff_r7 + 0x40);
  return;
}


