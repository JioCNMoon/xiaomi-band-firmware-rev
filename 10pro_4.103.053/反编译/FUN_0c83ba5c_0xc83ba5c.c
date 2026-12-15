// FUN_0c83ba5c @ 0xc83ba5c  (thumb)

void FUN_0c83ba5c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_40 [36];
  
  uVar1 = FUN_0ca4fa14(0);
  uVar4 = FUN_0ca9d35c(param_1);
  uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar6 = uVar1;
  FUN_0ca46938(auStack_40,0x20,0x2ccb4294);
  uVar2 = FUN_0c9012d4();
  iVar3 = FUN_0c281b38(uVar2,0x2cc36f70,auStack_40,&UNK_0c83baf5,0,uVar5,uVar6);
  if (iVar3 != 0) {
    FUN_0ca4ef40(3,0,0x2cc83740,0x2ccbb310,0x2cdeeda0,0x2cc36f70);
  }
  FUN_0ca4ef40(6,0,0x2ccb429c,0x2ccbb310,0x2cdeeda0,auStack_40,uVar4,iVar3,uVar1);
  return;
}


