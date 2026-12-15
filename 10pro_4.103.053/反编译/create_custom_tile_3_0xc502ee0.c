// create_custom_tile_3 @ 0xc502ee0  (thumb)

undefined4 * create_custom_tile_3(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  puVar1 = (undefined4 *)(param_1 + 0xc);
  piVar4 = (int *)*puVar1;
  if (piVar4 != (int *)0x0) {
    piVar3 = *(int **)(param_1 + 0x10);
    if (piVar4 != piVar3) {
      do {
        while( true ) {
          piVar2 = (int *)piVar3[-2];
          piVar3 = piVar3 + -6;
          if (piVar3 != piVar2) break;
          (**(code **)(*piVar3 + 0x10))(piVar3);
          if (piVar4 == piVar3) goto LAB_0c50b75c;
        }
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x14))();
        }
      } while (piVar4 != piVar3);
LAB_0c50b75c:
      piVar3 = (int *)*puVar1;
    }
    *(int **)(param_1 + 0x10) = piVar4;
    FUN_0c9c1eac(piVar3,*(int *)(param_1 + 0x14) - (int)piVar3);
  }
  return puVar1;
}


