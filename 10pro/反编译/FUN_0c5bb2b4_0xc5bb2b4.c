// FUN_0c5bb2b4 @ 0xc5bb2b4  (thumb)

void FUN_0c5bb2b4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar4;
  int unaff_r7;
  undefined1 unaff_r8;
  
  uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r4 + 0x2c) = unaff_r6;
  uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r4 + 0x30) = param_2;
  *(undefined4 *)(unaff_r4 + 0x28) = param_3;
  *(undefined4 *)(unaff_r4 + 0x10) = uVar3;
  *(undefined4 *)(unaff_r4 + 0xc) = uVar4;
  *(char *)(unaff_r4 + 10) = (char)unaff_r5;
  *(undefined1 *)(unaff_r4 + 0xb) = unaff_r8;
  if (unaff_r5 == 0) {
    iVar2 = *(int *)(unaff_r7 + 0x14);
    uVar1 = *(undefined2 *)(unaff_r7 + 0x2f);
    *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(unaff_r7 + 0x2b);
    *(undefined2 *)(iVar2 + 8) = uVar1;
  }
  else {
    uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
    *(undefined4 *)(unaff_r4 + 4) = *(undefined4 *)(unaff_r7 + 0x24);
    *(short *)(unaff_r4 + 8) = (short)uVar3;
  }
  ADV2IDLE(*(undefined4 *)(unaff_r7 + 0x14));
  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3fc40);
  return;
}


