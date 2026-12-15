// FUN_0c7301c0 @ 0xc7301c0  (thumb)

void FUN_0c7301c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  short *psVar2;
  undefined4 auStack_168 [86];
  undefined4 uStack_10;
  
  if (*(int *)(param_1 + 0x118) == 0) {
    return;
  }
  psVar2 = *(short **)(param_1 + 0x114);
  if (*psVar2 != 0xf02) {
    return;
  }
  uStack_10 = param_4;
  if (*(char *)((int)psVar2 + 0x17) != '\0') {
    FUN_0c8f69f4((char)psVar2[0xc]);
    goto FUN_0c730170;
  }
  cVar1 = (char)psVar2[10];
  if (cVar1 == '\x01') {
LAB_0c730216:
    FUN_0c8a9f20(cVar1);
  }
  else if (cVar1 == '\x02') {
    cVar1 = '\0';
    goto LAB_0c730216;
  }
  if (*(char *)((int)psVar2 + 0x11) == '\x01') {
    FUN_0c901284(0,1);
  }
  else if (*(char *)((int)psVar2 + 0x11) == '\x02') {
    FUN_0c901284(0,1);
  }
  if ((char)psVar2[9] == '\x01') {
    FUN_0c901284(1,1);
  }
  else if ((char)psVar2[9] == '\x02') {
    FUN_0c901284(1,1,0);
  }
  if ((char)psVar2[0xb] == '\x01') {
    FUN_0c901284(2,1,1);
  }
  else if ((char)psVar2[0xb] == '\x02') {
    FUN_0c901284(2,1,0);
  }
  FUN_0c72ffec();
FUN_0c730170:
  func_0x0c596e18(auStack_168,0,0x160,uStack_10);
  auStack_168[0] = 0x40f02;
  FUN_0c8ee6ac(auStack_168,0);
  return;
}


