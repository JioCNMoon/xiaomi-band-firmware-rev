// FUN_0c822638 @ 0xc822638  (thumb)

undefined8 FUN_0c822638(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 auStack_1c [2];
  
  if (in_stack_00000000 == 1) {
    piVar1 = (int *)FUN_0c81f69c();
    if (piVar1 == (int *)0x0) {
      FUN_0c85475c(2,0x2cc99368,0x2cc9e35c,0xf0);
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x34))();
      if (iVar2 == 0) {
        FUN_0c85475c(3,0x2cc960e0,0x2cc9e35c,0xf0,0x2cc9e3c8,0x2cc9e370,0x2cb343d8,0x2cc9e270);
        FUN_0c124180(0x2cc9e324,0xf0,0);
      }
      else {
        auStack_1c[0] = 0;
        iVar3 = get_prop_vibration_on_arg
                          (param_1,auStack_1c,*in_stack_00000004,in_stack_00000004[1]);
        if (iVar3 == 0) {
          FUN_0c85475c(3,0x2cc9e404,0x2cc9e35c,0xf3);
          return 0x300000000;
        }
        iVar3 = FUN_0c7e3ad4(iVar2,auStack_1c[0]);
        if (iVar3 == 0) {
          FUN_0c85475c(3,0x2cc9e430,0x2cc9e35c,0xf9,auStack_1c[0]);
          return 0x300000000;
        }
        iVar4 = FUN_0c7f893c();
        if (iVar4 != 0) {
          FUN_0c7e3328(iVar2,iVar3);
          Sep(iVar4,iVar3);
          return 0x300000000;
        }
      }
      FUN_0c85475c(3,0x2cc9e460,0x2cc9e35c,0xff);
    }
  }
  return 0x300000000;
}


