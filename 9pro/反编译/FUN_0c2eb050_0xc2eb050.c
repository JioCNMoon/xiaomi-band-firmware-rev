//  @ 0xc2eb050  (thumb)

undefined4 FUN_0c2eb050(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cStack_18;
  
  cStack_18 = (char)param_2;
  switch(param_1) {
  case 3:
    if (iRam200ba444 == 0) {
      return 0;
    }
    if (cStack_18 == '\x01') {
      FUN_0c2eafec(0x200cc430);
      func_0x0c06b0e8(6,0x2c6eaaf1,0x2c6e92a0,0x2c6ebbfa);
    }
    *(char *)(iRam200ba444 + 3) = cStack_18;
    break;
  case 4:
  case 5:
  case 6:
    if (iRam200ba444 == 0) {
      return 0;
    }
    if (param_1 == 5) {
      func_0x0c3cb868(((param_2 & 0xff) == 1) * '\x02');
      *(char *)(iRam200ba444 + 5) = cStack_18;
    }
    else if (param_1 == 6) {
      if ((param_2 & 0xff) == 1) {
        func_0x0c4356f0();
      }
      else {
        func_0x0c3cc894(0x2c6ac7b4);
      }
      *(char *)(iRam200ba444 + 6) = cStack_18;
    }
    else {
      if (param_1 != 4) {
        return 0;
      }
      *(char *)(iRam200ba444 + 4) = cStack_18;
    }
    break;
  case 7:
    return 0;
  case 8:
    if (iRam200ba444 == 0) {
      return 0;
    }
    switch(param_2 & 0xff) {
    case 0:
      iVar1 = func_0x0c3dba6c(0);
      break;
    case 1:
      iVar1 = func_0x0c3ddb08();
      break;
    case 2:
      uVar2 = 0x3c;
      goto code_r0x0c2eb116;
    case 3:
      uVar2 = 0xf0;
code_r0x0c2eb116:
      iVar1 = func_0x0c3e1900(uVar2);
      break;
    default:
      return 0;
    }
    if (iVar1 == 0) {
      return 0;
    }
    break;
  default:
    func_0x0c06b0e8(3,0x2c6eab39,0x2c6e92a0,0x2c6ebc46,param_1);
    return 0;
  case 10:
    uVar2 = FUN_0c2ea118(param_2);
    return uVar2;
  case 0xc:
    if (iRam200ba444 == 0) {
      return 0;
    }
    *(char *)(iRam200ba444 + 0x10) = cStack_18;
    return 1;
  case 0xd:
    if (iRam200ba444 != 0) {
      *(char *)(iRam200ba444 + 0x11) = cStack_18;
      return 1;
    }
    return 0;
  case 0xe:
    if (iRam200ba444 == 0) {
      return 0;
    }
    *(char *)(iRam200ba444 + 0x12) = cStack_18;
    return 1;
  case 0xf:
    if (iRam200ba444 == 0) {
      return 0;
    }
    func_0x0c06b0e8(6,0x2c6eab14,0x2c6ac7b4,0x2c6ebb97,param_2 & 0xff);
    *(char *)(iRam200ba444 + 0x13) = cStack_18;
  }
  func_0x0c3b466c(7,0);
  return 1;
}


