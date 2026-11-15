//  @ 0xc2dd1cc  (thumb)

int FUN_0c2dd1cc(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  
  if (param_1 == (char *)0x0) {
    func_0x0c06b0e8(3,0x2c6e3ff3,0x2c68b4ac,0x2c6e4b4e);
    return 1;
  }
  func_0x0c06b0e8(6,0x2c6e4014,0x2c68b4ac,0x2c6e4b4e,param_1 + 8,
                  ((uint)(byte)param_1[0x30] << 0x19) >> 0x1f);
  iVar2 = FUN_0c2d5234(param_1,0);
  if (iVar2 == 0) {
    iVar2 = func_0x0c2606ac(0xc);
    cVar1 = func_0x0c2606ac(1);
    if (iVar2 == 0) goto LAB_0c2dd214;
    if ((byte)param_1[1] == 0x10) {
      if ((cVar1 == '\x04') || (iVar4 = func_0x0c27b3cc(iVar2), iVar4 == 0)) {
        iVar4 = 3;
      }
      else {
        iVar4 = 0;
      }
    }
    else if ((byte)param_1[1] - 0x11 < 2) {
      iVar4 = 3;
    }
    else {
      iVar4 = 0;
    }
    lVar5 = func_0x0c2606ac(0x11);
    if (lVar5 == 0) goto LAB_0c2dd218;
    iVar2 = 4;
  }
  else {
LAB_0c2dd214:
    iVar2 = 0;
    iVar4 = 0;
LAB_0c2dd218:
    iVar3 = FUN_0c2d5f0c(&UNK_0c3551f3,*param_1);
    if (iVar3 == 0) {
      if (iVar4 == 0) goto LAB_0c2dd29e;
    }
    else if (iVar4 == 0) {
      func_0x0c06b0e8(6,0x2c6e402e,0x2c68b4ac,0x2c6e4b4e);
      if (iVar2 == 0) {
        iVar2 = 2;
      }
      else if (*param_1 == '\x01') {
        iVar2 = 5;
      }
      else {
        iVar2 = 2;
      }
      goto LAB_0c2dd242;
    }
    iVar2 = 3;
  }
LAB_0c2dd242:
  func_0x0c06b0e8(4,0x2c6e4069,0x2c68b4ac,0x2c6e4b4e,iVar2);
  if (iVar2 != 2) {
    return iVar2;
  }
LAB_0c2dd29e:
  func_0x0c2de660(*param_1);
  FUN_0c2dd18c();
  FUN_0c2d5f84(&UNK_0c3583eb,param_1[1]);
  param_1[0x30] = param_1[0x30] & 0x62U | 0x85;
  func_0x0c2dfa10(param_1,2);
  FUN_0c2d7c2c(uRam200d05cc & 0xffffffe3 | 4,0);
  func_0x0c3b466c(0x430004,0);
  return 0;
}


