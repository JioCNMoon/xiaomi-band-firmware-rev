// FUN_0c527820 @ 0xc527820  (thumb)

void FUN_0c527820(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined8 uStack_20;
  undefined1 uStack_18;
  
  pcVar4 = *(char **)(param_1 + 0x18);
  FUN_0c9e523c();
  iVar2 = FUN_0c3fe618();
  if (2 < iVar2 + 1U) {
    FUN_0c130d20(6,0x2cbc84a0,0x2cbc8458,0x2cd2e198);
    return;
  }
  FUN_0c130d20(6,0x2cbc84cc,0x2cbc8458,0x2cd2e198);
  if (*pcVar4 != '\x17') {
    FUN_0c130d20(6,0x2cbb1b9c,0x2cbc8458,0x2cd2e198,*pcVar4);
    return;
  }
  cVar1 = pcVar4[1];
  if (cVar1 == '7') {
    uStack_20 = 0x3a066;
    FUN_0c130d20(6,0x2cbc84ec,0x2cbc8458,0x2cd2e174,0x3a066);
    FUN_0c5277ac(0x37,0x2b,&uStack_20,8);
    return;
  }
  if (cVar1 != '8') {
    FUN_0c130d20(6,0x2cbc852c,0x2cbc8458,0x2cd2e198,cVar1);
    return;
  }
  uVar3 = FUN_0c5276a4(*(undefined4 *)(pcVar4 + 0x10),*(undefined4 *)(pcVar4 + 0x14));
  uStack_20 = *(undefined8 *)(pcVar4 + 0x10);
  uStack_18 = (undefined1)uVar3;
  FUN_0c130d20(6,0x2cbc8510,0x2cbc8458,0x2cd2e15c,uVar3);
  FUN_0c5277ac(0x38,0x2d,&uStack_20,0x10);
  return;
}


