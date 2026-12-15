// FUN_0c91811c @ 0xc91811c  (thumb)

void FUN_0c91811c(undefined4 *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [260];
  
  func_0x0c596e18(auStack_120,0,0x100);
  uStack_130 = 0;
  uStack_12c = 0;
  uStack_128 = 0;
  uStack_124 = 0;
  if (*(char *)(param_1 + 1) < 0) {
    FUN_0ca46938(&uStack_130,0x10,0x2ccdb90c,-(int)*(char *)(param_1 + 1));
  }
  else {
    FUN_0ca46938(&uStack_130,0x10,0x2ccf7db4);
  }
  bVar1 = *(byte *)((int)param_1 + 6);
  if ((bVar1 & 3) == 0) {
    uVar2 = 0x2cc0a628;
  }
  else if ((bVar1 & 3) == 1) {
    uVar2 = 0x2cc2fd20;
  }
  else {
    uVar2 = 0x2ccefe80;
    if ((bVar1 & 3) != 2) {
      uVar2 = 0;
    }
  }
  FUN_0ca46938(auStack_120,0xff,0x2ccdb924,&uStack_130,*param_1,bVar1 >> 2,
               *(undefined4 *)((int)param_1 + 7),uVar2,*(undefined1 *)((int)param_1 + 5));
  FUN_0ca46938(param_2,param_3 + -1,0x2ccdb93c,0x2cc2fd50,auStack_120);
  return;
}


