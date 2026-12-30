// FUN_0c08f8c4 @ 0xc08f8c4  (thumb)

undefined4 FUN_0c08f8c4(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  
  do {
    if ((bool)in_ZR || in_NG != in_OV) {
      if (0 < unaff_r6) {
        iVar1 = FUN_0c2ff458();
        if (iVar1 == -1) {
LAB_0c08faf0:
          unaff_r5 = 0xffffffff;
        }
        else {
          func_0x0c4349c0(unaff_r7 + 0x170 + unaff_r6,0,0x200 - unaff_r6);
          iVar1 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2],unaff_r7 + 0x170,0x200);
          unaff_r5 = 0xffffffff;
          if (iVar1 != -1) {
            unaff_r5 = 0;
          }
        }
      }
      FUN_0c2fdba4();
      return unaff_r5;
    }
    iVar1 = FUN_0c2ff458();
    if (iVar1 != 0x200) {
      if (iVar1 != -1) {
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        *puVar2 = 0x16;
      }
      goto LAB_0c08faf0;
    }
    iVar1 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2],unaff_r7 + 0x170);
    if (iVar1 == -1) goto LAB_0c08faf0;
    iVar1 = unaff_r6 + -0x200;
    in_OV = SBORROW4(iVar1,0x200);
    in_NG = unaff_r6 + -0x400 < 0;
    in_ZR = iVar1 == 0x200;
    unaff_r6 = iVar1;
  } while( true );
}


