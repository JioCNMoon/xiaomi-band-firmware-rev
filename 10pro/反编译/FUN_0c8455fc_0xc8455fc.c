// FUN_0c8455fc @ 0xc8455fc  (thumb)

undefined8 FUN_0c8455fc(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 extraout_r1_00;
  int unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r7;
  int *piVar4;
  undefined4 uVar5;
  int unaff_r11;
  uint in_r12;
  uint in_lr;
  char in_ZR;
  
  if (in_ZR == '\0') {
    uVar2 = *(uint *)(param_4 + 4);
    if (in_r12 <= uVar2) {
      uVar2 = uVar2 - in_r12 * (uVar2 / in_r12);
    }
    if (in_lr != uVar2) {
      *(undefined4 *)(*(int *)(unaff_r11 + 0x18) + uVar2 * 4) = *unaff_r7;
      param_4 = *param_3;
    }
  }
  *(int *)*unaff_r7 = param_4;
  *param_3 = 0;
  *(int *)(unaff_r11 + 0x24) = *(int *)(unaff_r11 + 0x24) + -1;
  FUN_0c688864(param_3,0x18);
  uVar5 = *(undefined4 *)(*unaff_r5 + 0x10);
  FUN_0c7d63f8(uVar5,*unaff_r5,unaff_r5[0x2a],unaff_r5[0x2b]);
  unaff_r5[0x2a] = 0;
  unaff_r5[0x2b] = 3;
  if (0 < unaff_r5[0x2c]) {
    uVar3 = extraout_r1;
    piVar4 = unaff_r5 + 0x2c;
    do {
      piVar1 = piVar4 + 2;
      FUN_0c7d63f8(uVar5,uVar3,*piVar1,piVar4[3]);
      *piVar1 = 0;
      piVar4[3] = 3;
      unaff_r4 = unaff_r4 + 1;
      uVar3 = extraout_r1_00;
      piVar4 = piVar1;
    } while (unaff_r4 < unaff_r5[0x2c]);
  }
  FUN_0c21b874();
  return 0x300000000;
}


