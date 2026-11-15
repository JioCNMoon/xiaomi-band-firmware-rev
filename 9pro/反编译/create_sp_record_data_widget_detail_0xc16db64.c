// create_sp_record_data_widget_detail @ 0xc16db64  (thumb)

undefined8 create_sp_record_data_widget_detail(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint unaff_r4;
  uint uVar4;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  undefined8 uVar5;
  undefined8 uStack00000000;
  int iStack00000008;
  
  do {
    uStack00000000 = *(undefined8 *)(unaff_r7 + 0x20);
    piVar3 = (int *)**(undefined4 **)(unaff_r7 + 0x54);
    if (0xfffffff4 < (uint)(*(undefined4 **)(unaff_r7 + 0x54))[1]) {
      *piVar3 = *piVar3 + 1;
    }
    iStack00000008 = 0;
    iVar1 = reset_setting();
    if (iVar1 != 0) {
LAB_0c16da64:
      FUN_0c14c0d0();
      if (unaff_r9 == (int)unaff_r4 >> 0x1f) {
        iVar1 = 0;
      }
      else {
        uVar5 = func_0x0c48607c(unaff_r4,unaff_r9);
        uVar2 = (uint)((ulonglong)uVar5 >> 0x20);
        unaff_r4 = 0;
        uVar4 = uVar2 & 0x7fffffff;
        if (uVar4 < 0x7ff00000 || 0x7ff00000 - uVar4 < (uint)((uint)uVar5 == 0)) {
          iVar1 = uVar2 + 0x8007fff4;
          unaff_r4 = (uint)uVar5;
        }
        else {
          iVar1 = -0xc;
        }
      }
LAB_0c16da7a:
      return CONCAT44(iVar1,unaff_r4);
    }
    do {
      *(uint *)(unaff_r7 + 0x10) = unaff_r4 + 1;
      *(uint *)(unaff_r7 + 0x14) = unaff_r9 + (uint)(0xfffffffe < unaff_r4);
      unaff_r4 = *(uint *)(unaff_r7 + 0x10);
      unaff_r9 = *(int *)(unaff_r7 + 0x14);
      if ((int)((unaff_r9 - unaff_r10) - (uint)(unaff_r4 < unaff_r11)) < 0 ==
          (SBORROW4(unaff_r9,unaff_r10) !=
          SBORROW4(unaff_r9 - unaff_r10,(uint)(unaff_r4 < unaff_r11)))) {
        unaff_r4 = 0xffffffff;
        unaff_r9 = -1;
        goto LAB_0c16da64;
      }
      iStack00000008 = unaff_r7 + 0x20;
      uStack00000000 = *(undefined8 *)(unaff_r7 + 0x10);
      iVar1 = heartrate_record();
      if (iVar1 < 0) {
        FUN_0c14c0d0();
        unaff_r4 = 0;
        iVar1 = 6;
        goto LAB_0c16da7a;
      }
    } while (iVar1 == 0);
  } while( true );
}


