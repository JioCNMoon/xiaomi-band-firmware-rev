// bt_status_handler @ 0xc1772b4  (thumb)

void bt_status_handler(undefined4 param_1,int *param_2)

{
  int *extraout_r1;
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_2;
  *param_2 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    piVar1 = param_2;
    if (param_2[1] == 0) {
      func_0x0c064b8a(0x2c65dea0,0xb54d);
      piVar1 = extraout_r1;
    }
    func_0x0c14ac2e(piVar1 + 4);
    func_0x0c14ad54(param_1,param_2);
  }
  return;
}


