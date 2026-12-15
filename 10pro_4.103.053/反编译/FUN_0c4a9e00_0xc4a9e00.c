// FUN_0c4a9e00 @ 0xc4a9e00  (thumb)

int FUN_0c4a9e00(int param_1,int param_2,uint param_3)

{
  int iVar1;
  code *pcVar2;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  uint unaff_r9;
  char in_NG;
  undefined1 in_ZR;
  undefined1 in_OV;
  undefined4 in_cr0;
  undefined4 in_cr10;
  undefined8 extraout_d4;
  undefined8 extraout_d5;
  undefined8 extraout_d6;
  
  pcVar2 = *(code **)(**(int **)(param_1 + 0xb8) + 0x10);
  iVar1 = (*pcVar2)();
  if (iVar1 != 0) {
    if (!(bool)in_OV) {
      if ((bool)in_ZR || in_NG != in_OV) {
        param_3 = unaff_r9 ^ param_1 << 0x1a;
        in_ZR = param_3 == 0;
      }
      if (!(bool)in_ZR) {
        coprocessor_moveto(6,3,4,unaff_r4,in_cr10,in_cr0);
      }
      *(undefined8 *)pcVar2 = extraout_d4;
      *(undefined8 *)(pcVar2 + 8) = extraout_d5;
      *(undefined8 *)(pcVar2 + 0x10) = extraout_d6;
      uRam201037d8 = unaff_r6;
      FUN_0c988778(*(undefined4 *)(unaff_r7 + 4),param_2,param_3,0x201037d8,unaff_r4,unaff_r5,
                   unaff_r6,unaff_r7);
      return unaff_r5;
    }
    return param_1;
  }
  if (param_2 == 0x123) {
    iVar1 = *(int *)(param_1 + 0xb8);
    if ((int)((uint)*(byte *)(iVar1 + 0x30) << 0x1f) < 0) {
      iVar1 = *(int *)(iVar1 + 0x38);
    }
    else {
      iVar1 = iVar1 + 0x31;
    }
    func_0x0c595c90(*(undefined4 *)(param_1 + 0xb0),iVar1);
    return 0;
  }
  return 0;
}


