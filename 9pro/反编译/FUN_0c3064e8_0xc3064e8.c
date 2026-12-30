// FUN_0c3064e8 @ 0xc3064e8  (thumb)

void FUN_0c3064e8(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 in_r3;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  undefined4 uStack00000004;
  
  uStack00000004 = in_r3;
  uVar1 = FUN_0c305628();
  *(undefined4 *)(unaff_r5 + 4) = uVar1;
  uVar1 = *(undefined4 *)(unaff_r4 + 0xc);
  *unaff_r7 = *(undefined4 *)(unaff_r4 + 8);
  unaff_r7[1] = uVar1;
  uVar2 = FUN_0c2fef38();
  if (0 < (int)uVar2) {
    uVar3 = *(uint *)(unaff_r4 + 8);
    *(uint *)(unaff_r4 + 8) = uVar3 + uVar2;
    *(uint *)(unaff_r4 + 0xc) =
         *(int *)(unaff_r4 + 0xc) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
  }
  return;
}


