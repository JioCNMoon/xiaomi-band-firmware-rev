// FUN_0c07e9d6 @ 0xc07e9d6  (thumb)

undefined4 FUN_0c07e9d6(uint *param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  uint uVar1;
  uint unaff_r5;
  code *pcVar2;
  uint unaff_r6;
  int unaff_r7;
  undefined2 unaff_r9;
  
  FUN_0c0ada24(param_1,0,0x1c);
  if (unaff_r5 == 0) {
    pcVar2 = pcRam20103258;
    if (pcRam20103258 == (code *)0x0) goto LAB_0c07ea04;
    unaff_r5 = (*pcRam20103258)();
  }
  if (*(uint *)(unaff_r7 + 0x28) <= param_3 * unaff_r5 &&
      param_3 * unaff_r5 - *(uint *)(unaff_r7 + 0x28) != 0) {
    FUN_0c0a9fa0(2,0x2cb34e34,0xff,0x2cce07b0);
    return 0;
  }
  pcVar2 = (code *)(unaff_r5 & 0xffff);
LAB_0c07ea04:
  *(undefined1 *)((int)param_1 + 1) = param_4;
  *(undefined2 *)(param_1 + 1) = unaff_r9;
  *param_1 = *param_1 & 0xff00 | 0x19;
  *(short *)((int)param_1 + 6) = (short)param_3;
  param_1[5] = unaff_r6;
  param_1[6] = 0x20103244;
  uVar1 = *(uint *)(unaff_r7 + 0x28);
  *(short *)(param_1 + 2) = (short)pcVar2;
  param_1[4] = unaff_r6;
  param_1[3] = uVar1;
  if (pcRam2010324c != (code *)0x0) {
    (*pcRam2010324c)();
  }
  return 1;
}


