// FUN_0c651d0a @ 0xc651d0a  (thumb)

undefined4 FUN_0c651d0a(undefined4 param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r7;
  undefined1 unaff_r10;
  undefined1 unaff_r11;
  undefined4 *puVar4;
  
  FUN_0ca4ef40(param_1,0,0x2cc5577c);
  *(undefined1 *)(unaff_r7 + 0x19) = unaff_r10;
  *(undefined1 *)(unaff_r7 + 0x10) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x14);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
  puVar4 = *(undefined4 **)(unaff_r4 + 8);
  *(short *)(unaff_r7 + 0x24) = (short)*(undefined4 *)(unaff_r7 + 0x18);
  puVar4[1] = *(undefined4 *)(unaff_r7 + 0x14);
  uVar1 = *(undefined2 *)(unaff_r7 + 0x18);
  *puVar4 = uVar2;
  *(undefined2 *)(puVar4 + 2) = uVar1;
  iVar3 = FUN_0c65109c();
  if (iVar3 < 1) {
    FUN_0ca4ef40(3,0,0x2cc556d8,0x2cdca878);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(unaff_r4 + 0xc))();
  }
  FUN_0ca57f88();
  return uVar2;
}


