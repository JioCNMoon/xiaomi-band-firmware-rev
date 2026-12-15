// handle_quickcmd_request_14 @ 0xc53ec78  (thumb)

undefined4 * handle_quickcmd_request_14(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[0x65];
  *param_1 = 0x2cdbb234;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c9c1c5c(piVar2);
    FUN_0c9c1eac(param_1,0x198);
    return param_1;
  }
  FUN_0c9c1eac(param_1,0x198);
  return param_1;
}


