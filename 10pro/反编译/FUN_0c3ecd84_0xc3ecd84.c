// FUN_0c3ecd84 @ 0xc3ecd84  (thumb)

int FUN_0c3ecd84(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  
  piVar4 = *(int **)(param_1 + 0x14);
  if (piVar4 == (int *)(param_1 + 0x18)) {
LAB_0c3ece06:
    if (*(char *)(param_1 + 0x150) != '\x02') {
      return 0;
    }
    uVar2 = FUN_0c3eeee4();
    iVar1 = FUN_0c3eb660(uVar2,param_1 + 0x20,*(undefined4 *)(param_1 + 0x10),0,param_1 + 0x20);
    return iVar1;
  }
  do {
    iVar1 = (**(code **)(*(int *)piVar4[7] + 8))();
    if (iVar1 != 0) {
      uVar2 = (**(code **)(*(int *)piVar4[7] + 0x24))();
      FUN_0c130d20(3,0x2cb81884,0x2cb81674,0x2cb81874,uVar2,iVar1);
    }
    piVar3 = (int *)piVar4[1];
    if ((int *)piVar4[1] == (int *)0x0) {
      do {
        piVar3 = (int *)piVar4[2];
        bVar5 = piVar4 == (int *)*piVar3;
        piVar4 = piVar3;
        if (bVar5) break;
        piVar4 = (int *)piVar3[2];
      } while (piVar3 != (int *)*piVar4);
    }
    else {
      do {
        piVar4 = piVar3;
        piVar3 = (int *)*piVar4;
      } while (piVar3 != (int *)0x0);
    }
    if (piVar4 == (int *)(param_1 + 0x18)) {
      if (iVar1 != 0) {
        return iVar1;
      }
      goto LAB_0c3ece06;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
  } while( true );
}


