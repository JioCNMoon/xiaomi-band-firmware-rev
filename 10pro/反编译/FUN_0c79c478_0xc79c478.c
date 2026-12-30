// FUN_0c79c478 @ 0xc79c478  (thumb)

void FUN_0c79c478(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  undefined4 *in_r12;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  
  while( true ) {
    if ((bool)in_ZR || in_NG != in_OV) {
      param_4 = (undefined4 *)*param_4;
    }
    else {
      param_4 = (undefined4 *)param_4[1];
    }
    if (param_4 == (undefined4 *)0x0) break;
    iVar2 = param_4[4];
    in_OV = SBORROW4(unaff_r4,iVar2);
    in_NG = unaff_r4 - iVar2 < 0;
    in_ZR = unaff_r4 == iVar2;
    if (unaff_r4 <= iVar2) {
      in_r12 = param_4;
    }
  }
  if ((param_3 == in_r12) || (unaff_r4 < (int)in_r12[4])) {
    piVar1 = (int *)FUN_0c79c21c();
  }
  else {
    piVar1 = (int *)in_r12[5];
  }
  if (piVar1 == (int *)0x0) {
    FUN_0c130d20(4,0x2cc87718,0x2cc87704,0x2cc87700);
  }
  else {
    (**(code **)(*piVar1 + 0x54))();
  }
  return;
}


