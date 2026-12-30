// FUN_0c35f55e @ 0xc35f55e  (thumb)

bool FUN_0c35f55e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c14ea5a(param_1,param_5);
  iVar1 = FUN_0c14d940(param_1,(int)((ulonglong)uVar2 >> 0x20),param_3,param_4,(int)uVar2);
  FUN_0c14ae90(param_1,(int)uVar2);
  if (iVar1 == -1) {
    FUN_0c35f0d4(param_1);
  }
  return iVar1 == 1;
}


