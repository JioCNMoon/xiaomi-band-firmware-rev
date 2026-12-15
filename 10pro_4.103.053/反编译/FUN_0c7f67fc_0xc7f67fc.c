// FUN_0c7f67fc @ 0xc7f67fc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c7f67fc(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 auStack_1c [2];
  
  iVar2 = FUN_0c8fcb78();
  cVar1 = cRam20116d0c;
  if (iVar2 != 0) {
    if (param_2 == 0) {
      param_2 = 0x2cbe70b8;
    }
    FUN_0ca4ef40(4,0,0x2ccc3f0c,0x2ccc3704,_FUN_0c8a65b8,param_2);
    return;
  }
  if (cRam20116d0c != '\0') {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccc3f38,0x2ccc3704,_FUN_0c8a65b8,param_2);
  uRam20116d14 = 0x2ccc3f60;
  cRam20116d0e = cVar1;
  iRam20116d10 = param_2;
  FUN_0c8a5820(1);
  auStack_1c[0] = 2;
  uVar3 = FUN_0ca4fa14(0);
  FUN_0c8fa7bc(0xf,auStack_1c,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,auStack_1c,1);
  return;
}


