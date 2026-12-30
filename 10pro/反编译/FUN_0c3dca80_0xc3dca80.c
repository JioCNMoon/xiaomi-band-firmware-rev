// FUN_0c3dca80 @ 0xc3dca80  (thumb)

void FUN_0c3dca80(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 uStack00000000;
  
  uVar1 = unaff_r5[1];
  uVar2 = unaff_r5[2];
  uVar3 = unaff_r5[3];
  *unaff_r4 = *unaff_r5;
  unaff_r4[1] = uVar1;
  unaff_r4[2] = uVar2;
  unaff_r4[3] = uVar3;
  uStack00000000 = 0x65;
  FUN_0c6ca6e8();
  uVar1 = FUN_0c6ccf90();
  FUN_0c130d20(6,0x2cb7f308,0x2cb7f158,uVar1);
  return;
}


