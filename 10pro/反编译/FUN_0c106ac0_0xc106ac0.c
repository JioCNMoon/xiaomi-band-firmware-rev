// FUN_0c106ac0 @ 0xc106ac0  (thumb)

undefined4 FUN_0c106ac0(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  
  if ((param_3 & 3) != 1) {
    FUN_0c130d20(3,0x2cb248b0,0x2ccbf4f8,param_4,param_4);
    return 0xfffffff3;
  }
  iVar1 = func_0x0c4c9518(param_2,0x2cb262cc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = func_0x0c4c9518(param_2,0x2cb262d8);
    uVar2 = 1;
    if (iVar1 != 0) {
      iVar1 = func_0x0c4c9518(param_2,0x2cb262e4);
      uVar2 = 2;
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cb262f0,0x2ccbf4f8,param_2,param_4);
        return 0xfffffffe;
      }
    }
  }
  iVar1 = screen_init(0x48);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 4) = uVar2;
    *(int *)(param_1 + 0x14) = iVar1;
    return 0;
  }
  FUN_0c130d20(3,0x2cb2630c,0x2ccbf4f8,0,param_4);
  return 0xfffffff4;
}


