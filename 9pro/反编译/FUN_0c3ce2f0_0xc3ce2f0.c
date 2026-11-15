//  @ 0xc3ce2f0  (thumb)

void FUN_0c3ce2f0(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 unaff_r4;
  int unaff_r5;
  uint *unaff_r7;
  
  func_0x0c4349c0();
  func_0x0c03b094(0);
  uVar2 = *unaff_r7;
  uVar3 = (uint)((ulonglong)uVar2 * 1000000);
  uVar1 = unaff_r7[2];
  *(undefined1 *)(unaff_r7 + 2) = unaff_r4;
  uVar1 = (int)uVar1 / 1000;
  *unaff_r7 = uVar3 + uVar1;
  unaff_r7[1] = unaff_r7[1] * 1000000 + (int)((ulonglong)uVar2 * 1000000 >> 0x20) +
                ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar3,uVar1);
  func_0x0c08345c(0x2c67306c,*(undefined4 *)(unaff_r5 + 0x460));
  return;
}


