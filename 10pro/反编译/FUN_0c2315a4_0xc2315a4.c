// FUN_0c2315a4 @ 0xc2315a4  (thumb)

undefined4 FUN_0c2315a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  if ((((*(int *)(param_1 + 0x20) != 0) &&
       (pcVar3 = *(code **)(param_1 + 0x24), pcVar3 != (code *)0x0)) &&
      (piVar1 = *(int **)(param_1 + 0x1c), piVar1 != (int *)0x0)) &&
     ((param_1 == *piVar1 && ((ushort)((short)piVar1[1] + 0xc0ccU) < 0x20)))) {
    iVar2 = piVar1[0xe];
    if (iVar2 != 0) {
      (*pcVar3)(*(undefined4 *)(param_1 + 0x28),iVar2,iVar2,pcVar3,param_4);
      pcVar3 = *(code **)(param_1 + 0x24);
      piVar1 = *(int **)(param_1 + 0x1c);
    }
    (*pcVar3)(*(undefined4 *)(param_1 + 0x28),piVar1);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return 0;
  }
  return 0xfffffffe;
}


