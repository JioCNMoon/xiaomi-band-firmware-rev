// contactless_2 @ 0xc802f2a  (thumb)

void contactless_2(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  int *unaff_r4;
  undefined4 uVar5;
  int unaff_r7;
  
  func_0x0c5963e8(*(undefined4 *)(param_3 + 0x18),0x2cc89c54);
  iVar3 = *unaff_r4;
  bVar4 = *(char *)(iVar3 + 0xe2) - 1;
  *(byte *)(iVar3 + 0xe2) = bVar4;
  *(undefined1 *)(iVar3 + (uint)bVar4 + 0xbc) = 0;
  FUN_0c8002b4();
  if (*(char *)(*unaff_r4 + 0xe2) != '\0') {
    return;
  }
  func_0x0c596cf0(*(undefined4 *)(*unaff_r4 + 0x24),1);
  func_0x0c596cf0(*(undefined4 *)(*unaff_r4 + 0x20),1);
  func_0x0c596cf0(*(undefined4 *)(*unaff_r4 + 0x1c),1);
  func_0x0c596cf0(*(undefined4 *)(*unaff_r4 + 0x18),1);
  func_0x0c596cf0(*(undefined4 *)(*unaff_r4 + 0x14),1);
  func_0x0c596cf0(*(undefined4 *)(*unaff_r4 + 0x10),1);
  func_0x0c5964b8(*(undefined4 *)(*unaff_r4 + 0xc),1);
  func_0x0c596cf0(*(undefined4 *)(*unaff_r4 + 8),1);
  uVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc46f54,0x2cc763c0,0);
  uVar2 = FUN_0c1ff808(uVar1,0x2cc763d4);
  iVar3 = FUN_0c200264();
  *(undefined4 *)(unaff_r7 + 4) = uRam2cdc3d74;
  if (iVar3 == 0) {
    FUN_0c1feff0(uVar1);
  }
  else {
    iVar3 = FUN_0c200248(uVar2);
    FUN_0c1feff0(uVar1);
    uVar1 = uRam2cdc3d70;
    if (iVar3 != 0) goto LAB_0c802dee;
  }
  uVar1 = 0x2ccaa914;
LAB_0c802dee:
  uVar1 = FUN_0ca41974(uVar1);
  iVar3 = *unaff_r4;
  *(undefined4 *)(iVar3 + 0x28) = uVar1;
  uVar5 = *(undefined4 *)(iVar3 + 0xc);
  uVar2 = FUN_0ca41974();
  func_0x0c595c20(uVar5,uVar2);
  *(undefined2 *)(unaff_r7 + 0xc) = 0xaaaa;
  *(undefined1 *)(unaff_r7 + 0xe) = 0xaa;
  iVar3 = func_0x0c597140(uVar1,*(undefined4 *)(unaff_r7 + 4));
  if (iVar3 == 0) {
    *(undefined2 *)(unaff_r7 + 0xc) = 0x2424;
    *(undefined1 *)(unaff_r7 + 0xe) = 0xf2;
  }
  (*(code *)0x2c5bb5)(*(undefined4 *)(*unaff_r4 + 0xc),*(undefined4 *)(unaff_r7 + 0xc),0);
  return;
}


