// on_snap_breath_reminder_destroy_2 @ 0xc3daff8  (thumb)

void on_snap_breath_reminder_destroy_2(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  FUN_0c3a0924(param_2);
  puVar1 = (undefined4 *)FUN_0c3a094c();
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  if (puVar1[2] != 0) {
    piVar3 = (int *)*puVar1;
LAB_0c3ded24:
    if (piVar3 != puVar1 + 1) {
      while( true ) {
        if (*(int *)(piVar3[5] + 0x90) != 0) {
          FUN_0c3dd8a8(piVar3[5],param_2);
        }
        piVar2 = (int *)piVar3[1];
        if ((int *)piVar3[1] == (int *)0x0) break;
        do {
          piVar3 = piVar2;
          piVar2 = (int *)*piVar3;
        } while ((int *)*piVar3 != (int *)0x0);
        if (piVar3 == puVar1 + 1) {
          return;
        }
      }
      do {
        piVar2 = (int *)piVar3[2];
        bVar4 = piVar3 == (int *)*piVar2;
        piVar3 = piVar2;
        if (bVar4) break;
        piVar3 = (int *)piVar2[2];
      } while (piVar2 != (int *)*piVar3);
      goto LAB_0c3ded24;
    }
  }
  return;
}


