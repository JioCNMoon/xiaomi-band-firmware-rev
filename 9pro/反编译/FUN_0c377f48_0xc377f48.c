// FUN_0c377f48 @ 0xc377f48  (thumb)

void FUN_0c377f48(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = update_label();
  if (iVar1 == 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x34);
    piVar3 = *(int **)(param_1 + 0x3c);
    while (piVar3 != (int *)(param_1 + 0x38)) {
      if ((param_3 == piVar3[3]) && (piVar3[2] != 0)) {
        FUN_0c35a9a8(piVar3[2],uVar4,param_1 + 8,param_3,piVar3[4]);
        FUN_0c14ae90(uVar4,piVar3[4]);
        piVar2 = (int *)piVar3[1];
        *(int **)(*piVar3 + 4) = piVar2;
        *piVar2 = *piVar3;
        *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
        FUN_0c4908d4(piVar3,0x14);
        piVar3 = piVar2;
      }
      else {
        piVar3 = (int *)piVar3[1];
      }
    }
    FUN_0c377bc8(param_1,param_2,param_3);
  }
  return;
}


