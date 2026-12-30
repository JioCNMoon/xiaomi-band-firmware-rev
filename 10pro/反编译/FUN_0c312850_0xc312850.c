// FUN_0c312850 @ 0xc312850  (thumb)

void FUN_0c312850(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 auStack_28 [2];
  int *piStack_20;
  
  puVar1 = (undefined4 *)FUN_0c311e88();
  piVar2 = (int *)puVar1[2];
  do {
    if (piVar2 == (int *)0x0) {
      return;
    }
    while (((char)piVar2[1] != param_1 || (piVar2[2] < 0))) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        return;
      }
    }
    auStack_28[0] = 1;
    piStack_20 = piVar2;
    FUN_0c10f680(*puVar1,1,piVar2[2],auStack_28);
    piVar2 = (int *)*piVar2;
  } while( true );
}


