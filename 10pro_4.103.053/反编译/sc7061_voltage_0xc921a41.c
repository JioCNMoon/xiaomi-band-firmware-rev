// sc7061_voltage @ 0xc921a41  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sc7061_voltage(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  code *pcVar2;
  undefined4 uStack_20;
  uint auStack_1c [2];
  
  uStack_20 = 0;
  auStack_1c[0] = func_0x0c922f34(param_1,&uStack_20);
  if (-1 < (int)auStack_1c[0]) {
    if (param_3 == 7) {
      uVar1 = 0x58;
      pcVar2 = _DAT_0c921af0;
    }
    else {
      if (param_3 != 8) {
        func_0x0ca4ef40(6,0,_DAT_0c921aec,_DAT_0c921ae8,_DAT_0c921ae4,param_3);
        auStack_1c[0] = 0xffffffff;
        goto LAB_0c921a7c;
      }
      uVar1 = 0x8a;
      pcVar2 = _DAT_0c921b00;
    }
    if (uVar1 <= auStack_1c[0]) {
      (*pcVar2)(uStack_20,auStack_1c,param_2);
      func_0x0c92304c(uStack_20);
      goto joined_r0x0c921aa8;
    }
    func_0x0ca4ef40(3,0,_DAT_0c921b04,_DAT_0c921ae8,_DAT_0c921ae4,auStack_1c[0],uVar1,param_3);
    auStack_1c[0] = 0xffffffff;
  }
LAB_0c921a7c:
  func_0x0c92304c(uStack_20);
joined_r0x0c921aa8:
  if ((int)auStack_1c[0] < 0) {
    func_0x0ca4ef40(3,0,_DAT_0c921afc,_DAT_0c921af8,_DAT_0c921af4);
    return;
  }
  return;
}


