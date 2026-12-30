// FUN_0c9a32b8 @ 0xc9a32b8  (thumb)

void FUN_0c9a32b8(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x8d) << 0x1f)) {
    func_0x0ca00ac0(2,0x2ccab34c,0x461,0x2cdba48c,0x2ccab438);
    return;
  }
  if (0 < *(int *)(param_1 + 0x70)) {
    piVar2 = (int *)(*(int *)(param_1 + 0x68) + -4);
    iVar1 = 0;
    do {
      piVar2 = piVar2 + 1;
      if (*piVar2 == param_2) {
        FUN_0c9a31d0();
        return;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != *(int *)(param_1 + 0x70));
  }
  return;
}


