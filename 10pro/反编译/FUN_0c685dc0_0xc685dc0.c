// FUN_0c685dc0 @ 0xc685dc0  (thumb)

undefined8 FUN_0c685dc0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_2,param_1);
  if (unaff_r9 < 0) {
    if (unaff_r10 == 0x3ff00000 && unaff_r11 == 0) {
      uVar2 = FUN_0c67db3c(param_1,param_2);
      uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
      uVar2 = _fusion_center_update_image((int)uVar2,uVar1,(int)uVar2,uVar1);
    }
    else if (unaff_r11 == 1) {
      uVar2 = CONCAT44(param_2 + -0x80000000,param_1);
    }
  }
  return uVar2;
}


