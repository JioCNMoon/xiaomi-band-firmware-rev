// Thu @ 0xc7f5d28  (thumb)

undefined8 Thu(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  code *pcVar3;
  int iStack_28;
  undefined4 uStack_24;
  int *piStack_18;
  
  uVar1 = execute_scene(param_1,param_2,*param_3,param_3[1],uRam2013ceb4);
  piVar2 = (int *)FUN_0c851a40(param_1);
  iStack_28 = 0x2cda6fc4;
  uStack_24 = uVar1;
  piStack_18 = &iStack_28;
  if (*(code **)(*piVar2 + 0x54) == (code *)&UNK_0c8b3f11) {
    pcVar3 = (code *)&UNK_0c8b47f5;
  }
  else {
    (**(code **)(*piVar2 + 0x54))(piVar2,&iStack_28);
    if (piStack_18 != &iStack_28) {
      if (piStack_18 == (int *)0x0) {
        return 0x100000001;
      }
      (**(code **)(*piStack_18 + 0x14))();
      return 0x100000001;
    }
    pcVar3 = *(code **)(iStack_28 + 0x10);
  }
  (*pcVar3)(&iStack_28);
  return 0x100000001;
}


