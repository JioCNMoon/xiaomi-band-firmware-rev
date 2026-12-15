// FUN_0c827d24 @ 0xc827d24  (thumb)

void FUN_0c827d24(undefined4 param_1,int *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar2 = puRam20115720;
  uVar3 = func_0x0c596bc8();
  if (*param_2 != 0) {
    func_0x0c597748(*param_2);
    *param_2 = 0;
  }
  iVar4 = FUN_0c88d0a4(param_1,0xc3,0x26,0x1e0);
  *param_2 = iVar4;
  func_0x0c596248(iVar4,0x150,0x2a);
  func_0x0c597290(*param_2,2,0,8);
  func_0x0c5973a8(*param_2,0);
  if (*(char *)((int)param_2 + 0xe) == '\0') {
    cVar1 = *(char *)((int)param_2 + 0xf);
  }
  else {
    FUN_0c88d0d4(*param_2,*puVar2);
    cVar1 = *(char *)((int)param_2 + 0xf);
  }
  if (cVar1 == '\0') {
    cVar1 = (char)param_2[4];
  }
  else {
    FUN_0c88d0d4(*param_2,puVar2[1]);
    cVar1 = (char)param_2[4];
  }
  if (cVar1 == '\0') {
    cVar1 = *(char *)((int)param_2 + 0x11);
  }
  else {
    FUN_0c88d0d4(*param_2,puVar2[2]);
    cVar1 = *(char *)((int)param_2 + 0x11);
  }
  if (cVar1 == '\0') {
    cVar1 = *(char *)((int)param_2 + 0x12);
  }
  else {
    FUN_0c88d0d4(*param_2,puVar2[3]);
    cVar1 = *(char *)((int)param_2 + 0x12);
  }
  if (cVar1 == '\0') {
    cVar1 = *(char *)((int)param_2 + 0x13);
  }
  else {
    FUN_0c88d0d4(*param_2,puVar2[4]);
    cVar1 = *(char *)((int)param_2 + 0x13);
  }
  if (cVar1 == '\0') {
    cVar1 = (char)param_2[5];
  }
  else {
    FUN_0c88d0d4(*param_2,puVar2[5]);
    cVar1 = (char)param_2[5];
  }
  if (cVar1 == '\0') {
    cVar1 = *(char *)((int)param_2 + 0x15);
  }
  else {
    FUN_0c88d0d4(*param_2,puVar2[6]);
    cVar1 = *(char *)((int)param_2 + 0x15);
  }
  if (cVar1 == '\0') {
    cVar1 = *(char *)((int)param_2 + 0x16);
  }
  else {
    FUN_0c88d0d4(*param_2,puVar2[7]);
    cVar1 = *(char *)((int)param_2 + 0x16);
  }
  if (cVar1 != '\0') {
    FUN_0c88d0d4(*param_2,puVar2[8]);
  }
  uVar3 = func_0x0c596b50(uVar3);
  FUN_0ca4ef40(6,0,0x2ccb19cc,0x2ccb1358,0x2cdeced4,uVar3);
  return;
}


