// FUN_0c312818 @ 0xc312818  (thumb)

void FUN_0c312818(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  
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
    FUN_0c10f680(*puVar1,2,piVar2[2],0,param_4);
    piVar2 = (int *)*piVar2;
  } while( true );
}


