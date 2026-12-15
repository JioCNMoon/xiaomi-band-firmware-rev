// FUN_0c491694 @ 0xc491694  (thumb)

int FUN_0c491694(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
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
  
  pcVar3 = *(code **)(**(int **)(param_1 + 0xb4) + 0x10);
  iVar1 = (*pcVar3)();
  if (iVar1 == 0) {
    if ((param_2 == 0x123) && (*(int *)(param_1 + 0xac) != 0)) {
      iVar1 = *(int *)(param_1 + 0xb4);
      if ((int)((uint)*(byte *)(iVar1 + 0x30) << 0x1f) < 0) {
        iVar1 = *(int *)(iVar1 + 0x38);
      }
      else {
        iVar1 = iVar1 + 0x31;
      }
      func_0x0c595c90(*(int *)(param_1 + 0xac),iVar1);
      piVar2 = (int *)FUN_0c49065c(param_1);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xe4))(piVar2,0x10);
      }
    }
    return 0;
  }
  if (!(bool)in_OV) {
    if ((bool)in_ZR || in_NG != in_OV) {
      param_3 = unaff_r9 ^ param_1 << 0x1a;
      in_ZR = param_3 == 0;
    }
    if (!(bool)in_ZR) {
      coprocessor_moveto(6,3,4,unaff_r4,in_cr10,in_cr0);
    }
    *(undefined8 *)pcVar3 = extraout_d4;
    *(undefined8 *)(pcVar3 + 8) = extraout_d5;
    *(undefined8 *)(pcVar3 + 0x10) = extraout_d6;
    uRam201037d8 = unaff_r6;
    FUN_0c988778(*(undefined4 *)(unaff_r7 + 4),param_2,param_3,0x201037d8,unaff_r4,unaff_r5,unaff_r6
                 ,unaff_r7);
    return unaff_r5;
  }
  return param_1;
}


