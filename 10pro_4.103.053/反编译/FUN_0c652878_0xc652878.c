// FUN_0c652878 @ 0xc652878  (thumb)

void FUN_0c652878(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  
  pcVar3 = *(char **)(param_1 + 0x114);
  if ((pcVar3 == (char *)0x0) || (*(int *)(param_1 + 0x118) < 1)) {
    FUN_0ca4ef40(3,0,0x2cc55b8c,0x2cc55998,0x2cdcaa80);
    return;
  }
  if (*pcVar3 == '\0') {
    cVar2 = pcVar3[4];
    if (cVar2 != '\0') {
      cVar2 = '\x01';
    }
    *(char *)(param_2 + 0x31) = cVar2;
    cVar2 = *(char *)(param_2 + 0x24);
  }
  else {
    if (*pcVar3 != '\x01') {
      return;
    }
    cVar2 = pcVar3[4];
    if (cVar2 != '\0') {
      cVar2 = '\x01';
    }
    *(char *)(param_2 + 0x32) = cVar2;
    cVar2 = *(char *)(param_2 + 0x24);
  }
  if (cVar2 == '\x01') {
    uVar4 = (uint)*(byte *)(param_2 + 0x33);
    uVar1 = func_0x0c596428(param_2 + 0x54);
    if (uVar1 == uVar4) {
      return;
    }
  }
  else {
    uVar4 = (uint)*(byte *)(param_2 + 0x31);
    if (uVar4 != 0) {
      uVar4 = (uint)*(byte *)(param_2 + 0x32);
    }
    uVar1 = func_0x0c596428(param_2 + 0x54);
    if (uVar1 == uVar4) {
      return;
    }
  }
  FUN_0ca4ef40(6,0,0x2cc55b2c,0x2cc55998,0x2cdcaa6c,uVar4);
  (*(code *)0x1c065829)(param_2 + 0x54,uVar4);
  return;
}


