// FUN_0c823440 @ 0xc823440  (thumb)

undefined8 FUN_0c823440(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int *piStack_20;
  
  if (in_stack_00000000 == 3) {
    piVar1 = (int *)FUN_0c81f69c();
    if (piVar1 == (int *)0x0) {
      FUN_0c85475c(2,0x2cc99368,0x2cc9e8e4,0x6b);
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x34))();
      if (iVar2 == 0) {
        FUN_0c85475c(3,0x2cc960e0,0x2cc9e8e4,0x6b,0x2cc9e94c,0x2cc9e8f4,0x2cb343d8,0x2cc9e270);
        FUN_0c124180(0x2cc9e324,0x6b,0);
      }
      else {
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        iVar3 = get_prop_vibration_on_arg
                          (param_1,&uStack_3c,*in_stack_00000004,in_stack_00000004[1]);
        if (((iVar3 == 0) ||
            (iVar3 = get_prop_vibration_on_arg
                               (param_1,&uStack_38,in_stack_00000004[2],in_stack_00000004[3]),
            iVar3 == 0)) ||
           (iVar3 = get_prop_vibration_on_arg
                              (param_1,&uStack_34,in_stack_00000004[4],in_stack_00000004[5]),
           iVar3 == 0)) {
          FUN_0c85475c(3,0x2cc9e988,0x2cc9e8e4,0x70);
          return 0x300000000;
        }
        iVar3 = FUN_0c7e3ad4(iVar2,uStack_3c);
        iVar4 = FUN_0c7e3ad4(iVar2,uStack_38);
        iStack_24 = FUN_0c7e3ad4(iVar2,uStack_34);
        if (((iVar4 != 0) && (iStack_24 != 0)) && (iVar3 != 0)) {
          FUN_0c7f8f2c(iStack_24,iVar4);
          piVar1 = (int *)FUN_0c851a40(param_1);
          iStack_30 = 0x2cda8b2c;
          iStack_2c = iVar4;
          iStack_28 = iVar3;
          piStack_20 = &iStack_30;
          if (*(code **)(*piVar1 + 0x54) == (code *)&UNK_0c8b3f11) {
            pcVar5 = (code *)&UNK_0c8e24b5;
          }
          else {
            (**(code **)(*piVar1 + 0x54))(piVar1,&iStack_30);
            if (piStack_20 != &iStack_30) {
              if (piStack_20 == (int *)0x0) {
                return 0x300000000;
              }
              (**(code **)(*piStack_20 + 0x14))();
              return 0x300000000;
            }
            pcVar5 = *(code **)(iStack_30 + 0x10);
          }
          (*pcVar5)(&iStack_30);
          return 0x300000000;
        }
      }
      FUN_0c85475c(3,0x2cc9e9c4,0x2cc9e8e4,0x78);
    }
  }
  return 0x300000000;
}


