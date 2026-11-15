// FUN_0c2674f4 @ 0xc2674f4  (thumb)

void FUN_0c2674f4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r7;
  undefined1 unaff_r8;
  undefined4 unaff_r9;
  
  uVar1 = *unaff_r7;
  uVar2 = unaff_r7[1];
  uVar3 = unaff_r7[2];
  uVar4 = unaff_r7[3];
  unaff_r7[8] = unaff_r9;
  *unaff_r5 = uVar1;
  unaff_r5[1] = uVar2;
  unaff_r5[2] = uVar3;
  unaff_r5[3] = uVar4;
  *unaff_r4 = uVar1;
  unaff_r4[1] = uVar2;
  unaff_r4[2] = uVar3;
  unaff_r4[3] = uVar4;
  *(undefined1 *)(unaff_r7 + 0xe) = unaff_r8;
  func_0x0c06b0e8(6,0x2c6b62b0,0x2c6bf31a,0x2c6b6a77);
  func_0x0c25b500(0xe,unaff_r7 + 8);
  return;
}


