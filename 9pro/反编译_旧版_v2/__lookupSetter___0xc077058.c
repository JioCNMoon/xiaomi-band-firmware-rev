// __lookupSetter__ @ 0xc077058  (thumb)

char * __lookupSetter__(uint param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  
  if (99999999 < param_1) {
    if (param_1 < 1000000000) {
      pcVar2 = param_2 + 1;
      *param_2 = (char)(param_1 / 100000000) + '0';
    }
    else {
      func_0x0c4349f0(param_2,(param_1 / 100000000) * 2 + 0x2c5e7570,2,999999999,param_4);
      pcVar2 = param_2 + 2;
    }
    uVar4 = (param_1 % 100000000) / 10000;
    func_0x0c4349f0(pcVar2,(uVar4 / 100) * 2 + 0x2c5e7570,2);
    uVar1 = (param_1 % 100000000) % 10000;
    func_0x0c4349f0(pcVar2 + 2,(uVar4 % 100) * 2 + 0x2c5e7570);
    func_0x0c4349f0(pcVar2 + 4,(uVar1 / 100) * 2 + 0x2c5e7570,2);
    func_0x0c4349f0(pcVar2 + 6,(uVar1 % 100) * 2 + 0x2c5e7570,2);
    return pcVar2 + 8;
  }
  if (param_1 < 10000) {
    if (param_1 < 100) {
      if (param_1 < 10) {
        *param_2 = (char)param_1 + '0';
        return param_2 + 1;
      }
      func_0x0c4349f0(param_2,param_1 * 2 + 0x2c5e7570,2,9999,param_4);
      return param_2 + 2;
    }
    uVar1 = param_1 / 100;
    iVar3 = (param_1 % 100) * 2 + 0x2c5e7570;
    if (param_1 < 1000) {
      *param_2 = (char)(uVar1 + 0x30);
      func_0x0c4349f0(param_2 + 1,iVar3,2,uVar1 + 0x30,param_4);
      return param_2 + 3;
    }
    func_0x0c4349f0(param_2,uVar1 * 2 + 0x2c5e7570,2,uVar1,param_4);
    pcVar2 = param_2;
  }
  else {
    uVar1 = param_1 / 10000;
    if (param_1 < 1000000) {
      if (param_1 < 100000) {
        pcVar2 = param_2 + 1;
        *param_2 = (char)uVar1 + '0';
      }
      else {
        func_0x0c4349f0(param_2,uVar1 * 2 + 0x2c5e7570,2,uVar1,param_4);
        pcVar2 = param_2 + 2;
      }
    }
    else {
      iVar3 = (uVar1 % 100) * 2 + 0x2c5e7570;
      if (param_1 < 10000000) {
        *param_2 = (char)(uVar1 / 100) + '0';
        func_0x0c4349f0(param_2 + 1,iVar3,2,10000000,param_4);
        pcVar2 = param_2 + 3;
      }
      else {
        func_0x0c4349f0(param_2,(uVar1 / 100) * 2 + 0x2c5e7570,2,10000000,param_4);
        func_0x0c4349f0(param_2 + 2,iVar3);
        pcVar2 = param_2 + 4;
      }
    }
    func_0x0c4349f0(pcVar2,((param_1 % 10000) / 100) * 2 + 0x2c5e7570,2,10000,param_4);
    iVar3 = ((param_1 % 10000) % 100) * 2 + 0x2c5e7570;
  }
  func_0x0c4349f0(pcVar2 + 2,iVar3);
  return pcVar2 + 4;
}


