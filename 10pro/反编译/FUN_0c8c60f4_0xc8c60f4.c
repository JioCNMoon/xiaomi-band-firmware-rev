// FUN_0c8c60f4 @ 0xc8c60f4  (thumb)

void FUN_0c8c60f4(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  int *unaff_r6;
  int unaff_r7;
  undefined8 uVar4;
  
  uVar1 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0);
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  uVar4 = FUN_0c67ddd8();
  _fusion_center_update_image((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40240000);
  uVar1 = FUN_0c67e49c();
  FUN_0c971310(uVar1,(undefined4 *)(unaff_r7 + 4),0xffffffff);
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  uVar1 = *(undefined4 *)(unaff_r7 + 8);
  uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r4 + 0xd0) = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r4 + 0xd4) = uVar1;
  *(undefined4 *)(unaff_r4 + 0xd8) = uVar2;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    iVar3 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar3 = unaff_r4 + 0xd1;
  }
  *unaff_r6 = iVar3;
  return;
}


