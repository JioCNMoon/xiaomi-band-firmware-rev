// FUN_0c25831e @ 0xc25831e  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c25832a) */
/* WARNING: Removing unreachable block (ram,0x0c258348) */
/* WARNING: Removing unreachable block (ram,0x0c258350) */

void FUN_0c25831e(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_r3;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r7;
  undefined8 unaff_d12;
  undefined8 in_d26;
  
  VectorSub(in_d26,unaff_d12,4,1);
  uVar1 = FUN_0c1f1d6c(*unaff_r5,*in_r3);
  func_0x0c4349c0(unaff_r7 + 1,unaff_r4,0x24);
  *unaff_r7 = &UNK_0c2d9131;
  unaff_r7[5] = &UNK_0c2d8be5;
  uVar2 = FUN_0c0645e0(0x2c6b08de);
  wrist_wear_status_init(uVar1,5,unaff_r4,uVar2);
  FUN_0c25813c(uRam200cd134);
  return;
}


