// bt_socket_server_receive @ 0xc12a6e4  (FUN_0c3a2658)

undefined4 bt_socket_server_receive(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    puVar2 = (undefined4 *)func_0x0c124180(0x2cb29f24,0x44,0);
    *puVar2 = 0;
    return 0;
  }
  piVar1 = (int *)*param_1;
  while (piVar1 != (int *)0x0) {
    iVar3 = *piVar1;
    func_0x0c138ff8(piVar1);
    piVar1 = (int *)iVar3;
  }
  *param_1 = 0;
  return 0;
}


