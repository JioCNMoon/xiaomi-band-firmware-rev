/* xe @ 0xc0eeee8 */

int xe(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 *unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  char in_NG;
  char in_OV;
  
  if ((in_NG == in_OV) && (param_1 = (**(code **)*unaff_r6)(), -1 < param_1)) {
    uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
    uVar4 = *(uint *)(unaff_r7 + 0x18);
    *unaff_r4 = *(undefined4 *)(unaff_r7 + 8);
    unaff_r4[1] = uVar2;
    if (uVar4 == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = (undefined1)(uVar4 / *(ushort *)(unaff_r7 + 4));
    }
    uVar1 = *(undefined1 *)(unaff_r7 + 0x13);
    param_1 = 0;
    *(undefined1 *)(unaff_r4 + 2) = uVar3;
    *(undefined1 *)((int)unaff_r4 + 9) = uVar1;
  }
  return param_1;
}

