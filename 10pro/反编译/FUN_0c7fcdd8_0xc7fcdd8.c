// FUN_0c7fcdd8 @ 0xc7fcdd8  (thumb)

void FUN_0c7fcdd8(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)param_1[1];
  do {
    if (piVar1 == param_1) {
      return;
    }
    while ((piVar1[3] != param_4 || (piVar1[2] == 0))) {
      piVar1 = (int *)piVar1[1];
      if (piVar1 == param_1) {
        return;
      }
    }
    FUN_0c7dabbc(piVar1[2],param_2,param_3,param_4,piVar1[4]);
    bt_service_cleanup(param_2,piVar1[4]);
    piVar2 = (int *)piVar1[1];
    *(int **)(*piVar1 + 4) = piVar2;
    *piVar2 = *piVar1;
    param_1[2] = param_1[2] + -1;
    FUN_0c688864(piVar1,0x14);
    piVar1 = piVar2;
  } while( true );
}


