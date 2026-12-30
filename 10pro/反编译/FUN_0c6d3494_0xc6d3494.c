// FUN_0c6d3494 @ 0xc6d3494  (thumb)

void FUN_0c6d3494(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_1;
  iVar3 = 0;
  do {
    iVar5 = 0x2012e164;
    iVar2 = 0x2012d764;
    do {
      FUN_0c6ce7b4(iVar2,iVar5,iVar4);
      FUN_0c6ce7b4(iVar2,iVar5 + -0x200,iVar4 + 0x4a0);
      iVar1 = iVar5 + -0x100;
      iVar5 = iVar5 + 0x20;
      FUN_0c6ce7b4(iVar2,iVar1,iVar4 + 0x940);
      iVar2 = iVar2 + 0x80;
    } while (iVar5 != 0x2012e264);
    iVar2 = iVar3 + 1;
    FUN_0c6ce80c(0x2012df64,0x2012e064,0x2012e164,0x2012db64,iVar3);
    iVar4 = iVar4 + 0x128;
    iVar3 = iVar2;
  } while (iVar2 != 4);
  iVar4 = 0x2012db64;
  do {
    iVar2 = iVar4 + -0x400;
    FUN_0c6ce7dc(iVar4,iVar4 + 0x400,param_1 + 0xde0);
    FUN_0c6ce364(iVar4 + 0x400,iVar2,param_1 + 0x1268,param_1 + 0x12e8,0x20);
    FUN_0c6cea94(iVar2,iVar4,param_1 + 0x1368,param_1 + 0x2570);
    iVar3 = iVar4 + 0x80;
    FUN_0c6ce364(iVar4,iVar2,param_1 + 0x35f8,param_1 + 0x3678,0x20);
    iVar4 = iVar3;
  } while (iVar3 != 0x2012df64);
  return;
}


