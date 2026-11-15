// stringArr @ 0xc244414  (thumb)

void stringArr(char *param_1)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  if (*param_1 == '\0') {
    pcVar4 = *(char **)(param_1 + 0x18);
    cVar1 = *pcVar4;
    if (cVar1 == '\x14') goto LAB_0c244444;
    uVar3 = 0x102;
    while( true ) {
      func_0x0c064b8a(0x2c6a6031,uVar3);
LAB_0c244444:
      if (pcVar4[1] == '\x03') break;
      uVar3 = 0x103;
    }
    func_0x0c06b0e8(6,0x2c6aa50d,0x2c6a600e,0x2c6abbd9,*(undefined4 *)(pcVar4 + 0x10));
    if ((*(short **)(pcVar4 + 0x14) == (short *)0x0) ||
       (sVar2 = **(short **)(pcVar4 + 0x14), sVar2 == 0x14)) {
      func_0x0c435190(*(undefined4 *)(pcVar4 + 0x10));
    }
    else {
      func_0x0c06b0e8(3,0x2c6aa4cf,0x2c6a600e,0x2c6abbd9,sVar2,cVar1);
    }
  }
  else {
    func_0x0c06b0e8(3,0x2c69264e,0x2c6a600e,0x2c6abbd9,*param_1);
  }
  return;
}


