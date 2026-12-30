// FUN_0c1240e8 @ 0xc1240e8  (thumb)

void FUN_0c1240e8(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  decode_start_networking_frame();
  iVar1 = FUN_0c114408(param_1,0xf0,0);
  if ((((-1 < iVar1) && (param_1 != 0)) && (iVar1 = *(int *)(param_1 + 0xdc), iVar1 != 0)) &&
     (*(int *)(iVar1 + 0x78) == 3)) {
    *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) & 0xfff00000;
    piVar3 = (int *)(iVar1 + 0x80);
    piVar2 = (int *)*piVar3;
    bVar4 = piVar2 == piVar3;
    if (bVar4) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar2 = piVar2 + -8;
    }
    if (bVar4) {
      *(int **)(param_1 + 0xe0) = piVar3;
    }
    if (!bVar4) {
      *(int **)(param_1 + 0xe0) = piVar2;
    }
    FUN_0c1143b4();
    return;
  }
  FUN_0c1143b4();
  return;
}


