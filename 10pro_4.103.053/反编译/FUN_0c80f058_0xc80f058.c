// FUN_0c80f058 @ 0xc80f058  (thumb)

void FUN_0c80f058(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 auStack_80 [112];
  
  iVar1 = (**(code **)(iRam200eb21c + 8))(0x3c);
  if (iVar1 != 0) {
    FUN_0ca4ef40(3,0,0x2ccac188,0x2ccab48c,0x2cdeafa8);
    return;
  }
  FUN_0ca4ef40(4,0,0x2ccac1ac,0x2ccab48c,0x2cdeafa8,*param_1);
  func_0x0c596e18(auStack_80,0,0x70);
  func_0x0c596e18(0x20114270,0,0xff);
  if ((*(char *)(param_1 + 7) == '\0') || (*(char *)((int)param_1 + 0x1d) == '\0')) {
    FUN_0ca46938(0x20114270,0xff,0x2cbe8de4,param_1[6]);
  }
  else {
    FUN_0ca46938(0x20114270,0xff,0x2cc73cb8,param_1[6]);
  }
  uVar3 = FUN_0c8a24e8(0x3c,0);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  FUN_0c8a2504(auStack_80,uVar2,(int)uVar3,uVar2);
  FUN_0c8a2514(auStack_80,*param_1);
  FUN_0c8a2574(auStack_80,0x20114270);
  FUN_0c80f1bc(param_1,0x20114258,0x18);
  FUN_0c8a2534(auStack_80,0x20114258);
  uVar2 = FUN_0ca41974(0x2ccac1c8);
  FUN_0c8a2524(auStack_80,uVar2);
  FUN_0c8a2594(auStack_80,0x2ccab4d0);
  FUN_0c8a25e4(auStack_80,0x999999);
  FUN_0c8a25b4(auStack_80,0);
  FUN_0c8a25fc(auStack_80,param_1);
  FUN_0c8a261c(auStack_80,0xc80ef71);
  FUN_0c8a262c(auStack_80,0xc80e969);
  FUN_0c8a2584(auStack_80,0x2ccab4d0);
  FUN_0c8a25c4(auStack_80,1);
  FUN_0c8a2768(auStack_80);
  return;
}


