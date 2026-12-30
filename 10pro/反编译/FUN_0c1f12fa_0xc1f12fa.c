// FUN_0c1f12fa @ 0xc1f12fa  (thumb)

undefined8 FUN_0c1f12fa(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4)

{
  undefined4 extraout_r1;
  undefined4 unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 *puVar1;
  undefined4 *unaff_r10;
  uint unaff_r11;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,unaff_r6);
  do {
    FUN_0c1b81e0(param_1,(int)((ulonglong)uVar4 >> 0x20),param_3,param_4);
    uVar4 = CONCAT44(extraout_r1,(int)uVar4);
    puVar1 = unaff_r10;
LAB_0c1f12a0:
    do {
      unaff_r8 = unaff_r8 + 1;
      if ((int)uVar4 < 0) {
        piVar3 = (int *)unaff_r7[1];
        if ((0xfffffff4 < unaff_r11) && (iVar2 = *piVar3, *piVar3 = iVar2 + -1, iVar2 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r9 + 0x10),(int)((ulonglong)uVar4 >> 0x20),piVar3);
        }
        iVar2 = 0;
        unaff_r11 = 6;
LAB_0c1f12b2:
        return CONCAT44(unaff_r11,iVar2);
      }
      if (*unaff_r7 == unaff_r8) {
        iVar2 = unaff_r7[1];
        goto LAB_0c1f12b2;
      }
      unaff_r10 = puVar1 + 2;
      param_3 = (int *)*unaff_r10;
      param_4 = puVar1[3];
      puVar1 = unaff_r10;
      if (param_4 < 0xfffffff5) {
        uVar4 = FUN_0c1c86a8();
        goto LAB_0c1f12a0;
      }
      *param_3 = *param_3 + 1;
      uVar4 = FUN_0c1c86a8();
      iVar2 = *param_3;
      *param_3 = iVar2 + -1;
    } while (0 < iVar2 + -1);
    param_1 = *(undefined4 *)(unaff_r9 + 0x10);
  } while( true );
}


