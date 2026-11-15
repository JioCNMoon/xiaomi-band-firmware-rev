// draw_detail_time @ 0xc10272c  (thumb)

void draw_detail_time(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint unaff_r4;
  uint uVar3;
  uint *unaff_r5;
  uint *unaff_r8;
  int unaff_r10;
  
  if ((int)((param_4 + 1) - (uint)(param_3 < 0xffffffc1)) < 0 ==
      (SBORROW4(param_4,-1) != SBORROW4(param_4 + 1,(uint)(param_3 < 0xffffffc1)))) {
    uVar1 = (int)unaff_r4 >> 0x1f;
    uVar3 = -param_3;
    uVar2 = uVar1 >> (uVar3 & 0xff);
    uVar3 = unaff_r4 >> (uVar3 & 0xff) | uVar1 << (param_3 + 0x20 & 0xff) |
            uVar1 >> (uVar3 - 0x20 & 0xff);
  }
  else {
    uVar2 = 0;
    uVar3 = uVar2;
  }
  *unaff_r8 = uVar3;
  unaff_r8[1] = uVar2;
  *(undefined1 *)(unaff_r8 + 2) = 3;
  if (unaff_r10 != 0) {
    FUN_0c0fdb3c();
  }
                    /* WARNING: Could not emulate address calculation at 0x0c102794 */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*unaff_r5 & 0x7f) * 4 + 0x2c64b71c))();
  return;
}


