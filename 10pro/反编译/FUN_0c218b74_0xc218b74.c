// FUN_0c218b74 @ 0xc218b74  (thumb)

undefined4 FUN_0c218b74(int param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint *unaff_r8;
  char in_ZR;
  
  if (in_ZR == '\0') {
    unaff_r5 = 1;
  }
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
    if (((unaff_r4 >> 4 & 1) == param_3) || (((unaff_r4 >> 4 & 0xe) != 0 && (param_3 == 2)))) {
      param_2 = (param_2 - unaff_r6) + (*(uint *)(param_4 * 4 + 0x2ccf2700) >> 0xf);
    }
    break;
  case 4:
    if ((param_2 - unaff_r6 & 1) == (uint)(param_3 == 0)) {
      param_2 = (param_2 - unaff_r6 ^ 1) + unaff_r6;
    }
    break;
  case 5:
    if (param_2 - unaff_r6 == 1) {
      param_2 = (param_2 - 1) + unaff_r5 * 2;
    }
    else if (param_2 - unaff_r6 == (uint)(param_3 == 0) * 2) {
      param_2 = (param_2 - 2) + unaff_r5 * 4;
    }
    break;
  case 6:
    if (param_3 == 0) {
      uVar3 = 0x399;
      *unaff_r8 = (uint)*(ushort *)((param_4 >> 6) * 2 + 0x2ccf2520) + (param_2 - unaff_r6);
LAB_0c218bd0:
      unaff_r8[1] = uVar3;
      return 2;
    }
    param_2 = (uint)*(ushort *)((param_4 & 0x3f) * 2 + 0x2ccf2520) + (param_2 - unaff_r6);
    break;
  case 7:
    if (param_3 != 1) {
      param_2 = param_4 + (uint)(param_3 == 2) * 0x20;
    }
    break;
  case 8:
    if ((param_3 != 1) && (param_2 = (uint)*(ushort *)(param_4 * 2 + 0x2ccf2520), param_3 == 2)) {
      param_2 = param_2 + 1;
    }
    break;
  case 9:
  case 10:
    param_1 = param_1 + -9;
    if (param_1 != 0) {
      param_1 = 1;
    }
    if (param_1 == unaff_r5) {
      param_2 = (uint)*(ushort *)(param_4 * 2 + 0x2ccf2520);
    }
    break;
  case 0xb:
  case 0xc:
    uVar3 = param_1 - 0xb;
    if (uVar3 != 0) {
      uVar3 = 1;
    }
    if (uVar3 == param_3) {
      uVar3 = (uint)*(ushort *)((param_4 & 0x3f) * 2 + 0x2ccf2520);
      *unaff_r8 = (uint)*(ushort *)((param_4 >> 6) * 2 + 0x2ccf2520) + (param_2 - unaff_r6);
      goto LAB_0c218bd0;
    }
    break;
  default:
    if (param_3 == 0) {
      uVar1 = *(ushort *)(((param_4 << 0x18) >> 0x1c) * 2 + 0x2ccf2520);
      uVar2 = *(ushort *)((param_4 & 0xf) * 2 + 0x2ccf2520);
      *unaff_r8 = (uint)*(ushort *)((param_4 >> 8) * 2 + 0x2ccf2520);
      unaff_r8[1] = (uint)uVar1;
      unaff_r8[2] = (uint)uVar2;
      return 3;
    }
  }
  *unaff_r8 = param_2;
  return 1;
}


