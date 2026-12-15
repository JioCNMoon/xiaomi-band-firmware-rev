// FUN_0c8cb20c @ 0xc8cb20c  (thumb)

undefined4 FUN_0c8cb20c(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (param_1[2] != param_2) {
    iVar1 = (**(code **)(param_1[1] + 0x10))(*param_1);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccca9e4,0x2cc66bd0,0x2cdfefd0);
      uVar2 = 0xffffffff;
    }
    else {
      iVar4 = param_1[3];
      if (iVar4 != 0) {
        iVar3 = iVar4;
        do {
          if (*(int *)(iVar3 + 0x10) != 0) {
            FUN_0ca57f88();
            *(undefined4 *)(iVar3 + 0x10) = 0;
          }
          iVar3 = iVar3 + 8;
        } while (iVar3 != iVar4 + 0x60);
        if (*(int *)(iVar4 + 0xbc) != 0) {
          FUN_0ca57f88();
        }
        FUN_0ca57f88(iVar4);
      }
      uVar2 = 0;
      param_1[2] = param_2;
      param_1[3] = iVar1;
    }
    return uVar2;
  }
  return 0;
}


