//  @ 0xc244358  (thumb)

void FUN_0c244358(char *param_1)

{
  char cVar1;
  undefined4 uVar2;
  short *psVar3;
  char *pcVar4;
  
  if (*param_1 == '\0') {
    pcVar4 = *(char **)(param_1 + 0x18);
    cVar1 = *pcVar4;
    if (cVar1 == '\x14') goto LAB_0c244384;
    uVar2 = 0xd9;
    while( true ) {
      func_0x0c064b8a(0x2c6a6031,uVar2);
LAB_0c244384:
      if (pcVar4[1] == '\x04') break;
      uVar2 = 0xda;
    }
    func_0x0c06b0e8(6,0x2c6aa42f,0x2c6a600e,0x2c6abaf6);
    func_0x0c06b0e8(6,0x2c6aa44f,0x2c6a600e,0x2c6abaf6);
    func_0x0c06b0e8(6,0x2c6aa477,0x2c6a600e,0x2c6abaf6,*(undefined4 *)(pcVar4 + 0x18));
    func_0x0c06b0e8(6,0x2c6aa4a3,0x2c6a600e,0x2c6abaf6,*(undefined4 *)(pcVar4 + 0x10));
    psVar3 = *(short **)(pcVar4 + 0x14);
    if (psVar3 != (short *)0x0) {
      if (*psVar3 != 0x14) {
        func_0x0c06b0e8(3,0x2c6aa4cf,0x2c6a600e,0x2c6abaf6,*psVar3,cVar1);
        return;
      }
      psVar3 = psVar3 + 1;
    }
    func_0x0c47b558(*(undefined4 *)(pcVar4 + 0x10),psVar3);
  }
  else {
    func_0x0c06b0e8(3,0x2c69264e,0x2c6a600e,0x2c6abaf6,*param_1);
  }
  return;
}


