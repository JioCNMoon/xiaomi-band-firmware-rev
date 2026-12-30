// FUN_0c4f3034 @ 0xc4f3034  (thumb)

void FUN_0c4f3034(void)

{
  uint uVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined8 *unaff_r7;
  int unaff_r10;
  undefined8 uVar3;
  
  if (unaff_r4 == 0) {
    unaff_r4 = 200;
  }
  uVar1 = FUN_0c4ba58c(0x13);
  uVar1 = uVar1 & 0xffff;
  FUN_0c130d20(6,0x2cbbd748,0x2cb7aa24,0x2cd2b450);
  if (uVar1 == 0) {
    uVar1 = 0x3c;
    *unaff_r7 = 0x404e000000000000;
  }
  else {
    uVar3 = FUN_0c67ddd8(uVar1);
    *unaff_r7 = uVar3;
  }
  uVar3 = FUN_0c67ddd8(unaff_r10 * (unaff_r4 - uVar1));
  uVar3 = _fusion_center_update_image((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x40590000);
  uVar2 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)unaff_r7,
                     *(undefined4 *)((int)unaff_r7 + 4));
  uVar3 = FUN_0c6851c0(uVar2);
  FUN_0c67e45c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  FUN_0c407e90();
  FUN_0c4ba58c(0x13);
  FUN_0c130d20(6,0x2cbbd748,0x2cb7aa24,0x2cd2b450);
  func_0x0c4c8d60();
  func_0x0c4c9188();
  return;
}


