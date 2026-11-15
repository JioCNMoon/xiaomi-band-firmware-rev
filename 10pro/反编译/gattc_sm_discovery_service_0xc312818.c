// gattc_sm_discovery_service @ 0xc312818  (FUN_0c3a2658)

void gattc_sm_discovery_service
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)func_0x0c311e88();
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
    func_0x0c10f680(*puVar1,2,piVar2[2],0,param_4);
    piVar2 = (int *)*piVar2;
  } while( true );
}


