// FUN_0c485a2c @ 0xc485a2c  (thumb)

int FUN_0c485a2c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  
  iVar1 = FUN_0c484b22(param_3,1);
  if (iVar1 < 1) {
    return -4;
  }
  uStack_80 = 1;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 1;
  uStack_70 = 0;
  piStack_6c = (int *)0x0;
  uStack_68 = 1;
  uStack_64 = 0;
  piStack_60 = (int *)0x0;
  uStack_5c = 1;
  uStack_58 = 0;
  piStack_54 = (int *)0x0;
  uStack_8c = 1;
  uStack_88 = 0;
  uStack_50 = 1;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 1;
  uStack_40 = 0;
  piStack_3c = (int *)0x0;
  uStack_38 = 1;
  uStack_34 = 0;
  piStack_30 = (int *)0x0;
  uStack_2c = 1;
  uStack_28 = 0;
  piStack_24 = (int *)0x0;
  uStack_84 = 0;
  iVar1 = FUN_0c485898(&uStack_8c,param_2,param_3);
  if (iVar1 == 0) {
    iVar1 = FUN_0c484b22(&uStack_8c,1);
    if (iVar1 == 0) {
      iVar1 = FUN_0c485398(&uStack_80,param_2,param_3);
      if (((((iVar1 == 0) && (iVar1 = FUN_0c484776(&uStack_74,&uStack_80), iVar1 == 0)) &&
           (iVar1 = FUN_0c484776(&uStack_50,param_3), iVar1 == 0)) &&
          ((iVar1 = FUN_0c484776(&uStack_44,param_3), iVar1 == 0 &&
           (iVar1 = FUN_0c4847dc(&uStack_68,1), iVar1 == 0)))) &&
         ((iVar1 = FUN_0c4847dc(&uStack_5c,0), iVar1 == 0 &&
          (iVar1 = FUN_0c4847dc(&uStack_38,0), iVar1 == 0)))) {
        iVar1 = FUN_0c4847dc(&uStack_2c,1);
        while (iVar1 == 0) {
          while (*piStack_6c << 0x1f < 0) {
            while (-1 < *piStack_3c << 0x1f) {
              iVar1 = codec_int_stream_restore_chan_vol(&uStack_44,1);
              if ((iVar1 != 0) ||
                 ((((*piStack_30 << 0x1f < 0 || (*piStack_24 << 0x1f < 0)) &&
                   ((iVar1 = FUN_0c484cf4(&uStack_38,&uStack_38,&uStack_50), iVar1 != 0 ||
                    (iVar1 = FUN_0c484d00(&uStack_2c,&uStack_2c,&uStack_80), iVar1 != 0)))) ||
                  ((iVar1 = codec_int_stream_restore_chan_vol(&uStack_38,1), iVar1 != 0 ||
                   (iVar1 = codec_int_stream_restore_chan_vol(&uStack_2c,1), iVar1 != 0))))))
              goto LAB_0c485bf8;
            }
            iVar1 = FUN_0c484a9e(&uStack_74,&uStack_44);
            if (iVar1 < 0) {
              iVar1 = FUN_0c484d00(&uStack_44,&uStack_44,&uStack_74);
              if ((iVar1 != 0) ||
                 (iVar1 = FUN_0c484d00(&uStack_38,&uStack_38,&uStack_68), iVar1 != 0))
              goto LAB_0c485bf8;
              puVar3 = &uStack_5c;
              puVar2 = &uStack_2c;
            }
            else {
              iVar1 = FUN_0c484d00(&uStack_74,&uStack_74,&uStack_44);
              if ((iVar1 != 0) ||
                 (iVar1 = FUN_0c484d00(&uStack_68,&uStack_68,&uStack_38), iVar1 != 0))
              goto LAB_0c485bf8;
              puVar3 = &uStack_2c;
              puVar2 = &uStack_5c;
            }
            iVar1 = FUN_0c484d00(puVar2,puVar2,puVar3);
            if (iVar1 != 0) goto LAB_0c485bf8;
            iVar1 = FUN_0c484b22(&uStack_74,0);
            if (iVar1 == 0) goto LAB_0c485b9c;
          }
          iVar1 = codec_int_stream_restore_chan_vol(&uStack_74,1);
          if (((iVar1 != 0) ||
              (((*piStack_60 << 0x1f < 0 || (*piStack_54 << 0x1f < 0)) &&
               ((iVar1 = FUN_0c484cf4(&uStack_68,&uStack_68,&uStack_50), iVar1 != 0 ||
                (iVar1 = FUN_0c484d00(&uStack_5c,&uStack_5c,&uStack_80), iVar1 != 0)))))) ||
             (iVar1 = codec_int_stream_restore_chan_vol(&uStack_68,1), iVar1 != 0)) break;
          iVar1 = codec_int_stream_restore_chan_vol(&uStack_5c,1);
        }
      }
    }
    else {
      iVar1 = -0xe;
    }
  }
  goto LAB_0c485bf8;
  while (iVar1 = FUN_0c484cf4(&uStack_38,&uStack_38,param_3), iVar1 == 0) {
LAB_0c485b9c:
    iVar1 = FUN_0c484b22(&uStack_38,0);
    if (-1 < iVar1) goto LAB_0c485bac;
  }
  goto LAB_0c485bf8;
  while (iVar1 = FUN_0c484d00(&uStack_38,&uStack_38,param_3), iVar1 == 0) {
LAB_0c485bac:
    iVar1 = FUN_0c484a9e(&uStack_38,param_3);
    if (iVar1 < 0) {
      iVar1 = FUN_0c484776(param_1,&uStack_38);
      break;
    }
  }
LAB_0c485bf8:
  FUN_0c484664(&uStack_80);
  FUN_0c484664(&uStack_74);
  FUN_0c484664(&uStack_68);
  FUN_0c484664(&uStack_5c);
  FUN_0c484664(&uStack_8c);
  FUN_0c484664(&uStack_50);
  FUN_0c484664(&uStack_44);
  FUN_0c484664(&uStack_38);
  FUN_0c484664(&uStack_2c);
  return iVar1;
}


