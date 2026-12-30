// FUN_0c372b1c @ 0xc372b1c  (thumb)

void FUN_0c372b1c(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  FUN_0c130d20(7,0x2cb72440,0x2cb723c4);
  FUN_0c372a5c(param_1,2);
  piVar3 = piRam2010a784;
  if ((uint)(*(int *)(param_1 + 0xc) * -0x33333333) < 0x33333334) {
joined_r0x0c372b4c:
    if (piVar3 != (int *)0x2010a788) {
      if (((undefined4 *)piVar3[4] != (undefined4 *)0x0) &&
         (pcVar1 = (code *)**(undefined4 **)piVar3[4], pcVar1 != (code *)&UNK_0c426bc5)) {
        (*pcVar1)();
      }
      piVar2 = (int *)piVar3[1];
      if ((int *)piVar3[1] == (int *)0x0) {
        do {
          piVar2 = (int *)piVar3[2];
          bVar4 = piVar3 == (int *)*piVar2;
          piVar3 = piVar2;
          if (bVar4) break;
          piVar3 = (int *)piVar2[2];
        } while (piVar2 != (int *)*piVar3);
      }
      else {
        do {
          piVar3 = piVar2;
          piVar2 = (int *)*piVar3;
        } while (piVar2 != (int *)0x0);
      }
      goto joined_r0x0c372b4c;
    }
    FUN_0c372a5c(param_1,0);
  }
  return;
}


