//  @ 0xc4511e6  (thumb)

int FUN_0c4511e6(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r11;
  char in_ZR;
  
  if (in_ZR == '\0') {
    unaff_r4 = -1;
  }
  iVar1 = func_0x0c09b2b0(unaff_r7 + 0x38,param_2,unaff_r7 + 0x20);
  if (iVar1 != unaff_r6) {
    unaff_r4 = -1;
  }
  iVar1 = func_0x0c09b2b0(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x18);
  if (iVar1 != unaff_r6) {
    unaff_r4 = -1;
  }
  *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x18);
  *(int *)(unaff_r7 + 0x74) = unaff_r6;
  iVar1 = func_0x0c09b2b0(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x18);
  if (iVar1 != unaff_r6) {
    unaff_r4 = -1;
  }
  *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x18);
  *(int *)(unaff_r7 + 0x2c) = unaff_r6;
  if (unaff_r6 == *(int *)(unaff_r7 + 0x74) &&
      *(int *)(unaff_r7 + 0x18) == *(int *)(unaff_r7 + 0x70)) {
    if (*(int *)(unaff_r7 + 0x20) != 0 || *(int *)(unaff_r7 + 0x1c) != 0) {
      unaff_r4 = -0x67;
    }
  }
  else {
    unaff_r4 = -0x67;
  }
  iVar1 = func_0x0c09b2ec(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x18);
  if (iVar1 != 0) {
    unaff_r4 = -1;
  }
  *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0xac) = 0;
  iVar1 = func_0x0c09b2ec(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x18);
  if (iVar1 != 0) {
    unaff_r4 = -1;
  }
  *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0xb4) = 0;
  iVar1 = func_0x0c09b2b0(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x78);
  if (iVar1 != 0) {
    unaff_r4 = -1;
  }
  uVar3 = *(uint *)(unaff_r7 + 0xb0) + *(uint *)(unaff_r7 + 0xa8);
  uVar2 = *(int *)(unaff_r7 + 0xb4) +
          *(int *)(unaff_r7 + 0xac) +
          (uint)CARRY4(*(uint *)(unaff_r7 + 0xb0),*(uint *)(unaff_r7 + 0xa8));
  if ((uVar2 < unaff_r11 || unaff_r11 - uVar2 < (uint)(uVar3 <= unaff_r5)) && (unaff_r4 == 0)) {
    *(undefined4 *)(unaff_r7 + 0x118) = 0;
    *(undefined4 *)(unaff_r7 + 0x11c) = 0;
    *(uint *)(unaff_r7 + 0x80) = unaff_r5 - uVar3;
    *(uint *)(unaff_r7 + 0x84) = (unaff_r11 - uVar2) - (uint)(unaff_r5 < uVar3);
    *(uint *)(unaff_r7 + 0xa0) = unaff_r5;
    *(uint *)(unaff_r7 + 0xa4) = unaff_r11;
    iVar1 = func_0x0c071170(0xf0,(unaff_r11 - uVar2) - (uint)(uVar3 > unaff_r5));
    if (iVar1 != 0) {
      func_0x0c4349f0(iVar1,unaff_r7 + 0x38,0xf0);
      func_0x0c477086(iVar1);
    }
  }
  else {
    (**(code **)(unaff_r7 + 0x4c))
              (*(undefined4 *)(unaff_r7 + 0x54),*(undefined4 *)(unaff_r7 + 0x68));
    iVar1 = 0;
  }
  return iVar1;
}


