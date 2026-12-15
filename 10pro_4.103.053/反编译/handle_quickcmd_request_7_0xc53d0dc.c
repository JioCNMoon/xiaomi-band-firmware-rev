// handle_quickcmd_request_7 @ 0xc53d0dc  (thumb)

undefined4 * handle_quickcmd_request_7(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[5];
  *param_1 = 0x2cdbb11c;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c9c1c5c(piVar2);
  }
  if ((int)((uint)*(byte *)(param_1 + 1) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[3],param_1[1] & 0xfffffffe);
    FUN_0c9c1eac(param_1,0x1c);
    return param_1;
  }
  FUN_0c9c1eac(param_1,0x1c);
  return param_1;
}


