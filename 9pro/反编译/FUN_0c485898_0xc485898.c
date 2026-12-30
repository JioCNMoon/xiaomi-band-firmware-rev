// FUN_0c485898 @ 0xc485898  (thumb)

int FUN_0c485898(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_38 = 1;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 1;
  uStack_28 = 0;
  uStack_24 = 0;
  iVar1 = FUN_0c484776(&uStack_38);
  if ((iVar1 == 0) && (iVar1 = FUN_0c484776(&uStack_2c,param_3), iVar1 == 0)) {
    uVar2 = FUN_0c48489e(&uStack_38);
    uVar3 = FUN_0c48489e(&uStack_2c);
    if ((uVar3 == 0) && (iVar1 = FUN_0c484816(&uStack_2c,0), iVar1 == 0)) {
LAB_0c4858f4:
      iVar1 = FUN_0c484776(param_1,param_2);
    }
    else {
      uStack_2c = 1;
      uStack_38 = 1;
      do {
        iVar1 = FUN_0c484b22(&uStack_38,0);
        if (iVar1 == 0) {
          if (uVar3 <= uVar2) {
            uVar2 = uVar3;
          }
          iVar1 = FUN_0c48496c(&uStack_2c,uVar2);
          if (iVar1 == 0) {
            param_2 = &uStack_2c;
            goto LAB_0c4858f4;
          }
          break;
        }
        uVar4 = FUN_0c48489e(&uStack_38);
        iVar1 = codec_int_stream_restore_chan_vol(&uStack_38,uVar4);
        if (iVar1 != 0) break;
        uVar4 = FUN_0c48489e(&uStack_2c);
        iVar1 = codec_int_stream_restore_chan_vol(&uStack_2c,uVar4);
        if (iVar1 != 0) break;
        iVar1 = FUN_0c484a9e(&uStack_38,&uStack_2c);
        if (iVar1 < 0) {
          iVar1 = FUN_0c484bf0(&uStack_2c,&uStack_2c,&uStack_38);
          if (iVar1 != 0) break;
          puVar5 = &uStack_2c;
        }
        else {
          iVar1 = FUN_0c484bf0(&uStack_38,&uStack_38,&uStack_2c);
          puVar5 = &uStack_38;
          if (iVar1 != 0) break;
        }
        iVar1 = codec_int_stream_restore_chan_vol(puVar5,1);
      } while (iVar1 == 0);
    }
  }
  FUN_0c484664(&uStack_38);
  FUN_0c484664(&uStack_2c);
  return iVar1;
}


