// FUN_0c9a142c @ 0xc9a142c  (thumb)

void FUN_0c9a142c(int param_1,uint param_2)

{
  int iVar1;
  
  if ((int)((uint)*(byte *)(param_1 + 0x8d) << 0x1f) < 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x68) + *(int *)(param_1 + 100) * 4);
    if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x28) != 0)) && (*(byte *)(iVar1 + 0x2c) != param_2)) &&
       (*(code **)(iVar1 + 8) != (code *)0x0)) {
      (**(code **)(iVar1 + 8))(*(int *)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x24),param_2);
      *(char *)(iVar1 + 0x2c) = (char)param_2;
    }
    FUN_0c9a03dc(param_1);
    return;
  }
  func_0x0ca00ac0(2,0x2ccab34c,0x506,0x2cdba454,0x2ccab438);
  return;
}


