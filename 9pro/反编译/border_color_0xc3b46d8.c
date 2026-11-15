// border_color @ 0xc3b46d8  (thumb)

undefined4 border_color(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    iVar1 = func_0x0c417d3a(0x2c6ae445,param_1,param_3,*param_1,param_4);
    func_0x0c41d788();
    if (iVar1 == 0) {
      uRam200c9ab4 = 1;
      return 1;
    }
  }
  return 0;
}


