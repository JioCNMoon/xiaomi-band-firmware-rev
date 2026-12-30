// FUN_0c8232cc @ 0xc8232cc  (thumb)

longlong FUN_0c8232cc(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  uint uVar6;
  undefined8 uVar7;
  longlong lVar8;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 uStack_38;
  char *pcStack_34;
  int iStack_30;
  char **ppcStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  
  if (in_stack_00000000 != 2) {
    uVar6 = 2;
    goto LAB_0c8232de;
  }
  piVar1 = (int *)FUN_0c81f69c();
  uVar4 = 2;
  if (piVar1 == (int *)0x0) {
LAB_0c8233f2:
    FUN_0c85475c(uVar4,0x2cc99368,0x2cc9e840,0x158);
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x34))();
    if (iVar2 == 0) {
      FUN_0c85475c(3,0x2cc960e0,0x2cc9e840,0x158,0x2cc9e8a8,0x2cc9e850,0x2cb343d8,0x2cc9e270);
      FUN_0c124180(0x2cc9e324,0x158,0);
      uVar4 = 0;
      goto LAB_0c8233f2;
    }
    uStack_38 = 0;
    iVar3 = get_prop_vibration_on_arg(param_1,&uStack_38,*in_stack_00000004,in_stack_00000004[1]);
    if (iVar3 == 0) {
      FUN_0c85475c(3,0x2cc9e404,0x2cc9e840,0x15b);
    }
    else {
      uVar7 = FUN_0c7e3ad4(iVar2,uStack_38);
      iVar2 = (int)uVar7;
      if (iVar2 != 0) {
        uVar4 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar7 >> 0x20),in_stack_00000004[2],
                             in_stack_00000004[3]);
        pcStack_34 = (char *)0x2cb31d9c;
        piVar1 = (int *)FUN_0c851a40(param_1);
        iStack_30 = 0x2cda8b98;
        ppcStack_2c = &pcStack_34;
        iStack_28 = iVar2;
        uStack_24 = uVar4;
        piStack_20 = &iStack_30;
        if (*(code **)(*piVar1 + 0x58) == (code *)&UNK_0c8b3f1d) {
          pcVar5 = (code *)&UNK_0c8e225d;
        }
        else {
          (**(code **)(*piVar1 + 0x58))(piVar1,&iStack_30);
          if (piStack_20 != &iStack_30) {
            if (piStack_20 != (int *)0x0) {
              (**(code **)(*piStack_20 + 0x14))();
            }
            goto LAB_0c82335e;
          }
          pcVar5 = *(code **)(iStack_30 + 0x10);
        }
        (*pcVar5)(&iStack_30);
LAB_0c82335e:
        if ((pcStack_34 == (char *)0x0) || (*pcStack_34 == '\0')) {
          lVar8 = 0x200000000;
        }
        else {
          lVar8 = heartrate_measure_cb(param_1);
        }
        detail_refresh(param_1,uVar4);
        return lVar8;
      }
      FUN_0c85475c(3,0x2cc9e638,0x2cc9e840,0x161,uStack_38);
    }
  }
  uVar6 = 3;
LAB_0c8232de:
  return (ulonglong)uVar6 << 0x20;
}


