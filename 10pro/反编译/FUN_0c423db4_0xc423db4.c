// FUN_0c423db4 @ 0xc423db4  (thumb)

undefined4 FUN_0c423db4(void)

{
  undefined4 uVar1;
  uint in_r3;
  int *unaff_r4;
  uint uVar2;
  uint *unaff_r7;
  byte in_CY;
  undefined8 uVar3;
  
  if (in_r3 != 0 || in_r3 < in_CY) {
    FUN_0c130d20(6,0x2cb92e6c,0x2cb9406c,0x2cd1d900);
    generate_other_slots_config(unaff_r4[10],unaff_r4[0xb]);
    unaff_r4[10] = 5;
    unaff_r4[0xb] = 0;
  }
  uVar2 = unaff_r4[3] + unaff_r4[6] * -0x3c;
  if ((int)-unaff_r7[3] < (int)(uint)(uVar2 < unaff_r7[2])) {
    FUN_0c130d20(4,0x2cb92e88,0x2cb9406c,0x2cd1d900);
    uVar1 = 0xfffffffe;
  }
  else {
    func_0x0c4c8980(unaff_r7 + 7,0,0x34);
    *unaff_r7 = uVar2;
    unaff_r7[1] = 0;
    FUN_0c1349ac();
    unaff_r7[0x12] = (uint)unaff_r4;
    unaff_r7[0x13] = (uint)&UNK_0c4e2d59;
    uVar3 = FUN_0c9804e0(unaff_r7 + 7);
    uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
    *(undefined8 *)(unaff_r4 + 10) = uVar3;
    if (uVar2 == 0 && (5 < (uint)uVar3) <= uVar2) {
      uVar1 = 0xffffffff;
    }
    else {
      if (*unaff_r4 != 0) {
        FUN_0c130d20(6,0x2cb92eac,0x2cb9406c,0x2cd1d900);
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}


