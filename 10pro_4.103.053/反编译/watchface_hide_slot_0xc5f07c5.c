// watchface_hide_slot @ 0xc5f07c5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 watchface_hide_slot(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_19 [5];
  
  if (*(code **)(*param_1 + 8) == _DAT_0c5f0838) {
    iVar3 = param_1[4];
    if (iVar3 == 0) {
      return 0xffffffff;
    }
  }
  else {
    iVar3 = (**(code **)(*param_1 + 8))();
    if (iVar3 == -1) {
      return 0xffffffff;
    }
    iVar3 = param_1[4];
  }
  uVar1 = func_0x0c5ebf10(iVar3);
  auStack_19[0] = (undefined1)uVar1;
  func_0x0ca4ef40(6,0,_DAT_0c5f0844,_DAT_0c5f0840,_DAT_0c5f083c,uVar1);
  piVar2 = (int *)func_0x0c5eff8c(7);
  piVar2[4] = param_1[4];
  (**(code **)(*piVar2 + 0x18))(piVar2,auStack_19,0);
  (**(code **)(*piVar2 + 0x14))(piVar2);
  func_0x0c5f0124(piVar2);
  func_0x0c5ed540(iVar3);
  return 0;
}


