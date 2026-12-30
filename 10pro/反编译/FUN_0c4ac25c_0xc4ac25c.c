// FUN_0c4ac25c @ 0xc4ac25c  (thumb)

void FUN_0c4ac25c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  undefined4 uVar3;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  uVar2 = FUN_0c125c38(0x11,param_2,param_3 + 0xc0);
  unaff_r5[1] = uVar2;
  puRam201132b8 = unaff_r5;
  iVar1 = FUN_0c984678();
  if (iVar1 == 0) {
    uRam200d39e8 = *puRam201132bc;
  }
  else {
    uRam200d39b0 = *puRam201132b8;
    uRam200d39cc = puRam201132b8[1];
  }
  uRam20113340 = FUN_0c99b504(*unaff_r4);
  FUN_0c9a7288(*unaff_r4,1);
  uVar2 = uRam20113340;
  func_0x0c4c89c0(uRam20113340,0x18,0);
  func_0x0c4c7c60(uVar2,0x18,0);
  func_0x0c4c8248(uRam20113340,8,0);
  func_0x0c4c8980(unaff_r7 + 8,0,0x28);
  *(undefined **)(unaff_r7 + 0xc) = &UNK_0c56b9a1;
  *(undefined **)(unaff_r7 + 0x14) = &UNK_0c56baa9;
  uVar2 = uRam20113340;
  *(undefined **)(unaff_r7 + 0x1c) = &UNK_0c56ba25;
  *(undefined **)(unaff_r7 + 0x10) = &UNK_0c56c395;
  *(undefined **)(unaff_r7 + 0x20) = &UNK_0c56c08d;
  *(undefined **)(unaff_r7 + 0x24) = &UNK_0c56c099;
  widget12_emoji_update(uVar2,unaff_r7 + 8);
  FUN_0c99bcc8(uRam20113340);
  func_0x0c4c7c08(uRam20113340,0);
  func_0x0c4c8628(uRam20113340);
  uVar3 = *unaff_r4;
  uVar2 = FUN_0c125c38(0x2cbad618);
  uRam20113344 = FUN_0c9a7260(uVar3,uVar2,1);
  *(undefined2 *)(unaff_r7 + 4) = 0xffff;
  *(undefined1 *)(unaff_r7 + 6) = 0xff;
  FUN_0c40a9a4(uRam20113344,*(undefined4 *)(unaff_r7 + 4));
  return;
}


