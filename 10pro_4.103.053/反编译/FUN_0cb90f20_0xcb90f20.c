// FUN_0cb90f20 @ 0xcb90f20  (thumb)

undefined4 FUN_0cb90f20(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    return 1;
  }
  if (*(short *)(param_2 + 10) == 0) {
    uVar2 = 0x2cbd9f88;
  }
  else {
    uVar2 = 0x2cd744c0;
  }
  FUN_0cb5f1e4(0x2cd7453c,uVar2,param_1,*param_1);
  if (param_1[3] != 0) {
    if (*(short *)(param_2 + 10) != 0) {
      uVar3 = param_1[2] | 2;
      param_1[2] = uVar3;
      goto LAB_0cb90f58;
    }
    if ((*(byte *)(param_1 + 1) & 1) == 0) {
      if (pcRam2014f94c != (code *)0x0) {
        (*pcRam2014f94c)();
        uVar3 = param_1[2];
        goto LAB_0cb90f58;
      }
    }
    else if (pcRam2014f914 != (code *)0x0) {
      (*pcRam2014f914)();
    }
  }
  uVar3 = param_1[2];
LAB_0cb90f58:
  if ((uVar3 & 3) == 0) {
    iVar1 = FUN_0cb5fbc8(0x2014f99c,param_1);
    if (iVar1 != 0) {
      FUN_0cb5fd00(0x2014f99c,param_1);
    }
    if (param_1[3] != 0) {
      if (*(byte *)(param_1 + 1) < 3) {
        FUN_0cb881ac();
      }
      else {
        FUN_0cb88b10(param_1[3],0);
      }
    }
    FUN_0cb5f1e4(0x2cd7450c,param_1,*param_1);
    if (param_1 == puRam2014f9a4) {
      puRam2014f9a4 = (undefined4 *)0x0;
    }
    FUN_0cbb5f4c(param_1 + -2);
  }
  return 1;
}


