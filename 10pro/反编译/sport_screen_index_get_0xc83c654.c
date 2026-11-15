// sport_screen_index_get @ 0xc83c654  (FUN_0c3a2658)

undefined4 * sport_screen_index_get(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  
  piVar1 = (int *)param_1[8];
  *param_1 = 0x2cda913c;
  if (piVar1 == param_1 + 4) {
    pcVar3 = *(code **)(*piVar1 + 0x10);
    if (pcVar3 == (code *)&UNK_0c8fa1dd) goto LAB_0c83c67a;
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_0c83c67a;
    pcVar3 = *(code **)(*piVar1 + 0x14);
    if (pcVar3 == (code *)&UNK_0c8fa1e9) {
      func_0x0c688864(piVar1,8);
      goto LAB_0c83c67a;
    }
  }
  (*pcVar3)();
LAB_0c83c67a:
  piVar1 = (int *)param_1[3];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    func_0x0c15ca60(piVar1);
    return param_1;
  }
  return param_1;
}


