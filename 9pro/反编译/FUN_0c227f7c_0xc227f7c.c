//  @ 0xc227f7c  (thumb)

void FUN_0c227f7c(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_1;
  uVar2 = param_2;
  func_0x0c06b0e8(6,0x2c69f122,0x2c69cf80,0x2c6a15ec,param_1,param_2);
  if ((cRam200a405e != '\0') && ((param_1 == 3 || (param_1 - 5U < 2)))) {
    if (sRam200cb104 == 0) {
      func_0x0c06b0e8(6,0x2c69f141,0x2c69cf80,0x2c6a15ec,iVar3,uVar2);
      return;
    }
    cRam200a405e = '\0';
    if ((param_1 == 5) || (param_1 == 6)) {
      func_0x0c47e670(param_1);
    }
    cVar1 = '\0';
    goto LAB_0c227fd4;
  }
  switch(param_1) {
  case 3:
    cVar1 = cRam200cb070;
    if (cRam200cb070 == '\x03') goto LAB_0c227fd4;
    if (cRam200cb070 == '\x02') {
      return;
    }
    goto code_r0x0c228002;
  case 4:
    uRam200cb0f4 = 0;
    uRam200cb0f2 = 0;
    cRam200cb070 = 4;
    func_0x0c47b854(6);
    FUN_0c227e0c(0);
    return;
  case 5:
    uVar2 = 5;
    break;
  case 6:
    uVar2 = 6;
    break;
  case 7:
    quarticInOut(param_2);
    return;
  default:
    if (cRam200cb070 != '\x02') {
      return;
    }
    cVar1 = '\x04';
    goto LAB_0c227fd4;
  }
  func_0x0c47e670(uVar2);
code_r0x0c228002:
  cVar1 = '(';
LAB_0c227fd4:
  func_0x0c47b854(cVar1);
  return;
}


