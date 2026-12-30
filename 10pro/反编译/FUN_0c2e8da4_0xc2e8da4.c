// FUN_0c2e8da4 @ 0xc2e8da4  (thumb)

void FUN_0c2e8da4(undefined4 *param_1,undefined4 param_2)

{
  byte bVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  
  bVar1 = func_0x0c4c85b0(param_2);
  uVar5 = (uint)bVar1;
  pcVar2 = (char *)screen_init(uVar5 + 3);
  if (uVar5 < 0x1e) {
    cVar3 = '\t';
    cVar4 = bVar1 + 1;
  }
  else {
    uVar5 = 0x1d;
    cVar4 = '\x1e';
    cVar3 = '\b';
  }
  pcVar2[1] = cVar3;
  *pcVar2 = cVar4;
  func_0x0c4c8db0(pcVar2 + 2,param_2,uVar5);
  FUN_0c2e9268(*param_1,pcVar2);
  return;
}


