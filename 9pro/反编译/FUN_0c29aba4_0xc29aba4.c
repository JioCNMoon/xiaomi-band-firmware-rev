//  @ 0xc29aba4  (thumb)

void FUN_0c29aba4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = iRam200cf018;
  if (iRam200cf018 == 0) {
    return;
  }
  func_0x0c1bbaba(param_1,1,param_3,0x200cf018,param_4);
  if (param_2 < 1) {
    cVar1 = *(char *)(iVar2 + param_2 * 2 + 0x1d6);
    if (cVar1 == '\x01') {
      uVar3 = 0x2c6cb90e;
    }
    else if (cVar1 == '\x02') {
      uVar3 = 0x2c6cb91c;
    }
    else {
      if (cVar1 != '\x03') goto LAB_0c29abbc;
      uVar3 = 0x2c6cb928;
    }
    uVar3 = func_0x0c0645e0(uVar3);
    func_0x0c3bdb78(param_1,0x2c64bb12,uVar3);
  }
  else {
LAB_0c29abbc:
    func_0x0c1bba44(param_1,1);
  }
  return;
}


