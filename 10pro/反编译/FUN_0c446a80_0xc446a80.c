// FUN_0c446a80 @ 0xc446a80  (thumb)

void FUN_0c446a80(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 in_r3;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  undefined8 uVar4;
  
  *(undefined2 *)(unaff_r7 + 2) = in_r3;
  uVar3 = unaff_r4[3];
  *unaff_r7 = 0x161014;
  uVar2 = unaff_r4[1];
  unaff_r7[4] = *unaff_r4;
  unaff_r7[5] = uVar2;
  unaff_r7[6] = uVar3;
  iVar1 = FUN_0c9e5204();
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb97264,0x2cb9720c,0x2cd1efcc);
  }
  else {
    FUN_0c130d20(6,0x2cb972a8,0x2cb9720c,0x2cd1efcc);
  }
  uVar4 = FUN_0c448088(3);
  *(undefined8 *)(unaff_r5 + 0x20) = uVar4;
  return;
}


