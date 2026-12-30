// FUN_0c822ec4 @ 0xc822ec4  (thumb)

undefined8 FUN_0c822ec4(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  uint uVar4;
  undefined8 uVar5;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 in_stack_0000000c;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (in_stack_00000000 == 1) {
    piVar1 = (int *)FUN_0c81f69c();
    if (piVar1 == (int *)0x0) {
      FUN_0c85475c(2,0x2cc99368,0x2cc9e6e8,0x112);
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x34))();
      if (iVar2 == 0) {
        FUN_0c85475c(3,0x2cc960e0,0x2cc9e6e8,0x112,0x2cc9e754,0x2cc9e6fc,0x2cb343d8,0x2cc9e270);
        FUN_0c124180(0x2cc9e324,0x112,0);
        render_sport_list();
        uStack_30 = 7;
        FUN_0c7d6a4c();
        heartrate_measure_cb();
        uStack_30 = 7;
        FUN_0c7d6a4c();
        heartrate_measure_cb();
        FUN_0c7d6a38();
        app_signal();
        FUN_0c7d6a38();
        iVar2 = FUN_0c7d63b8();
        if (iVar2 != 0) {
          app_signal();
          FUN_0c7d63f8();
        }
        FUN_0c7d63f8();
        FUN_0c7d63f8();
        FUN_0c7d63f8();
        FUN_0c7d63f8();
        FUN_0c7d63f8();
        if ((int)in_stack_00000004 << 0x1f < 0) {
          FUN_0c688864(in_stack_0000000c,(uint)in_stack_00000004 & 0xfffffffe);
        }
        return 0;
      }
      uVar4 = 0;
      uStack_30 = 0;
      iVar3 = get_prop_vibration_on_arg(param_1,&uStack_30,*in_stack_00000004,in_stack_00000004[1]);
      if (iVar3 == 0) {
        FUN_0c85475c(3,0x2cc9e404,0x2cc9e6e8,0x115);
      }
      else {
        iVar2 = FUN_0c7e3ad4(iVar2,uStack_30);
        if (iVar2 != 0) {
          uVar5 = bes_dmareceive(param_1);
          while( true ) {
            FUN_0c7f8c94(&iStack_2c,iVar2);
            iVar3 = iStack_28 - iStack_2c;
            if (iStack_2c != 0) {
              iStack_28 = iStack_2c;
              FUN_0c688864(iStack_2c,iStack_24 - iStack_2c);
            }
            if ((uint)(iVar3 >> 2) <= uVar4) break;
            FUN_0c7f8c94(&iStack_2c,iVar2);
            FUN_0c7d6b60(param_1,*(undefined4 *)(*(int *)(iStack_2c + uVar4 * 4) + 4));
            FUN_0c7d76b8(param_1,extraout_r1,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),uVar4);
            if (iStack_2c != 0) {
              iStack_28 = iStack_2c;
              FUN_0c688864(iStack_2c,iStack_24 - iStack_2c);
            }
            uVar4 = uVar4 + 1;
          }
          return uVar5;
        }
        FUN_0c85475c(3,0x2cc9e534,0x2cc9e6e8,0x11b);
      }
    }
  }
  return 0;
}


