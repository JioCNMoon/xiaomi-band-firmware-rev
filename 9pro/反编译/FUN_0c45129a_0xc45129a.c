// FUN_0c45129a @ 0xc45129a  (thumb)

int FUN_0c45129a(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r11;
  
  if (param_1 != unaff_r6) {
    unaff_r4 = -1;
  }
  uVar2 = *(uint *)(unaff_r7 + 0xb0) + *(uint *)(unaff_r7 + 0xa8);
  uVar1 = *(int *)(unaff_r7 + 0xb4) +
          *(int *)(unaff_r7 + 0xac) +
          (uint)CARRY4(*(uint *)(unaff_r7 + 0xb0),*(uint *)(unaff_r7 + 0xa8));
  if ((uVar1 < unaff_r11 || unaff_r11 - uVar1 < (uint)(uVar2 <= unaff_r5)) && (unaff_r4 == 0)) {
    *(undefined4 *)(unaff_r7 + 0x118) = 0;
    *(undefined4 *)(unaff_r7 + 0x11c) = 0;
    *(uint *)(unaff_r7 + 0x80) = unaff_r5 - uVar2;
    *(uint *)(unaff_r7 + 0x84) = (unaff_r11 - uVar1) - (uint)(unaff_r5 < uVar2);
    *(uint *)(unaff_r7 + 0xa0) = unaff_r5;
    *(uint *)(unaff_r7 + 0xa4) = unaff_r11;
    iVar3 = FUN_0c071170(0xf0,(unaff_r11 - uVar1) - (uint)(uVar2 > unaff_r5));
    if (iVar3 != 0) {
      func_0x0c4349f0(iVar3,unaff_r7 + 0x38,0xf0);
      FUN_0c477086(iVar3);
    }
  }
  else {
    (**(code **)(unaff_r7 + 0x4c))
              (*(undefined4 *)(unaff_r7 + 0x54),*(undefined4 *)(unaff_r7 + 0x68));
    iVar3 = 0;
  }
  return iVar3;
}


