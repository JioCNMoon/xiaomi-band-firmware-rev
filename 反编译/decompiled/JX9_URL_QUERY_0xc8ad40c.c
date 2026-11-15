/* JX9_URL_QUERY @ 0xc8ad40c */

void JX9_URL_QUERY(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_r4;
  undefined4 uVar3;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint in_r12;
  uint in_lr;
  char in_ZR;
  
  while (in_ZR == '\0') {
    while( true ) {
      param_2 = (int *)*param_2;
      if (param_2 == (int *)0x0) {
        return;
      }
      if (in_r12 == param_2[1]) break;
      if (in_lr != (unaff_r8 & param_2[1])) {
        return;
      }
    }
    unaff_r9 = (int)(param_2 + 2);
    in_ZR = param_4 == param_2[3];
    if ((bool)in_ZR) {
      in_ZR = unaff_r6 == param_2[2];
    }
  }
  *(uint *)(unaff_r7 + 0x10) = unaff_r6;
  *(int *)(unaff_r7 + 0x14) = param_4;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  if (unaff_r6 != 0x20000 || param_4 != 0) {
    if (param_4 < (int)(uint)(unaff_r6 < uRam0c8ad454)) {
      if (unaff_r6 != 0x10000 || param_4 != 0) {
code_r0x0c8ad42c:
        func_0x0c908a08(2,uRam0c8ad45c,uRam0c8ad458);
        return;
      }
      uVar3 = *(undefined4 *)(unaff_r4 + 0x14);
      func_0x0c4c8684(uVar3);
      uVar1 = func_0x0c8d03b0();
      *(undefined4 *)(unaff_r7 + 4) = uVar1;
      func_0x0c4c7fd4(uVar3);
      uVar1 = func_0x0c8d03b0();
      uVar2 = (uint)*(byte *)(unaff_r4 + 0x25b);
      *(undefined4 *)(unaff_r7 + 8) = uVar1;
      if (uVar2 != 0) {
        uVar2 = 2 - *(byte *)(unaff_r4 + 0x25c);
      }
      *(uint *)(unaff_r7 + 0xc) = uVar2;
      *(int *)(unaff_r7 + 0x18) = unaff_r7 + 4;
    }
    else if ((unaff_r6 != 0x40000 || param_4 != 0) && (unaff_r6 != 0x80000 || param_4 != 0))
    goto code_r0x0c8ad42c;
  }
  (**(code **)(unaff_r9 + 0x10))();
  return;
}

