// loca_id @ 0xc17cef4  (FUN_0c3a2658)

void loca_id(undefined4 param_1,char *param_2)

{
  int iVar1;
  
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    func_0x0c1306b4(0x2ccdb824);
    return;
  }
  if (*param_2 == '/') {
    func_0x0c1306b4(param_2);
    return;
  }
  iVar1 = FUN_0c1425b4(0x2ccdb830);
  if (iVar1 == 0) {
    iVar1 = 0x2ccdb824;
  }
  if ((*param_2 == '.') && (param_2[1] == '\0')) {
    func_0x0c1306b4(iVar1);
    return;
  }
  func_0x0c17e288(param_1,iVar1,param_2);
  return;
}


