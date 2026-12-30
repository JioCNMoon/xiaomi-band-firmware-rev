// FUN_0c44b208 @ 0xc44b208  (thumb)

void FUN_0c44b208(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  
  *(undefined4 *)(unaff_r7 + 8) = param_3;
  uVar1 = FUN_0c44ae60(*(undefined4 *)(unaff_r7 + 4),1,unaff_r7 + 4);
  *unaff_r6 = uVar1;
  func_0x0c4c83f0();
  *(undefined4 *)(unaff_r7 + 0xc) = *unaff_r6;
  uRam20110140 = FUN_0c44ae60(*(undefined4 *)(unaff_r7 + 4),2,unaff_r7 + 4,0x20110140);
  func_0x0c4c83f0();
  *(undefined4 *)(unaff_r7 + 0x10) = uRam20110140;
  uRam2011012c = FUN_0c44ae60(*(undefined4 *)(unaff_r7 + 4),3,unaff_r7 + 4,0x2011012c);
  func_0x0c4c83f0();
  *(undefined4 *)(unaff_r7 + 0x14) = uRam2011012c;
  uRam20110128 = *(undefined4 *)(unaff_r7 + 4);
  uVar1 = FUN_0c44ade8(*unaff_r8,unaff_r7 + 8);
  unaff_r8[1] = uVar1;
  uVar1 = FUN_0c44ade8(*unaff_r6,unaff_r7 + 8);
  unaff_r6[1] = uVar1;
  uRam20110144 = FUN_0c44ade8(uRam20110140,unaff_r7 + 8);
  uRam20110130 = FUN_0c44ade8(uRam2011012c,unaff_r7 + 8);
  return;
}


