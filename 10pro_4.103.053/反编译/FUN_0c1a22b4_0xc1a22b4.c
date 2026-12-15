// FUN_0c1a22b4 @ 0xc1a22b4  (thumb)

void FUN_0c1a22b4(void)

{
  int iVar1;
  undefined4 *in_r3;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *unaff_r4;
  undefined4 unaff_r6;
  uint *unaff_r7;
  undefined8 uVar4;
  
  *unaff_r4 = 5;
  uVar2 = in_r3[1];
  *(undefined4 *)(unaff_r4 + 8) = *in_r3;
  *(undefined4 *)(unaff_r4 + 0xc) = uVar2;
  uVar4 = *(undefined8 *)(unaff_r4 + 8);
  iVar1 = FUN_0c1b4240((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  if (iVar1 != 0) {
    uVar3 = unaff_r7[1] + (uint)(0xffff0000 < *unaff_r7);
    if (uVar3 == 0 && (0x1ffff < *unaff_r7 + 0xffff) <= uVar3) {
      FUN_0c1a1be4();
      goto LAB_0c1a208c;
    }
  }
  *(undefined8 *)(unaff_r7 + 2) = uVar4;
  *(undefined1 *)(unaff_r7 + 4) = 0x13;
  iVar1 = FUN_0c1a1298();
  if (iVar1 < 0x20000) {
    FUN_0c1a1be4();
  }
  else {
    FUN_0c1a1be4();
    FUN_0c1a1be4();
  }
LAB_0c1a208c:
  *(undefined4 *)(unaff_r4 + 8) = unaff_r6;
  *unaff_r4 = 8;
  return;
}


