// media_protocol_send_ui @ 0xc94b55c  (FUN_0c3a2658)

int * media_protocol_send_ui(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x30))();
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    iVar2 = (**(code **)(*piVar1 + 8))(piVar1);
    if (iVar2 != 0x30) break;
    piVar1 = (int *)(**(code **)(*piVar1 + 0x30))(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 8))();
  if (iVar2 != 0x31) {
    return (int *)0x0;
  }
  return piVar1;
}


