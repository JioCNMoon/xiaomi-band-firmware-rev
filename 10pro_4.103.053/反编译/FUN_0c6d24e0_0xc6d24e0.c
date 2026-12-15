// FUN_0c6d24e0 @ 0xc6d24e0  (thumb)

undefined4 FUN_0c6d24e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_2 == 0) {
    return 0;
  }
  if ((param_1 == 0) || (iVar1 = FUN_0c6d1878(), iVar1 == 0)) {
LAB_0c6d252e:
    uVar5 = 0;
  }
  else {
    iVar2 = func_0x0c597140(param_1,0x2cc6e15c);
    if (iVar2 == 0) {
      iVar2 = FUN_0c1ff808(param_2,0x2cc6e174);
      iVar3 = FUN_0c1ff808(param_2,0x2cbeab10);
      iVar4 = FUN_0c200298(iVar2);
      if ((iVar4 == 0) || (iVar4 = FUN_0c200298(iVar3), iVar4 == 0)) goto LAB_0c6d2524;
      (**(code **)(iVar1 + 0x1c))(iVar1,*(undefined1 *)(iVar2 + 0x18),*(undefined4 *)(iVar3 + 0x18))
      ;
    }
    else {
LAB_0c6d2524:
      iVar2 = func_0x0c597140(param_1,0x2cc6e180);
      if (iVar2 != 0) goto LAB_0c6d252e;
      if (*(code **)(iVar1 + 0x8c) != (code *)0x0) {
        (**(code **)(iVar1 + 0x8c))(iVar1,param_2);
      }
    }
    uVar5 = 1;
  }
  return uVar5;
}


